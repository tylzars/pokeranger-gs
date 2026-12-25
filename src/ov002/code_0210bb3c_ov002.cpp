#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "main/code_02045bb4.h"
#include "main/code_020422a4.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020fb254.h"
#include "unk_virtuals.h"
#include "ov002/code_020e457c.h"

s32 func_ov002_02112c48(...);

s32 func_ov002_0210bb3c(s32 a0) {
    func_ov002_02112c48(a0 + 0x1248);
    func_020103f4((void **) (a0 + 0xe8c));
    ((s32(*)(...)) func_0204f1f8)(a0 + 0xa84);
    func_02010448((void **) (a0 + 0x8ac));
    func_020103f4((void **) (a0 + 0x5e0));
    ((s32(*)(...)) func_0204f1f8)(a0 + 0x1d8);
    func_02010448((void **) a0);
    return a0;
}

extern u8 data_ov002_02120d80[];
extern u8 data_ov002_02120d90[];
extern u8 data_ov002_02120df4[];
extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_02124524[];
extern u8 data_ov002_02124554[];
extern u8 data_ov002_02124e24[];
extern u8 data_ov002_0212511c[];
extern u8 data_ov002_0212514c[];
s32 func_ov002_020db3f4(...);

// non-matching: size: 4 bytes smaller (0x10c vs 0x110); 14 words differ (first +0xd8)
void func_ov002_0210bba4(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    func_ov002_020db3f4(a0);
    *(s32 *) ((u8 *) a0) = (s32) data_ov002_02124e24;
    *(s32 *) ((u8 *) a0 + 8) = (s32) data_ov002_02120e2c;
    v1 = (s32) a0 + 8;
    *(s32 *) ((u8 *) v1 + 4) = (s32) data_ov002_02120df4;
    *(s32 *) ((u8 *) a0 + 8) = (s32) data_ov002_02124524;
    *(s32 *) ((u8 *) v1 + 4) = (s32) data_ov002_02124554;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 0x10) = (s32) data_ov002_02120d90;
    *(s32 *) ((u8 *) v1 + 0x14) = 0;
    *(s32 *) ((u8 *) v1 + 0x18) = 0;
    *(s32 *) ((u8 *) v1 + 0x1c) = 0;
    *(s32 *) ((u8 *) v1 + 0x20) = 0;
    *(s32 *) ((u8 *) v1 + 0x24) = (s32) data_ov002_02120d80;
    *(s32 *) ((u8 *) v1 + 0x28) = 0;
    *(s32 *) ((u8 *) v1 + 0x2c) = 0;
    *(s32 *) ((u8 *) v1 + 0x30) = 0;
    *(s32 *) ((u8 *) v1 + 0x34) = 0;
    *(s32 *) ((u8 *) v1 + 0x40) = 0;
    *(s32 *) ((u8 *) v1 + 0x4c) = 0;
    *(s32 *) ((u8 *) v1 + 0x50) = 0;
    *(s32 *) ((u8 *) v1 + 0x5c) = 0;
    *(s32 *) ((u8 *) v1 + 0x60) = 0;
    *(s32 *) ((u8 *) v1 + 0x64) = 0;
    *(s32 *) ((u8 *) v1 + 0x68) = 0;
    *(s32 *) ((u8 *) v1 + 0x70) = 0;
    *(s32 *) ((u8 *) v1 + 0x74) = 0;
    *(s32 *) ((u8 *) v1 + 0x78) = 0;
    *(s32 *) ((u8 *) v1 + 0x7c) = 0;
    *(s32 *) ((u8 *) v1 + 0x1c) = 0x80000000;
    *(s32 *) ((u8 *) v1 + 0x14) = v1;
    *(s32 *) ((u8 *) v1 + 0x20) = 1;
    v2 = v1;
    *(s32 *) ((u8 *) v1 + 0x30) = 0x80000000;
    if (v1 != 0) {
        v2 = v1 + 4;
    }
    *(s32 *) ((u8 *) v1 + 0x28) = v2;
    *(s32 *) ((u8 *) v1) = (s32) data_ov002_0212511c;
    *(s32 *) ((u8 *) v1 + 4) = (s32) data_ov002_0212514c;
    *(s32 *) ((u8 *) a0 + 4) = (s32) a0 + 8;
    *(u8 *) ((u8 *) a0 + 0x88) = 0;
    *(s32 *) ((u8 *) a0 + 0x8c) = 0;
}

// non-matching: size: 4 bytes smaller (0x10c vs 0x110); 14 words differ (first +0xd8)
void func_ov002_0210bcb4(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    func_ov002_020db3f4(a0);
    *(s32 *) ((u8 *) a0) = (s32) data_ov002_02124e24;
    *(s32 *) ((u8 *) a0 + 8) = (s32) data_ov002_02120e2c;
    v1 = (s32) a0 + 8;
    *(s32 *) ((u8 *) v1 + 4) = (s32) data_ov002_02120df4;
    *(s32 *) ((u8 *) a0 + 8) = (s32) data_ov002_02124524;
    *(s32 *) ((u8 *) v1 + 4) = (s32) data_ov002_02124554;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 0x10) = (s32) data_ov002_02120d90;
    *(s32 *) ((u8 *) v1 + 0x14) = 0;
    *(s32 *) ((u8 *) v1 + 0x18) = 0;
    *(s32 *) ((u8 *) v1 + 0x1c) = 0;
    *(s32 *) ((u8 *) v1 + 0x20) = 0;
    *(s32 *) ((u8 *) v1 + 0x24) = (s32) data_ov002_02120d80;
    *(s32 *) ((u8 *) v1 + 0x28) = 0;
    *(s32 *) ((u8 *) v1 + 0x2c) = 0;
    *(s32 *) ((u8 *) v1 + 0x30) = 0;
    *(s32 *) ((u8 *) v1 + 0x34) = 0;
    *(s32 *) ((u8 *) v1 + 0x40) = 0;
    *(s32 *) ((u8 *) v1 + 0x4c) = 0;
    *(s32 *) ((u8 *) v1 + 0x50) = 0;
    *(s32 *) ((u8 *) v1 + 0x5c) = 0;
    *(s32 *) ((u8 *) v1 + 0x60) = 0;
    *(s32 *) ((u8 *) v1 + 0x64) = 0;
    *(s32 *) ((u8 *) v1 + 0x68) = 0;
    *(s32 *) ((u8 *) v1 + 0x70) = 0;
    *(s32 *) ((u8 *) v1 + 0x74) = 0;
    *(s32 *) ((u8 *) v1 + 0x78) = 0;
    *(s32 *) ((u8 *) v1 + 0x7c) = 0;
    *(s32 *) ((u8 *) v1 + 0x1c) = 0x80000000;
    *(s32 *) ((u8 *) v1 + 0x14) = v1;
    *(s32 *) ((u8 *) v1 + 0x20) = 1;
    v2 = v1;
    *(s32 *) ((u8 *) v1 + 0x30) = 0x80000000;
    if (v1 != 0) {
        v2 = v1 + 4;
    }
    *(s32 *) ((u8 *) v1 + 0x28) = v2;
    *(s32 *) ((u8 *) v1) = (s32) data_ov002_0212511c;
    *(s32 *) ((u8 *) v1 + 4) = (s32) data_ov002_0212514c;
    *(s32 *) ((u8 *) a0 + 4) = (s32) a0 + 8;
    *(u8 *) ((u8 *) a0 + 0x88) = 0;
    *(s32 *) ((u8 *) a0 + 0x8c) = 0;
}

struct Unk0204b7b4B_16 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_17 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_16 mUnk_0c[1];
};

struct Unk020b99f8_15 {
    /* 000 */ struct Unk020a4cdc_19 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_17 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unkov002_0210b5bc_37 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_38 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_49 {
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
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8E_38 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_38 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8C_38 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_38 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_49 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_38 mUnk_148;
};

struct Unk02057ec8F_38 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_38 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_38 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_49 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_38 mUnk_148;
};

struct Unkov003_020e3874B_38 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_37 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_38 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_38 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_38 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_49 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_39 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_38 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_49 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_47 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_37 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_38 {
    /* 000 */ struct Unkov002_020ec5d8_38 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_37 *mUnk_108;
    /* 10c */ struct Unk020b617c_37 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_41 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_44 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_37 *mUnk_08;
    /* 0c */ struct Unk020b617c_37 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_44 mUnk_58[1];
};

struct Unk02013d90_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_89 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052a1c_61 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_59 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_61 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_89 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_89 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_47 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_47 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_47 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_47 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_47 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_59 mUnk_1f8;
};

struct Unk020b617c_37 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_89 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_44 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_40 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_46 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_47 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_47 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_41 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_41 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_37 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_38 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_39 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_38 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_38 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_38 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_37 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov002_0210bdc4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov002_0210bdc4E **mUnk_04;
};

struct Unkov002_021100d8_2 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c_37 *mUnk_184;
    /* 188 */ u8 pad_188[0x1f4];
    /* 37c */ s32 mUnk_37c;
};

struct Unkov002_0210bdc4B_2 {
    /* 0000 */ struct Unkov002_0210bdc4D_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc0];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ u8 pad_c8[0x1c];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ u8 pad_e8[0x1d10];
    /* 1df8 */ s32 mUnk_1df8;
    /* 1dfc */ u8 pad_1dfc[0x11c];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ u8 pad_1f20[0x44];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0x98];
    /* 2000 */ struct Unkov002_021100d8_2 mUnk_2000;
    /* 2380 */ u8 pad_2380[0x20];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x4];
    /* 23a8 */ s32 mUnk_23a8;
};

struct Unk020b974c_12 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 pad_59[0x76];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8e];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

struct Unk020a4cdc_19 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_0210bdc4D_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0210bdc4E {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_ov002_021100d8(...);

struct Unk020b617c_37 *func_ov002_0210bdc4(struct Unkov002_0210bdc4 *a0, struct Unkov002_0210bdc4B_2 *a1, s32 a2) {
    struct Unk020b99f8_15 *v1;
    struct Unk020b617c_37 *v2;
    struct Unkov002_0210bdc4E **v3;
    struct Unk020b617c_37 *v4;
    s32 v5;

    v1 = (*(struct Unk020b99f8_15 **) &data_020b99f8);
    ((UnkVirtuals *) v1)->func_v29();
    v2 = (Unk020b617c_37 *) ((*(struct Unk020b974c_12 *) &data_020b974c).mUnk_178 != 0);
    if (v2) {
        return v2;
    }
    a1->mUnk_1f64 = 0xffefcfff;
    v3 = a0->mUnk_04;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v9(a1);
    }
    a1->mUnk_c4 = ((UnkVirtuals *) a1)->func_v11(-1);
    a1->mUnk_e4 = 0;
    func_ov002_021100d8(a1, a2);
    v4 = a1->mUnk_2000.mUnk_184;
    v5 = v4->mUnk_1000.mUnk_614;
    if (v5 == 1) {
        return v4;
    }
    if (v5 != 2) {
        return v4;
    }
    v4->mUnk_1000.mUnk_618 = 0;
    return ((struct Unk020b617c_37 * (*) (...)) func_0205a3a4)(v4, 4);
}

void UnkStruct_0210bba4::func_v2(UnkStruct_020d3fe4 *a1) {
    func_ov002_0210fc08((UnkStruct_0210cd90 *) a1);
}

void UnkStruct_0210cd90::func_v36(s32 a1) {
    mUnk_239c = a1;
}

void UnkStruct_0210cd90::func_v38(s32 a1) {
    mUnk_239e = a1;
}

struct Unk0200d140_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0210173cB_3 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ u8 mUnk_18[0x16c];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x130];
    /* 2b8 */ u16 mUnk_2b8;
    /* 2ba */ u8 pad_2ba[0x7a];
    /* 334 */ s32 mUnk_334;
};

struct Unkov002_020da430_3 {
    /* 0000 */ struct Unkov002_020da430B *mUnk_00;
    /* 0004 */ u8 pad_04[0xac];
    /* 00b0 */ struct Unk0200d140_4 mUnk_b0;
    /* 00b8 */ u8 pad_b8[0x54];
    /* 010c */ s32 mUnk_10c;
    /* 0110 */ u8 pad_110[0x1c];
    /* 012c */ struct Unkov002_020db768 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1de4];
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ u8 pad_1f1c[0x8];
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ u8 pad_1f28[0x10];
    /* 1f38 */ struct Unk020c15a8 *mUnk_1f38;
    /* 1f3c */ struct Unk020c15a8 *mUnk_1f3c;
    /* 1f40 */ u8 pad_1f40[0x4];
    /* 1f44 */ struct Unk020c15a8 *mUnk_1f44;
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0xb4];
    /* 2000 */ struct Unkov002_0210173cB_3 mUnk_2000;
};

struct Unkov002_020da430B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0210bec0Z {
    /* 00 */ s32 pad_00[35];
    /* 8c */ s32 (*mUnk_8c)(...);
};

s32 func_ov002_020db5b4(...);

void func_ov002_0210bec0(s32 a0, struct Unkov002_020da430_3 *a1) {
    struct Unkov002_0210bec0Z **v1;

    func_ov002_020db5b4(a0, a1);
    v1 = (Unkov002_0210bec0Z **) (((UnkVirtuals *) a1)->func_v11(-1));
    ((UnkVirtuals *) v1)->func_v35();
}

void func_ov002_0210bef0(void) {}

struct Unkov002_02114a78D_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_11 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x1];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x10];
    /* 034 */ struct Unkov002_02114a78D_10 mUnk_34[3];
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u16 mUnk_64;
    /* 066 */ u8 pad_66[0x3];
    /* 069 */ u8 mUnk_69;
    /* 06a */ u8 pad_6a[0x2a];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x10];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x14];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ u8 pad_d4[0x4];
    /* 0d8 */ s32 mUnk_d8[6];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x24];
    /* 11c */ u8 mUnk_11c[8];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u16 mUnk_134;
    /* 136 */ u8 mUnk_136;
    /* 137 */ u8 pad_137[0x15];
    /* 14c */ s32 mUnk_14c[54];
};

s32 func_ov002_020fb504(...);
s32 func_ov002_020f9a9c(...);

// non-matching: order: 1 word differs (first +0x30)
void func_ov002_0210bef4(struct Unk020b617c_37 *a0, s32 a1) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = ((struct Unk020b874c_11 *) &data_020b874c)[0].mUnk_01;
    if ((u32) ((s32) a0->mUnk_04 << 0x1f) >> 0x1f == 0) {
        return;
    }
    v2 = (s32) a0->mUnk_08;
    v3 = (v2 << 0x10) >> 0x10;
    if (v1 * 3 <= (v2 << 0x10) >> 0x10) {
        v4 = v1 + 1;
        if (v3 < v4 * 3) {
            func_ov002_020fb504(a0, a1);
            return;
        }
    }
    func_ov002_020f9a9c(a0, a1);
}

struct Unk02046510_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020b8838_4 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ struct Unk02046510_3 mUnk_04;
    /* 0c */ s32 mUnk_0c;
};

void func_ov002_0210bf4c(s32 a0, s32 a1) {
    struct Unk020b99f8_15 *v1;
    s32 v2;

    v1 = (*(struct Unk020b99f8_15 **) &data_020b99f8);
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_00->mUnk_74(v1);
    ((struct Unk020b8838_4 *) &data_020b8838)[v2].mUnk_00 &= -0xff000001;
    ((struct Unk020b8838_4 *) &data_020b8838)[v2].mUnk_00 |= 0x2000000;
    ((struct Unk020b8838_4 *) &data_020b8838)[v2].mUnk_0c = a1;
}

struct Unk02010668_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_10 *mUnk_2c;
};

struct Unkov002_0210bf98 {
    /* 000 */ struct Unkov002_0210bf98B *mUnk_00;
    /* 004 */ u8 pad_04[0x120];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xa86];
    /* bac */ s32 mUnk_bac;
    /* bb0 */ s32 mUnk_bb0;
    /* bb4 */ u8 pad_bb4[0x2];
    /* bb6 */ u16 mUnk_bb6;
};

struct Unkov002_0210bf98B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x6c];
    /* 94 */ s32 (*mUnk_94)(...);
};

struct Unkov002_0210bf98Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0210bf98(struct Unkov002_0210bf98 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5,
                         struct Unk02010668_10 *a6, s32 a7) {
    struct Unkov002_0210bf98Z sp0;

    ((UnkVirtuals *) a0)->func_v9();
    a0->mUnk_bac = a1;
    a0->mUnk_bb0 = a2;
    func_02010668(a0, a6, 0);
    ((UnkVirtuals *) a0)->func_v6();
    ((UnkVirtuals *) a0)->func_v5(a7, 0);
    func_02010968(a0, a3);
    a0->mUnk_bb6 = a0->mUnk_124;
    sp0.mUnk_00 = a4;
    sp0.mUnk_04 = a5;
    ((UnkVirtuals *) a0)->func_v37(&sp0, 0x10000);
}

void func_ov002_0210c048(struct Unkov002_020fe6f8Z *a0, s32 a1) {
    func_ov002_020fe6f8(a0, a1);
}

void UnkStruct_02124e60::func_v12(struct Unk020031ac *a1, s32 a2) {
    UnkStruct_020fb120::func_v12(a1, a2);
    *(u16 *) ((u8 *) this + 0xbb8) = a2;
    func_02010a04(1, 0);
}

void func_ov002_0210c080(struct Unkov002_0210c080Z *a0, s32 a1) {
    func_ov002_020ff558((struct Unkov002_020ff558Y *) a0, a1);
    a0->mUnk_1024 = 0x81;
    a0->mUnk_1026 = a1;
}

void func_ov002_0210c0a4(struct Unkov002_0210c0a4Z *a0, s32 a1) {
    func_ov002_020ff5c4((struct Unkov002_020ff5c4Y *) a0, a1);
    a0->mUnk_1024 = 0x93;
}

void func_ov002_0210c0c0(struct Unkov002_0210c0c0Z *a0, s32 a1, s32 a2) {
    func_ov002_020ff504((struct Unkov002_020ff504Z **) a0, a1, a2);
    a0->mUnk_1024 = 0x84;
}

void func_ov002_0210c0dc(struct Unkov002_0210c0dcZ *a0, s32 a1) {
    func_ov002_020ff63c((struct Unkov002_020ff63cZ **) a0);
    a0->mUnk_bc4 = a1;
    a0->mUnk_1024 = 0x8f;
    func_ov002_0210c23c(a0);
}

struct Unkov002_020ff804_2 {
    /* 0000 */ struct Unkov002_020ff804C_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0x834];
    /* 0838 */ struct Unkov002_0210c108 *mUnk_838;
    /* 083c */ u8 pad_83c[0x370];
    /* 0bac */ s32 mUnk_bac;
    /* 0bb0 */ s32 mUnk_bb0;
    /* 0bb4 */ u8 pad_bb4[0x470];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_020ff804C_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xa8];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_0210c108 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s8 mUnk_24;
};

s32 func_ov002_020ff804(...);

void func_ov002_0210c108(struct Unkov002_020ff804_2 *a0, s32 a1) {
    ((UnkVirtuals *) a0)->func_v5(8 << a0->mUnk_838->mUnk_24, 0);
    func_ov002_020ff804(a0, a1);
    a0->mUnk_1024 = 0x86;
}

void func_ov002_0210c150(struct Unkov002_0210c150Z *a0, s32 a1) {
    func_ov002_020ff834((struct Unkov002_020ff834Z **) a0);
    a0->mUnk_bc4 = a1;
    a0->mUnk_1024 = 0x91;
    func_ov002_0210c23c(a0);
}

struct Unkov002_020ff8d8_2 {
    /* 0000 */ struct Unkov002_020ff8d8C_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0x834];
    /* 0838 */ struct Unkov002_0210c17c *mUnk_838;
    /* 083c */ u8 pad_83c[0x370];
    /* 0bac */ s32 mUnk_bac;
    /* 0bb0 */ s32 mUnk_bb0;
    /* 0bb4 */ u8 pad_bb4[0x470];
    /* 1024 */ u8 mUnk_1024;
};

struct Unkov002_020ff8d8C_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xa8];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unkov002_0210c17c {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s8 mUnk_24;
};

s32 func_ov002_020ff8d8(...);

void func_ov002_0210c17c(struct Unkov002_020ff8d8_2 *a0, s32 a1) {
    ((UnkVirtuals *) a0)->func_v5(8 << a0->mUnk_838->mUnk_24, 0);
    func_ov002_020ff8d8(a0, a1);
    a0->mUnk_1024 = 0x8b;
}

void func_ov002_0210c1c4(struct Unkov002_0210c1c4Z *a0, s32 a1) {
    func_ov002_020ff908(a0, a1);
    a0->mUnk_bc4 = a1;
    a0->mUnk_1024 = 0x90;
}

void func_ov002_0210c1e8(struct Unkov002_0210c1e8Z *a0, struct Unkov002_020ffa38X *a1) {
    func_ov002_020ffa38((struct Unkov002_020ffa38Y *) a0, a1);
    a0->mUnk_1024 = 0x89;
}

void func_ov002_0210c204(struct Unkov002_0210c204Z *a0, s32 a1) {
    func_ov002_020ff9a8((struct Unkov002_020ff9a8Y *) a0, a1);
    a0->mUnk_1024 = 0x92;
}

void func_ov002_0210c220(struct Unkov002_0210c220Z *a0, s32 a1) {
    func_ov002_020ffa8c((struct Unkov002_020ffa8cY *) a0, a1);
    a0->mUnk_1024 = 0x8a;
}

void func_ov002_0210c23c(void *a0) {
    struct Unk020b99f8_15 *v1;

    v1 = (*(struct Unk020b99f8_15 **) &data_020b99f8);
    if (((UnkStruct_020422a4 *) v1)->func_02043d00(((UnkVirtuals *) v1)->func_v29()) != 2) {
        return;
    }
    func_ov002_020fa110((UnkStruct_020f97d4 *) a0);
}

void func_ov002_0210c29c(void) {}

UnkStruct_02124e60::~UnkStruct_02124e60() {}

struct Unk020b8780_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x8];
};

s32 func_ov002_0210c334(...);
s32 func_ov002_0210c444(...);

void func_ov002_0210c2b4(s32 a0, s32 a1, struct Unk020b99f8_15 *a2) {
    s32 v1;

    v1 = ((UnkStruct_020422a4 *) a2)
             ->func_02043da0(((struct Unk020b8780_4 *) &data_020b8780)[((UnkVirtuals *) a2)->func_v29(a1)].mUnk_00);
    switch (v1) {
        case 1:
            func_ov002_0210c334(a0, a1, a2);
            break;
        case 2:
            func_ov002_0210c444(a0, a1, a2);
            break;
    }
    func_02043cd8((UnkStruct_020422a4 *) a2);
}

struct Unkov003_02115bac_34 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_33 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_34 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov002_0210c334 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
};

struct Unkov002_0210c334Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern struct Unk020c15a8_33 data_ov002_0212c590;
s32 func_ov002_0210c520(...);
s32 func_ov002_0210c5e8(...);

// non-matching: order: 1 word differs (first +0x78)
void func_ov002_0210c334(struct Unkov002_0210c334 *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v4;
    struct Unkov002_0210c334Z *v6;
    u32 v7;
    s32 v8;
    s32 v9;
    u8 sp0[8];

    v1 = ((struct Unk020b874c_11 *) &data_020b874c)[0].mUnk_01;
    ((s32(*)(...)) func_02012f04)(sp0, &data_ov002_0212c590);
    v2 = 0;
    if (v2 >= a0->mUnk_0c) {
        return;
    }
    s32 v3 = v1 * 3;
    v4 = v1 + 1;
    s32 v5 = v4 * 3;
    do {
        v6 = ((struct Unkov002_0210c334Z * (*) (...)) func_02012f54)(sp0);
        if (v6 && (u32) (v6->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v7 = v6->mUnk_08 << 0x10;
            v8 = v7 >> 0x10;
            if (v3 <= v7 >> 0x10 && v8 < v5) {
                v9 = 1;
                v9 = (((struct Unk020b874c_11 *) &data_020b874c)[0].mUnk_c8 & (v9 << v8)) == 0 ? 0 : v9;
                if (v9 != 0) {
                    func_ov002_0210c520(a0, v6);
                } else if (((struct Unk020b874c_11 *) &data_020b874c)[0].mUnk_04 != 0) {
                    ((s32(*)(...)) func_ov002_0210cd4c)(a0, a1, v6);
                }
                func_ov002_0210c5e8(a0, a2, v6, v8);
            }
            ((s32(*)(...)) func_ov002_020fb5a0)(v6, a1);
        }
        v2++;
    } while (v2 < a0->mUnk_0c);
}

struct Unkov002_0210c444Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u32 mUnk_0c;
};

struct Unkov002_0210c444Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0210c444X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[15];
};

struct Unkov002_0210c444W {
    /* 000 */ s32 pad_00[50];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[573];
    /* 9c0 */ struct Unkov002_0210c444X mUnk_9c0[1];
};

s32 func_ov002_0210c978(...);

void func_ov002_0210c444(struct Unkov002_0210c444Z *a0, s32 a1, s32 a2) {
    u32 v1;
    struct Unkov002_0210c444Y *v2;
    u16 v3;
    s32 v4;
    u8 sp0[8];

    ((s32(*)(...)) func_02012f04)(sp0, ((u8 *) &data_ov002_0212c590));
    v1 = 0;
    for (; v1 < a0->mUnk_0c; v1++) {
        v2 = ((struct Unkov002_0210c444Y * (*) (...)) func_02012f54)(sp0);
        if (v2) {
            v3 = v2->mUnk_08;
            if ((*(struct Unkov002_0210c444W *) &data_020b874c).mUnk_9c0[v3 / 3].mUnk_00 != 0) {
                func_ov002_0210c978(a0, a2, v2, v3);
                v4 = ((*(struct Unkov002_0210c444W *) &data_020b874c).mUnk_c8 & (1 << v3)) != 0;
                if (v4 != 0) {
                    ((s32(*)(...)) func_ov002_0210c520)(a0, v2);
                }
            }
            ((s32(*)(...)) func_ov002_020fb5a0)(v2, a1);
        }
    }
}

s32 UnkStruct_02124f90::func_v8() {
    UnkStruct_020fb120 *v1;

    v1 = (UnkStruct_020fb120 *) func_02001164(0x102c);
    if (v1 != 0) {
        func_ov002_020fb120(v1);
        *(s32 *) ((u8 *) v1) = (s32) data_ov002_02124e60;
        *(s32 *) ((u8 *) v1 + 0x1d4) = (s32) data_ov002_02124ed0;
        *(s32 *) ((u8 *) v1 + 0x7f0) = (s32) data_ov002_02124f08;
        *(s32 *) ((u8 *) v1 + 0x1028) = 0x14000;
    }
    return (s32) v1;
}
