#include "code_0229e848.h"
#include "code_020779a0.h"
#include "code_02079d64.h"
#include "code_0229e998.h"
#include "code_0229ddb4.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0229db68.h"
#include "code_0229ea30.h"
#include "code_020776b4.h"
#include "code_0229fcb8.h"

void CPS_SocConsume(u32 length);
s32 SOCLi_CopyCPSBuffer(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4);
const u8 *CPS_SocRead(s32 *a0);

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
        if (SOCLi_ReadCallBack_inline(sockObj) != 0 && sockObj->mCps.mState != 4) {
            cpsData = 0;
            break;
        }
        OS_Sleep(10);
    }
    if ((sockObj->mStatusFlags & 0x80) != 0) {
        return -0xf;
    }
    if (sockObj->mFlagMode == 4) {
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

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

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
    cmdPacket = SOCLi_CreateCommandPacket((SOCLiCommandHandler) SOCLi_ConsumeCallBack, socket, 0);
    if (!cmdPacket) {
        return -0x21;
    }
    return SOCLi_ExecCommandPacketInRecvPipe(socket, cmdPacket);
}

void SOCLi_ConsumeCallBack(SOCLiCommandPacket *command) {
    SOCLi_ConsumeCPSBuffer(command->mSocket);
}

void CPS_SocConsume(u32 length);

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
        if (SOCL_SocketIsInvalid(socket) != 0 || SOCLi_ReadUdpBuffer_inline(socket) == 0) {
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
