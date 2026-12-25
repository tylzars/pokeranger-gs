#include "types.h"
#include "code_02078944.h"
#include "code_022a3a04.h"
#include "code_02274d3c_types.h"
#include "code_022a4f1c.h"

struct Unkov004_022a3a40Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1f];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

void func_ov004_022a04fc(void);

s32 func_ov004_022a3a40(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    BOOL v6;

    v1 = 0;
    a4->mAckrcvd = 0;
    v6 = FALSE;
    v3 = OS_GetTick() >> 16;
    while (gSendFailed.mUnk_48() != 0 && a1 != 0 && a4->mState == 4 && (s32) ((u32) (OS_GetTick() >> 16) - v3) < 0x9f) {
        v2 = a4->mSeqNo;
        tcp_write_do2(a0, a1, a2, a3, a4, v6);
        v5 = OS_GetTick() >> 16;
        do {
            func_ov004_022a04fc();
        } while (gSendFailed.mUnk_48() != 0 && a4->mState == 4 && a4->mSeqNo != a4->mRemoteAckNo &&
                 (s32) ((u32) (OS_GetTick() >> 16) - v5) < 0xf && (v6 == FALSE || a4->mRemoteWin == 0));
        v4 = a4->mRemoteAckNo - v2;
        if (v4 > (u32) (a4->mSeqNo - v2)) {
            v4 = 0;
        }
        v1 += v4;
        if (v4 != 0) {
            v3 = OS_GetTick() >> 16;
        }
        a4->mSeqNo = a4->mRemoteAckNo;
        if (a4->mState == 4 && a4->mRemoteWin == 0 && v4 == 0) {
            if (v6 == FALSE) {
                v5 = OS_GetTick() >> 16;
                while (gSendFailed.mUnk_48() != 0 && (s32) ((u32) (OS_GetTick() >> 16) - v5) < 0xf) {
                    func_ov004_022a04fc();
                    if (a4->mRemoteWin != 0) {
                        break;
                    }
                }
                if (a4->mRemoteWin == 0) {
                    v6 = TRUE;
                }
            }
        } else {
            v6 = FALSE;
        }
        if (v4 >= a1) {
            v4 -= a1;
            a0 = a2 + v4;
            a1 = a3 - v4;
            a2 = NULL;
            a3 = 0;
        } else {
            a0 += v4;
            a1 -= v4;
        }
    }
    return v1;
}
