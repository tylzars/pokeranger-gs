#include "code_0229e60c.h"
#include "code_02079d64.h"
#include "processor_interrupt_flags_and_halt.h"
#include "socket_runtime.h"

s32 SOCLi_ReadBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr, s32 isBlocking) {
    s32 result;

    if (socket->mFlagMode == 4) {
        return SOCLi_ExecReadCommand(socket, buffer, length, remotePort, peerAddr);
    }
    result = SOCLi_CopyCPSBuffer(socket, buffer, length, remotePort, peerAddr);
    if (result != -6) {
        return result;
    }
    if ((isBlocking & 1) == 0) {
        return result;
    }
    return SOCLi_ExecReadCommand(socket, buffer, length, remotePort, peerAddr);
}

s32 SOCLi_CopyCPSBuffer(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4) {
    u32 v1 = OS_DisableInterrupts();
    u16 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    u8 *v6;
    s32 v7;
    SOCLiSocketRecvCommandPipe *v8;

    v6 = SOCLi_ReadCPSBuffer(a0, &v4, &v2, &v3, &v5);
    if (v6 != 0) {
        s32 v9 = v4;
        if (v9 == 0) {
            v9 = -6;
        } else {
            if (a2 > v9) {
                a2 = v9;
            }
            if (SOCLi_CopyCPSBuffer_inline(a0) != 0) {
                v9 = a2;
            }
            MI_CpuCopy8(v6, a1, a2);
            v8 = a0->mReceiveBlock;
            if (v8->mNoConsume == 0) {
                v8->mConsumed += v9;
            }
        }
        v7 = v9;
    } else {
        if (v4 == 0) {
            v7 = 0;
        } else {
            v7 = -0x1c;
        }
        a0->mStatusFlags &= ~6;
    }
    if (v7 >= 0) {
        if (a3 != 0 && a4 != 0) {
            *a3 = v3;
            *a4 = v5;
        }
        if (a0->mLocalPort == 0) {
            a0->mLocalPort = v2;
        }
    }
    OS_RestoreInterrupts(v1);
    return v7;
}

void *SOCLi_ReadCPSBuffer(SOCLSocket *socket, s32 *lengthOut, u16 *localPortOut, u16 *remotePortOut, s32 *remoteIpOut) {
    SOCLiSocketRecvCommandPipe *inPipe;
    CPSSoc *cpsSocket;
    s32 consumed;
    s32 available;

    inPipe = socket->mReceiveBlock;
    cpsSocket = inPipe->mCommandPipe.mThread.mSpecific[0];
    consumed = inPipe->mConsumed;
    available = cpsSocket->mReceiveBufferLength - consumed;
    if (available >= 0) {
        *localPortOut = cpsSocket->mLocalPort;
        *remotePortOut = cpsSocket->mRemotePort;
        *remoteIpOut = cpsSocket->mRemoteIp;
        *lengthOut = available;
        if (available == 0 && cpsSocket->mState != 4) {
            return 0;
        }
    } else {
        *lengthOut = -1;
        return 0;
    }
    return cpsSocket->mReceiveBuffer.mStart + consumed;
}
