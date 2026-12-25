#include "types.h"
#include "code_02078944.h"
#include "code_022a3a04.h"
#include "code_02274d3c_types.h"

struct Unkov004_022f2c7c_6 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ s32 (*mUnk_18)();
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)();
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s64 mUnk_68;
    /* 070 */ s64 mUnk_70;
    /* 078 */ s64 mUnk_78;
    /* 080 */ u8 pad_80[0x9c];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ void *mUnk_12c;
    /* 130 */ u8 pad_130[0x30];
    /* 160 */ s32 mUnk_160;
};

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

extern struct Unkov004_022f2c7c_6 gSendFailed;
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
