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
    SOCLiCommandRead *v1 = (SOCLiCommandRead *) packet;
    SOCLSocket *v2 = v1->mSocket;
    SOCLiSocketRecvCommandPipe *v3 = v2->mReceiveBlock;
    u8 *v4 = v1->mBuffer;
    s32 v8;
    u32 v5 = v1->mBufferLen;
    u16 *v6 = v1->mRemotePort;
    u32 *v7 = v1->mRemoteIp;
    const u8 *v9;
    s32 v10;
    s32 v11;

    v8 = v3->mConsumed;
    for (;;) {
        v9 = CPS_SocRead(&v10);
        if (v9 == 0) {
            break;
        }
        if (v10 - v8 > 0) {
            break;
        }
        if (SOCLi_ReadCallBack_inline(v2) != 0 && v2->mCps.mState != 4) {
            v9 = 0;
            break;
        }
        OS_Sleep(10);
    }
    if ((v2->mStatusFlags & 0x80) != 0) {
        return -0xf;
    }
    if (v2->mFlagMode == 4) {
        if (v9 == 0) {
            return 0;
        }
        if (v5 > v10) {
            v5 = v10;
        }
        MI_CpuCopy8(v9, v4, v5);
        CPS_SocConsume(v5);
        return v5;
    }
    if (v9 != 0) {
        v11 = SOCLi_CopyCPSBuffer(v2, v4, v5, v6, v7);
    } else {
        v11 = 0;
    }
    if (v11 <= 0) {
        return v11;
    }
    if (v3->mConsumed >= v3->mConsumedMin) {
        SOCLi_ConsumeCPSBuffer(v2);
    }
    return v11;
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

struct Unkov004_0229e9e4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_022f2bfc *mUnk_04;
};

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

u32 data_ov004_022f2bf4[2];

s32 SOCLi_ReadUdpBuffer(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4, s32 a5) {
    SOCLiSocketRecvCommandPipe *v2 = a0->mReceiveBlock;
    u32 v3;
    SOCLiSocketUdpData *v5;
    s32 v4;

    *(SOCLiSocketUdpData *volatile *) &v2->mUdpDataOut;
    v3 = OS_DisableInterrupts();
    v5 = v2->mUdpDataOut;
    while (v5 == 0) {
        if ((a5 & 1) == 0) {
            v4 = -6;
            break;
        }
        OS_SleepThread(&v2->mUdpDataWaiting);
        if (SOCL_SocketIsInvalid(a0) != 0 || SOCLi_ReadUdpBuffer_inline(a0) == 0) {
            v4 = -0x38;
            break;
        }
        v5 = v2->mUdpDataOut;
    }
    if (v5 != 0) {
        if (a2 > v5->mSize) {
            a2 = v5->mSize;
        }
        MI_CpuCopy8(v5->mData, a1, a2);
        if (a3 != 0) {
            *a3 = v5->mRemotePort;
        }
        if (a4 != 0) {
            *a4 = v5->mRemoteIp;
        }
        v4 = v5->mSize;
        if (v2->mNoConsume == 0) {
            v2->mUdpDataOut = v5->mNext;
            if (v5->mNext == 0) {
                v2->mUdpDataIn = 0;
            }
            SOCLiConfigPtr->mFree(v5);
            v2->mUdpDataSize -= v4;
        }
    }
    OS_RestoreInterrupts(v3);
    return v4;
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
            data_ov004_022f2bf4[0]++;
        }
    } else {
        data_ov004_022f2bf4[1]++;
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
