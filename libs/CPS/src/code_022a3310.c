#include "types.h"

struct Unkov004_022f2dc0_4 {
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

struct Unkov004_022f2c7c_9 {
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

struct Unk020c6584_6 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020c6594 *mUnk_04;
    /* 08 */ struct Unkov004_022a3f04_2 *mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
};

struct Unkov004_022a3f04_2 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a3f04_2 *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unkov004_022f2dc0_4 *mUnk_a4;
};

extern struct Unk020c6584_6 OSi_ThreadInfo;
extern struct Unkov004_022f2c7c_9 gSendFailed;

s32 func_ov004_022a3310(void) {
    s32 v2;
    struct Unkov004_022a3f04_2 *v4;
    s32 v5;
    struct Unkov004_022f2dc0_4 *v6;
    s32 v7;

    do {
        v2 = 0;
        gSendFailed.mUnk_08 = gSendFailed.mUnk_08 + 1;
        if (gSendFailed.mUnk_08 < 0x400 || gSendFailed.mUnk_08 >= 0x1388) {
            gSendFailed.mUnk_08 = 0x400;
        }
        v4 = OSi_ThreadInfo.mUnk_08;
        if (OSi_ThreadInfo.mUnk_08) {
            v5 = gSendFailed.mUnk_08;
            do {
                v6 = v4->mUnk_a4;
                if (v6) {
                    v7 = v6->mUnk_00;
                    if (v7 != 0 && v6->mUnk_0a == v5) {
                        v2 = 1;
                        break;
                    }
                }
                v4 = v4->mUnk_68;
            } while (v4);
        }
    } while (v2 != 0);
    return gSendFailed.mUnk_08;
}

// non-matching: sched: 4 words differ (first +0x8)
s32 func_ov004_022a33b8(void) {
    s32 v1;
    s32 v2;
    s64 v3;

    v1 = *(s32 *) ((u8 *) &gSendFailed + 0x70);
    v2 = *(s32 *) ((u8 *) &gSendFailed + 0x68);
    v3 = (gSendFailed.mUnk_78 + gSendFailed.mUnk_68 * gSendFailed.mUnk_70);
    gSendFailed.mUnk_68 = v3;
    return (s32) (v3 >> 32);
}
