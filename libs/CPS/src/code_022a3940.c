#include "types.h"
#include "code_0207781c.h"
#include "code_022a12dc.h"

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

struct Unkov004_022f2c7c_11 {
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

extern struct Unkov004_022f2c7c_11 gSendFailed;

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
