#include "types.h"
#include "code_0229f1ec.h"
#include "code_0229f290.h"
#include "code_022a3c48.h"
#include "code_020776b4.h"
#include "code_022a3454.h"

void func_ov004_022a36bc(void);

static inline s32 func_ov004_0229f0bc_inline(SOCLSocket *a0) {
    BOOL v1 = TRUE;
    if (a0->mFlagMode != 0 && a0->mFlagMode != 4) {
        v1 = FALSE;
    }
    return v1;
}

s32 func_ov004_0229f0bc(SOCLiCommandPacket *a0) {
    SOCLiCommandWrite *v1 = (SOCLiCommandWrite *) a0;
    SOCLSocket *v2 = v1->mSocket;
    SOCLiSocketSendCommandPipe *v8 = v2->mSendBlock;
    s32 v3;
    u8 *v4;
    s32 v5 = 0;
    s32 v6;
    s32 v7;
    if (func_ov004_0229f0bc_inline(v2) == 0 || (v2->mStatusFlags & 4) != 0) {
        if (v1->mRemoteIp != 0) {
            func_ov004_022a3454(v1->mLocalPort, v1->mRemotePort, v1->mRemoteIp);
        }
        if (func_ov004_0229f0bc_inline(v2) != 0) {
            v3 = 0x36;
        } else {
            v3 = 0x2a;
        }
        v4 = v2->mCps.mSendBuffer.mStart + v3;
        if (v2->mFlagMode == 0 || v2->mFlagMode == 4) {
            v6 = ((s32(*)(s32)) func_ov004_0229f1ec)(v2->mCps.mSendBuffer.mSize - v3);
        } else {
            v6 = v2->mCps.mSendBuffer.mSize - v3;
        }
        for (;;) {
            v7 = SOCLi_MemCpy(v4, v6, v1);
            if (v7 <= 0) {
                break;
            }
            v7 = func_ov004_022a3d1c(v4, v7);
            if (v7 <= 0) {
                if (func_ov004_0229f0bc_inline(v2) != 0) {
                    v2->mStatusFlags &= ~0xe;
                    v2->mStatusFlags |= 0x80;
                    ((void (*)(void)) func_ov004_022a36bc)();
                }
                v5 = -76;
                break;
            }
            v5 += v7;
        }
    } else {
        v5 = -76;
    }
    v8->mBufferOut = v1->mWriteBufferAfter;
    ((void (*)(OSThreadQueue *)) OS_WakeupThread)((OSThreadQueue *) &v8->mBufferWaitingHead);
    return v5;
}
