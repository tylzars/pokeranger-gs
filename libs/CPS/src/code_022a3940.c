#include "types.h"
#include "code_0207781c.h"
#include "code_022a12dc.h"
#include "code_022a4f1c.h"

struct Unkov004_022f2dc0_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

s32 func_ov004_022a3940(const u8 *a0, s32 a1, CPSSoc *a2, s32 a3) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a3 != 0) {
        v2 = 1;
    } else {
        v2 = a2->mRemoteWin;
    }
    v3 = a2->mAckrcvd;
    v4 = v3 * 2 + 4;
    while (a1 != 0 && a2->mState == 4) {
        v1 = a2->mRemoteMss;
        if (v1 >= v2) {
            v1 = v2;
        }
        if (gSendFailed.mUnk_02 < v1) {
            v1 = gSendFailed.mUnk_02;
        }
        if (a3 == 0) {
            v1 &= ~1;
        }
        if (a1 < v1) {
            v1 = a1;
        }
        v5 = v4 + (a2->mAckrcvd - v3);
        v3 = a2->mAckrcvd;
        v4 = v5 - 1;
        if (v5 == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            break;
        }
        v2 -= v1;
        func_ov004_022a17e8(a0, v1, a2, 0x18, 0);
        func_0207781c();
        a0 += v1;
        a1 -= v1;
    }
    return v1;
}
