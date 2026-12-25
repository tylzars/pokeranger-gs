#pragma once

#include "types.h"
#include "main/code_02022000.h"
#include "main/code_0200191c.h"
#include "main/code_0200148c.h"

struct Unk02005fc4;
struct Unk02068134;
struct Unk02068a14;
struct Unk02068a14B;
struct Unk02068c34;
struct Unk0206ce60;
struct Unk0206d2e4;
struct Unk0206dc58;
struct Unk0206deb0B;
struct Unk0206deb0D;
struct Unk0206e12c;
struct Unk02070d74;
struct Unk0207d590;
class UnkStruct_020b4da4;
struct Unk020c4664;
struct Unk020c5ccc;
struct Unkov004_022f1a8c;

struct Unk0206dc58 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov004_022f1a8c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk0207d590 mUnk_34;
    /* 70 */ u8 pad_70[0xc];
    /* 7c */ struct Unk0206dc58 mUnk_7c;
    /* 84 */ struct Unk0206deb0B *mUnk_84;
    /* 88 */ void *mUnk_88;
    /* 8c */ struct Unk0206e12c *mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ struct Unk020c4664 *mUnk_94;
    /* 98 */ struct Unk020c4664 *mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unk02005fc4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov004_022f1a8c mUnk_0c;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 mUnk_d4;
};

struct Unk02068134 {
    /* 0 */ struct Unk0206ce60 *mUnk_00;
    /* 4 */ struct Unk0206d2e4 *mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02068a14 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk02068c34 {
    /* 00 */ struct Unk020c4664 *mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ struct Unk02068a14 mUnk_24;
    /* 2c */ struct Unk02068a14B *mUnk_2c;
};

struct Unk0206deb0D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ void *mUnk_08;
    /* c */ u8 pad_0c[0x4];
};

struct Unk0206deb0B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u32 mUnk_08;
    /* c */ struct Unk0206deb0D mUnk_0c;
};

struct Unk0206e12c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk02070d74 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020c4664 {
    /* 00 */ struct Unk02068c34 *mUnk_00;
    /* 04 */ struct Unk02068134 mUnk_04;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ struct Unk02070d74 mUnk_1c;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 pad_42[0x2];
};

struct Unk020c5ccc {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ struct Unk020c5ccc *mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ struct Unk020c5ccc *mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c[16];
    /* 05c */ u8 mUnk_5c[0x64];
    /* 0c0 */ u8 mUnk_c0;
    /* 0c1 */ u8 pad_c1[0x1];
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 pad_c3[0x1];
    /* 0c4 */ u16 mUnk_c4;
    /* 0c6 */ u16 mUnk_c6;
    /* 0c8 */ u8 pad_c8[0x20];
    /* 0e8 */ struct Unk02070d74 mUnk_e8;
    /* 0f8 */ u8 pad_f8[0x18];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u8 mUnk_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 (*mUnk_13c)(...);
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ struct Unk020c5ccc **mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 (*mUnk_164)(...);
    /* 168 */ s32 (*mUnk_168)(...);
    /* 16c */ s32 (*mUnk_16c)(...);
    /* 170 */ s32 (*mUnk_170)(...);
};

s32 func_0201cfa4(UnkStruct_020b4da4 *a0);
