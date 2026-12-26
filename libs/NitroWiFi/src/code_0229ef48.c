#include "code_0229ef48.h"
#include "code_02079d64.h"
#include "code_0229ddb4.h"

s32 SOCLi_WriteCallBack(SOCLiCommandPacket *a0);
s32 CPS_SocGetEport(void);
SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCLi_ExecWriteCommand(SOCLSocket *a0, u8 *a1, s32 a2, s32 a3, u16 a4, u32 a5, s32 a6) {
    SOCLiSocketSendCommandPipe *v6 = a0->mSendBlock;
    SOCLiCommandWrite *v1;
    u8 *v2;
    s32 v3;
    s32 v4;
    u16 v5;
    v1 = (SOCLiCommandWrite *) SOCLi_CreateCommandPacket(SOCLi_WriteCallBack, v6->mExeSocket, a6);
    if (v1 == NULL) {
        return -33;
    }
    if ((a6 & 1) != 0 && a0->mFlagMode != SOCKET_MODE_DATAGRAM_RECEIVE) {
        v1->mFlagBlock = 3;
    } else {
        v1->mFlagBlock = 0;
    }
    v2 = v6->mBufferArea.mStart;
    v3 = v6->mBufferArea.mSize;
    v4 = a3 + a2;
    if (v4 < v3) {
        v1->mBuffer1 = v2 + a3;
        v1->mBuffer1Len = a2;
        v1->mBuffer2 = 0;
        a3 = v4;
        v1->mBuffer2Len = 0;
    } else {
        v1->mBuffer1 = v2 + a3;
        v1->mBuffer1Len = v3 - a3;
        v1->mBuffer2 = v2;
        a3 = a2 - v1->mBuffer1Len;
        v1->mBuffer2Len = a3;
        MI_CpuCopy8(a1 + v1->mBuffer1Len, v1->mBuffer2, a3);
    }
    MI_CpuCopy8(a1, v1->mBuffer1, v1->mBuffer1Len);
    v5 = v6->mBufferIn;
    v1->mWriteBufferAfter = a3;
    v6->mBufferIn = v1->mWriteBufferAfter;
    if (a0->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
        if (a0->mLocalPort == 0) {
            a0->mLocalPort = CPS_SocGetEport();
            a0->mCps.mLocalPort = a0->mLocalPort;
        }
        v1->mLocalPort = a0->mLocalPort;
        if (a0->mRemoteIp == 0 || a5 != 0) {
            v1->mRemoteIp = a5;
            v1->mRemotePort = a4;
        } else {
            v1->mRemoteIp = a0->mRemoteIp;
            v1->mRemotePort = a0->mRemotePort;
        }
    } else {
        v1->mRemoteIp = 0;
    }
    if (SOCLi_ExecCommandPacketInSendPipe(v6->mExeSocket, v1) != 0) {
        a2 = 0;
        v6->mBufferIn = v5;
    }
    return a2;
}
