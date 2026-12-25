#include "code_0229ed9c.h"

s32 func_ov004_0229ef48(SOCLSocket *a0, u8 *a1, s32 a2, s32 a3, u16 a4, u32 a5, s32 a6);
s32 func_ov004_0229eea0(SOCLSocket *a0, s32 a1, s32 a2, u32 *a3, s32 a4);

s32 func_ov004_0229ed9c(SOCLSocket *a0, u8 *a1, s32 a2, u16 a3, u32 a4, s32 a5) {
    s32 v1;
    s32 v3;
    s32 v2;
    u32 v4;
    v1 = a0->mSendBlock->mExeSocket->mCps.mSendBuffer.mSize;
    v2 = 0;
    if (a0->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
        v1 -= 0x2a;
        if (a2 > v1) {
            return -35;
        }
        v1 = a2;
    } else {
        v1 -= 0x36;
        if (a2 <= v1) {
            v1 = a2;
        }
    }
    while (a2 > 0) {
        v3 = func_ov004_0229eea0(a0, a2, v1, &v4, a5);
        if (v3 > 0) {
            if (func_ov004_0229ef48(a0, a1, v3, v4, a3, a4, a5) <= 0) {
                return -6;
            }
            a1 += v3;
            a2 -= v3;
            v2 += v3;
        }
        if ((a5 & 1) == 0) {
            if (v3 > 0) {
                break;
            }
            return -6;
        }
    }
    return v2;
}
