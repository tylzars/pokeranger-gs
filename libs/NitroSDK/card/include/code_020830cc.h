#pragma once

#include "types.h"

struct Unk02083abc;
struct Unk02083fa8B;
struct Unk020c6594;
struct Unk020c8640;
struct Unk020c86a0;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02083abc {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02083fa8B {
    /* 000 */ s32 mUnk_00[128];
    /* 200 */ u8 mUnk_200[0x4];
};

struct Unk020c8640 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02083abc *mUnk_10;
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
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 pad_55[0x3];
    /* 58 */ s32 mUnk_58;
};

struct Unk020c86a0 {
    /* 000 */ struct Unk020c8640 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ struct Unk02083fa8B *mUnk_20;
    /* 024 */ u32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 (*mUnk_38)(...);
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 (*mUnk_40)(...);
    /* 044 */ u8 mUnk_44[0xc0];
    /* 104 */ struct Unk020c6594 *mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u32 mUnk_118;
    /* 11c */ u32 mUnk_11c;
    /* 120 */ struct Unk02083abc mUnk_120;
};

extern struct Unk020c86a0 gAccessState __attribute__((aligned(32)));

void CARDi_LockResource(u32 a0, u32 a1);

#ifdef __cplusplus
}
#endif
