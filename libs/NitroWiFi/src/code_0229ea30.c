#include "code_0229ea30.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "code_0229fcb8.h"
#include "processor_interrupt_flags_and_halt.h"

extern struct SOCLConfig *SOCLiConfigPtr;
extern u32 data_ov004_022f2bf4[2];

s32 func_ov004_0229ea30(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4, s32 a5) {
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
        if (SOCL_SocketIsInvalid(a0) != 0 || func_ov004_0229ea30_inline(a0) == 0) {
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

s32 func_ov004_0229eb74(void *data, u32 length, SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *v1 = socket->mReceiveBlock;
    SOCLiSocketUdpData *v3;
    u32 v2 = OS_DisableInterrupts();

    if (v1->mUdpDataSizeMax >= v1->mUdpDataSize + length) {
        v3 = SOCLiConfigPtr->mAlloc(length + 0xc);
        if (v3 != 0) {
            v1->mUdpDataSize += length;
            v3->mNext = 0;
            v3->mSize = length;
            v3->mRemotePort = socket->mCps.mRemotePort;
            v3->mRemoteIp = socket->mCps.mRemoteIp;
            MI_CpuCopy8(data, v3->mData, length);
            if (((const SOCLiSocketRecvCommandPipe *) v1)->mUdpDataIn != 0) {
                v1->mUdpDataIn->mNext = v3;
            }
            v1->mUdpDataIn = v3;
            if (v1->mUdpDataOut == 0) {
                v1->mUdpDataOut = v3;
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
    OS_WakeupThread(&v1->mUdpDataWaiting);
    OS_RestoreInterrupts(v2);
    return 1;
}
