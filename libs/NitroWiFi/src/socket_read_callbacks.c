#include "socket_read_callbacks.h"
#include "thread_timed_sleep.h"
#include "cpu_byte_fill_copy.h"
#include "consume_buffer.h"
#include "command_packet_pipe_exec.h"
#include "processor_interrupt_flags_and_halt.h"
#include "udp_read_buffer.h"
#include "thread_join_sleep_and_wake.h"
#include "descriptor_create_bind_connect.h"
#include "command_packet_create.h"
#include "read_buffer_copy.h"
#include "tcp_ip_stack.h"
#include "socket_runtime.h"
#include "resolver_and_address_queries.h"
#include "socket_bind_and_connect.h"

s32 SOCLi_ReadCallBack(SOCLiCommandPacket *packet) {
    SOCLiCommandRead *command = (SOCLiCommandRead *) packet;
    SOCLSocket *sockObj = command->mSocket;
    SOCLiSocketRecvCommandPipe *inPipe = sockObj->mReceiveBlock;
    u8 *buffer = command->mBuffer;
    s32 consumed;
    u32 length = command->mBufferLen;
    u16 *remotePort = command->mRemotePort;
    u32 *peerAddr = command->mRemoteIp;
    const u8 *cpsData;
    s32 cpsLength;
    s32 result;

    consumed = inPipe->mConsumed;
    for (;;) {
        cpsData = CPS_SocRead(&cpsLength);
        if (cpsData == 0) {
            break;
        }
        if (cpsLength - consumed > 0) {
            break;
        }
        if (SOCL_SocketIsTCP(sockObj) != 0 && sockObj->mCps.mState != SOCKET_STATE_ESTABLISHED) {
            cpsData = 0;
            break;
        }
        OS_Sleep(10);
    }
    if ((sockObj->mStatusFlags & SOCKET_STATUS_WRITE_FAILED) != 0) {
        return -0xf;
    }
    if (sockObj->mFlagMode == SOCKET_MODE_STREAM_READ_COMMAND) {
        if (cpsData == 0) {
            return 0;
        }
        if (length > cpsLength) {
            length = cpsLength;
        }
        MI_CpuCopy8(cpsData, buffer, length);
        CPS_SocConsume(length);
        return length;
    }
    if (cpsData != 0) {
        result = SOCLi_CopyCPSBuffer(sockObj, buffer, length, remotePort, peerAddr);
    } else {
        result = 0;
    }
    if (result <= 0) {
        return result;
    }
    if (inPipe->mConsumed >= inPipe->mConsumedMin) {
        SOCLi_ConsumeCPSBuffer(sockObj);
    }
    return result;
}

s32 SOCLi_ConsumeBuffer(SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe;
    s32 consumedMin;
    s32 consumed;
    SOCLiCommandPacket *cmdPacket;

    inPipe = socket->mReceiveBlock;
    consumedMin = inPipe->mConsumedMin;
    consumed = inPipe->mConsumed;
    if (consumed < consumedMin) {
        return 0;
    }
    cmdPacket = SOCLi_CreateCommandPacket((SOCLiCommandHandler) SOCLi_ConsumeCallBack, socket, SOCKET_COMMAND_NO_WAIT);
    if (!cmdPacket) {
        return -0x21;
    }
    return SOCLi_ExecCommandPacketInRecvPipe(socket, cmdPacket);
}

void SOCLi_ConsumeCallBack(SOCLiCommandPacket *command) {
    SOCLi_ConsumeCPSBuffer(command->mSocket);
}

s32 SOCLi_ConsumeCPSBuffer(SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe;
    OSIntrMode interruptState;
    s32 consumed;

    inPipe = socket->mReceiveBlock;
    interruptState = OS_DisableInterrupts();
    consumed = inPipe->mConsumed;
    if (consumed != 0) {
        inPipe->mConsumed = 0;
        CPS_SocConsume(consumed);
    }
    OS_RestoreInterrupts(interruptState);
    return consumed;
}

u32 gUdpDropCounts[2];

s32 SOCLi_ReadUdpBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr, s32 isBlocking) {
    SOCLiSocketRecvCommandPipe *inPipe = socket->mReceiveBlock;
    u32 interruptState;
    SOCLiSocketUdpData *datagram;
    s32 result;

    *(SOCLiSocketUdpData *volatile *) &inPipe->mUdpDataOut;
    interruptState = OS_DisableInterrupts();
    datagram = inPipe->mUdpDataOut;
    while (datagram == 0) {
        if ((isBlocking & 1) == 0) {
            result = -6;
            break;
        }
        OS_SleepThread(&inPipe->mUdpDataWaiting);
        if (SOCL_SocketIsInvalid(socket) != 0 || SOCL_SocketIsCreated(socket) == 0) {
            result = -0x38;
            break;
        }
        datagram = inPipe->mUdpDataOut;
    }
    if (datagram != 0) {
        if (length > datagram->mSize) {
            length = datagram->mSize;
        }
        MI_CpuCopy8(datagram->mData, buffer, length);
        if (remotePort != 0) {
            *remotePort = datagram->mRemotePort;
        }
        if (peerAddr != 0) {
            *peerAddr = datagram->mRemoteIp;
        }
        result = datagram->mSize;
        if (inPipe->mNoConsume == 0) {
            inPipe->mUdpDataOut = datagram->mNext;
            if (datagram->mNext == 0) {
                inPipe->mUdpDataIn = 0;
            }
            SOCLiConfigPtr->mFree(datagram);
            inPipe->mUdpDataSize -= result;
        }
    }
    OS_RestoreInterrupts(interruptState);
    return result;
}

s32 SOCLi_UdpRecvCallback(void *data, u32 length, SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe = socket->mReceiveBlock;
    SOCLiSocketUdpData *datagram;
    u32 interruptState = OS_DisableInterrupts();

    if (inPipe->mUdpDataSizeMax >= inPipe->mUdpDataSize + length) {
        datagram = SOCLiConfigPtr->mAlloc(length + 0xc);
        if (datagram != 0) {
            inPipe->mUdpDataSize += length;
            datagram->mNext = 0;
            datagram->mSize = length;
            datagram->mRemotePort = socket->mCps.mRemotePort;
            datagram->mRemoteIp = socket->mCps.mRemoteIp;
            MI_CpuCopy8(data, datagram->mData, length);
            if (((const SOCLiSocketRecvCommandPipe *) inPipe)->mUdpDataIn != 0) {
                inPipe->mUdpDataIn->mNext = datagram;
            }
            inPipe->mUdpDataIn = datagram;
            if (inPipe->mUdpDataOut == 0) {
                inPipe->mUdpDataOut = datagram;
            }
        } else {
            gUdpDropCounts[0]++;
        }
    } else {
        gUdpDropCounts[1]++;
    }
    if (socket->mLocalPort == 0) {
        socket->mLocalPort = socket->mCps.mLocalPort;
    }
    socket->mCps.mRemotePort = socket->mCps.mRemotePortBound;
    socket->mCps.mRemoteIp = socket->mCps.mRemoteIpBound;
    OS_WakeupThread(&inPipe->mUdpDataWaiting);
    OS_RestoreInterrupts(interruptState);
    return 1;
}
