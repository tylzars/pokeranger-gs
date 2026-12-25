#include "code_022a3c48.h"
#include "code_022a12dc.h"
#include "code_02076f40.h"
#include "code_022a4f1c.h"

s32 func_ov004_022a7e44(CPSSoc *a0);
void *func_0208e290(void *dst, const void *src, u32 count);
s32 func_ov004_022a3a40(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);
s32 func_ov004_022a7ec0(const u8 *a0, u32 a1, const u8 *a2, u32 a3, CPSSoc *a4);

s32 func_ov004_022a3c48(const u8 *v2, s32 v3, const u8 *v4, s32 v5) {
    CPSSoc *v6;
    u8 v7;
    s32 v1;

    v6 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v6 != NULL) {
        v7 = v6->mState;
        if (v7 == 10) {
            if (v3 != 0) {
                func_ov004_022a16ac((void *) v2, v3, (struct Unkov004_022a16acX *) v6);
            }
            if (v5 != 0) {
                func_ov004_022a16ac((void *) v4, v5, (struct Unkov004_022a16acX *) v6);
            }
            v1 = v3 + v5;
        } else if (v7 == 11) {
            if (v3 != 0) {
                func_ov004_022a15fc(v2, v3, (struct Unkov004_022a15fc *) v6);
            }
            if (v5 != 0) {
                func_ov004_022a15fc(v4, v5, (struct Unkov004_022a15fc *) v6);
            }
            v1 = v3 + v5;
        } else if (v6->mUseHttps != 0) {
            v1 = func_ov004_022a7ec0(v2, v3, v4, v5, v6);
        } else {
            v1 = func_ov004_022a3a40(v2, v3, v4, v5, v6);
        }
        if (gSendFailed.mUnk_00 == 0) {
            return v1;
        }
    }
    return 0;
}

s32 func_ov004_022a3d1c(const void *a0, s32 a1) {
    CPSSoc *v1;
    s32 v4;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v1) {
        if (v1->mOutBufferLength != 0) {
            v4 = func_ov004_022a3c48(v1->mOutBuffer.mStart, v1->mOutBufferLength, a0, a1);
            if (v4 < v1->mOutBufferLength) {
                func_0208e290(v1->mOutBuffer.mStart, v1->mOutBuffer.mStart + v4, v1->mOutBufferLength - v4);
                v1->mOutBufferLength -= v4;
                return 0;
            }
            v4 -= v1->mOutBufferLength;
            v1->mOutBufferLength = 0;
            return v4;
        }
        return func_ov004_022a3c48(a0, a1, NULL, 0);
    }
    return 0;
}

s32 func_ov004_022a3db4(void) {
    CPSSoc *v1;
    s32 v2;
    s32 v3;

    v1 = OSi_ThreadInfo.mCurrentThread->mUnk_a4[0];
    if (v1) {
        if (v1->mUseHttps != 0) {
            return func_ov004_022a7e44(v1);
        }
        v2 = v1->mReceiveBufferLength;
        if (v2 != 0 || (v3 = v1->mState) == 4 || (u32) ((v3 + 0xf6) & 0xff) <= 1) {
            return v2;
        }
        return -1;
    }
    return 0;
}

void func_ov004_022a3e24(void) {
    CPSSoc *v1;

    v1 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v1 != NULL && v1->mOutBufferLength != 0) {
        func_ov004_022a3c48(v1->mOutBuffer.mStart, v1->mOutBufferLength, NULL, 0);
        v1->mOutBufferLength = 0;
    }
}
