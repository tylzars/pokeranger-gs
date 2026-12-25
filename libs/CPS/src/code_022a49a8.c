#include "types.h"
#include "code_022a34b4.h"
#include "code_022a33fc.h"
#include "code_022a3c48.h"
#include "code_022a4400.h"

struct Unk02077058_8 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_5 {
    /* 00 */ struct Unk0208bdf4_5 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_9 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_9 *mUnk_7c;
    /* 80 */ struct Unk020c6594_9 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_8 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct Unk02078ce0 *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_5 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_5 mUnk_c4;
};

struct Unkov004_022f2c7c_8 {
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

extern struct Unkov004_022f2c7c_8 gSendFailed;
s32 func_ov004_022a3454();
s32 func_ov004_022a4600();
s32 func_ov004_022a44f8();

s32 func_ov004_022a49a8(u32 *a0, s32 a1) {
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    CPS_SocUse();
    CPS_SocDatagramMode();
    if (a1 == 1) {
        func_ov004_022a3454(0x44, 0x43, gSendFailed.mUnk_20);
    } else {
        func_ov004_022a3454(0x44, 0x43, -1);
    }
    for (v1 = 0; v1 < 4; v1++) {
        v2 = func_ov004_022a4600(func_ov004_022a44f8(a1), v1);
        if (v2 != 0) {
            break;
        }
    }
    CPS_SocRelease();
    if (v2 == 2) {
        *a0 = gSendFailed.mUnk_4c >> 1;
        v3 = gSendFailed.mUnk_4c;
        gSendFailed.mUnk_38 = (u32) (v3 + (v3 << 1)) >> 3;
        return 1;
    }
    v4 = gSendFailed.mUnk_38 >> 1;
    gSendFailed.mUnk_38 = v4;
    *a0 = v4;
    switch (a1) {
        case 1:
            if (v4 < 0x3c) {
                *a0 = 1;
                gSendFailed.mUnk_38 = gSendFailed.mUnk_4c >> 3;
            }
            break;
        case 2:
            if (v4 < 0x3c) {
                *a0 = 1;
            }
            break;
    }
    return 0;
}

struct Unkov004_022a4aa4Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

extern u8 data_ov004_022f31d2[];
u8 *func_ov004_022a4274();

s32 func_ov004_022a4aa4(void) {
    void *v1;
    u8 *v2;

    ((s32(*)()) CPS_SocUse)();
    ((s32(*)()) CPS_SocDatagramMode)();
    ((s32(*)()) func_ov004_022a3454)(0x44, 0x43, (*(struct Unkov004_022a4aa4Z *) &gSendFailed).mUnk_20);
    v1 = data_ov004_022f31d2;
    v2 = func_ov004_022a4274(v1, 7, 0);
    *v2 = 0xff;
    ((s32(*)()) func_ov004_022a3d1c)(v1, ((s32(*)()) pad_mem)(0, 0x12c, v2 + 1, v2 + 1 - (s32) v1) - (s32) v1);
    return ((s32(*)()) CPS_SocRelease)();
}
