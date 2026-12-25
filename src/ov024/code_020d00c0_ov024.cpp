#include "ov024/code_020d00c0_ov024.h"
#include "color_blend_and_background_affine.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201c000.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_0211ccb8.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "main/code_0201c47c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205b768.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_02001000.h"
#include "main/code_02012fe8.h"
#include "main/code_0200191c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0200148c.h"

extern u8 data_ov024_020d1230[];

u8 data_ov024_020d11e0[16] = "LoadResource";
u8 data_ov024_020d1294[44] = {0x50, 0x6c, 0x61, 0x79, 0x65, 0x72, 0x53, 0x65, 0x6c, 0x65, 0x63, 0x74, 0x53, 0x63, 0x65,
                              0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0,    0,    0,    0,    0,    0,    0,    0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

CPlayerSelectScene::CPlayerSelectScene() {
    mUnk_68 = -1;
    mUnk_6c = 0;
}

struct Unk020b7c7c_3 {
    /* 00 */ struct Unk020a1e78_4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78_4 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020a1e78_4 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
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
    /* d4 */ s32 (*mUnk_d4)(...);
};

extern u8 data_ov024_020d1230[];

struct Unk020127bc {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02001fa4_4 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

CPlayerSelectScene::~CPlayerSelectScene() {}

struct Unk020b61b0_11 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

void CPlayerSelectScene::func_v9() {
    func_0206512c();
    func_02009aa0(((s32 *) &data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0(((s32 *) &data_020aa7a0), 3);
    func_02009de4(((s32 *) &data_020aa7a0), 0x20);
    GX_SetBankForBG(8);
    func_02073708(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x400;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0x204 | 0x400;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
    *(vu16 *) 0x400000a = *(vu16 *) 0x400000a & ~3;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 2;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & ~3) | 3;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x700;
    func_0201c65c(((u8 *) &data_020b4da4), 1, 1, 1);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 3, 0xd, 0x1d, 2);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x200;
    func_020225a0((struct Unk02022414 *) ((struct Unk020b61b0_11 *) &data_020b61b0), 0);
    func_020225a0((struct Unk02022414 *) ((struct Unk020b61b0_11 *) &data_020b61b0), 1);
    *(vu16 *) 0x5000000 = 0;
    *(vu16 *) 0x5000400 = 0;
}

struct Unkov002_0210b5bc_11 {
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

struct Unk0208cfc4_12 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_12 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_12 *mUnk_0c;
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

struct Unk02013730_17 {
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

struct Unk02057ec8C_12 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_12 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_17 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_12 mUnk_148;
};

struct Unk02057ec8F_12 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_12 *mUnk_0c;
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

struct Unk02057ec8D_12 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_17 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_12 mUnk_148;
};

struct Unkov003_020e3874F_11 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_11 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_12 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_12 mUnk_430;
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

struct Unk02057ec8_12 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_17 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_12 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_17 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_14 {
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

struct Unk02056300_12 {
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

struct Unkov002_020ec5d8_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_12 {
    /* 000 */ struct Unkov002_020ec5d8_12 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_11 *mUnk_108;
    /* 10c */ struct Unk020b617c_11 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_11 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_12 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_11 *mUnk_08;
    /* 0c */ struct Unk020b617c_11 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_13 mUnk_58[1];
};

struct Unk02013d90_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_15 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_15 {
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
    /* 088 */ struct Unk02052a1c_15 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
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

struct Unkov003_020f1e6c_16 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_16 {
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
    /* 07c */ struct Unkov003_020f1e6c_16 mUnk_7c[1];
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

struct Unk0204f2c4_16 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_16 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_15 mUnk_1f8;
};

struct Unk020b617c_11 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_13 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_12 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_14 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_14 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_16 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_12 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_12 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_11 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_12 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_12 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_11 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_12 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_12 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_11 mUnk_2230;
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

struct Unk02002330_6 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_5 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_5 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_5 mUnk_6400;
};

struct Unk020aa2d4_5 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_6 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_5 mUnk_26c;
};

struct Unk020ab4a0_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

extern u8 data_ov024_020d11e0[];
extern u8 data_ov024_020d1294[];

void CPlayerSelectScene::func_v10() {
    struct Unk0200a910 b0;
    func_02002960((*(struct Unk020aa2d4_5 **) &data_020aa2d4), 0, data_ov024_020d1294, 0x8f, data_ov024_020d11e0);
    b0.mUnk_00 = 2;
    b0.func_0200a8b8(&b0.mUnk_04, 0x253c, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x253e, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x253d, 0);
    DC_StoreAll();
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    b0.mUnk_00 = 5;
    b0.func_0200a8b8(&b0.mUnk_04, 0xb72, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0xb71, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0xb73, 0);
    DC_StoreAll();
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & 0x43) | 0xc00;
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    func_0200910c(&data_020aa770, 0x10000e8);
    func_ov024_020d05a4((s32) this);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_11 *) &data_020b617c))->func_02021968(0x33);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_11 *) &data_020b617c))->func_02021b1c(0x32, 0);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_11 *) &data_020b617c))->func_02021d7c();
    ((UnkStruct_020b617c *) ((struct Unk020b617c_11 *) &data_020b617c))->func_02021d6c(0x111);
    ((UnkStruct_020b617c *) ((struct Unk020b617c_11 *) &data_020b617c))->func_02021d6c(0x112);
    func_020224f0(((struct Unk020b61b0_11 *) &data_020b61b0), 0, 0x1e, 1);
    func_020224f0(((struct Unk020b61b0_11 *) &data_020b61b0), 1, 0x1e, 1);
    func_0200cee4((struct Unk0200ce64 *) ((struct Unk020ab4a0_4 *) &data_020ab4a0), 0);
    func_02009db0(((s32 *) &data_020aa7a0));
}

struct Unkov024_020d05a4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[3];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov024_020d05a4X {
    /* 000 */ struct Unkov024_020d05a4Y *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

struct Unkov024_020d05a4W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[8];
    /* 3c */ s32 (*mUnk_3c)(...);
};

struct Unkov024_020d05a4V {
    /* 000 */ struct Unkov024_020d05a4W *mUnk_00;
    /* 004 */ s32 pad_04[78];
    /* 13c */ s32 mUnk_13c;
};

void func_ov024_020d05a4(s32 a0) {
    s32 v1;
    const struct Unkov024_020d05a4Z *v2;
    s32 v3;
    struct Unkov024_020d05a4X *v4;
    struct Unkov024_020d05a4V *v5;
    struct Unkov024_020d05a4V *v6;
    struct Unkov024_020d05a4V *v7;
    s32 v8;
    struct Unkov024_020d05a4V *v9;

    func_0200e4f0((struct Unk0200e724Z *) (a0 + 0x24), 8);
    ((CActorManage *) (a0 + 0x10))->CActorManage::func_v3(9);
    v1 = 0;
    v2 = data_ov024_020d1118;
    for (; v1 < 9; v1++) {
        v3 = (s32) func_0200e724((struct Unk0200e724Z *) (a0 + 0x24), v2->mUnk_00, 0xffff, 5, 0, 0, 0, 0, 0, 0);
        v4 = (struct Unkov024_020d05a4X *) func_02012934((struct Unk02012934B *) (a0 + 0x10), 0, 1);
        func_02010668((void *) v4, (void *) v3, 0);
        ((UnkVirtuals *) v4)->func_v5(v2->mUnk_10, 0);
        v4->mUnk_128 = 1;
        v4->mUnk_130 = v2->mUnk_0c;
        ((UnkVirtuals *) v4)->func_v9(v2->mUnk_04, v2->mUnk_08);
        v2++;
    }
    v5 = (struct Unkov024_020d05a4V *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 0);
    ((UnkVirtuals *) v5)->func_v6();
    v6 = (struct Unkov024_020d05a4V *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 1);
    ((UnkVirtuals *) v6)->func_v6();
    v7 = (struct Unkov024_020d05a4V *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 2);
    ((UnkVirtuals *) v7)->func_v15(0x7fff);
    v8 = 3;
    do {
        v9 = (struct Unkov024_020d05a4V *) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), v8);
        ((UnkVirtuals *) v9)->func_v15(0x7f20);
        v8++;
        v9->mUnk_13c = 0;
    } while (v8 <= 6);
    func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x10000e8, 1, 0, 1, 0, 1, 1, 0);
}

const struct Unkov024_020d05a4Z data_ov024_020d1118[10] = {
    {0x253f, 0x54000, 0x54000, 0x1000, 1}, {0x253f, 0xac000, 0x54000, 0x1000, 2},
    {0x253f, 0x80000, 0x54000, 0x2000, 1}, {0x253f, 0x7e000, 0x54000, 0, 1},
    {0x253f, 0x82000, 0x54000, 0, 1},      {0x253f, 0x80000, 0x52000, 0, 1},
    {0x253f, 0x80000, 0x56000, 0, 1},      {0x6a1, 0x80000, 0x64000, 0, 1},
    {0x6ac, 0x80000, 0x64000, 0, 1},       {0, 0, 0, 0, 0},
};

void CPlayerSelectScene::func_v12() {
    func_0206515c();
    func_0200e588((struct Unk0200e724Z *) &mUnk_24);
    func_020091b0(&data_020aa770, 0x10000e8);
    func_0201da34((s32) &data_020b4da4);
}

s32 CPlayerSelectScene::func_v2() {
    switch (mUnk_6c) {
        case 0:
            if (data_020b61b0.func_02022664(0) == 0) {
                mUnk_6c = 1;
            }
            break;
        case 1:
            if (func_ov024_020d0d18(this) == 1) {
                mUnk_60 = mUnk_5c;
                mUnk_64 = mUnk_68 != 0 ? 0x4000 : -0x4000;
                mUnk_70 = 0;
                mUnk_74 = 30;
                mUnk_6c = 2;
                data_020b4da4.func_0201cccc(0x10000e8, mUnk_68 != 0 ? 3 : 2, 0, 1, 0, 1, 1, 0);
            }
            break;
        case 2:
            if (func_ov024_020d0eb8(this) == 1 && data_020b4da4.func_0201ceac() == 0) {
                func_02012dd0(mUnk_68)->mUnk_148.func_02011558();
                mUnk_6c = 3;
            }
            break;
        case 3:
            if (data_020b4da4.func_0201cfa4() == 0) {
                s32 a = data_020b4da4.func_0201d5ac();
                if (a != 0) {
                    if (a == 1) {
                        mUnk_78 = 0;
                        mUnk_70 = 0;
                        mUnk_74 = 16;
                        func_ov024_020d1030();
                        mUnk_6c = 5;
                    } else {
                        data_020b4da4.func_0201cccc(0x10000e8, 1, 0, 1, 0, 1, 1, 0);
                        mUnk_60 = mUnk_5c;
                        mUnk_64 = 0;
                        mUnk_70 = 0;
                        mUnk_74 = 30;
                        mUnk_6c = 4;
                    }
                }
            }
            break;
        case 4:
            if (func_ov024_020d0eb8(this) == 1) {
                mUnk_68 = -1;
                mUnk_6c = 1;
            }
            break;
        case 5: {
            s32 i = 2;
            s32 a = ++mUnk_70 * 31 / mUnk_74;
            for (; i < 6; i++) {
                func_02012dd0(i)->mUnk_13c = a;
            }
            G2x_SetBlendBrightnessExt_(&reg_G2_BLDCNT, 0x16, 5, 0x1d, 2, -(mUnk_70 * 16) / mUnk_74);
            if (mUnk_70 >= mUnk_74) {
                data_020b4da4.func_0201cec8();
                func_02012dd0(2)->mUnk_148.func_02011544(0x7f20);
                func_02012dd0(2)->mUnk_148.func_02011544(0x7f20);
                for (s32 i = 0; i <= 6; i++) {
                    if (i != 2) {
                        func_02012dd0(i)->func_v7();
                    }
                }
                mUnk_70 = 0;
                mUnk_74 = 30;
                mUnk_6c = 6;
            }
            break;
        }
        case 6:
            if (++mUnk_70 >= mUnk_74) {
                func_02012dd0(2)->func_v7();
                func_02012dd0(mUnk_68 + 7)->func_v6();
                mUnk_70 = 0;
                mUnk_6c = 11;
            } else {
                s32 a = (((mUnk_74 - mUnk_70) << 0xc) + (mUnk_70 << 0xa)) / mUnk_74;
                CActor *b = func_02012dd0(2);
                b->mUnk_148.mUnk_18 = a;
                b->mUnk_148.mUnk_1c = a;
            }
            break;
        case 11: {
            s32 a = 13;
            if (mUnk_68 != 0) {
                a = 10;
            }
            if (++mUnk_70 >= a) {
                if (mUnk_68 != 0) {
                    data_020b617c.func_0202208c(0x37);
                } else {
                    data_020b617c.func_0202208c(0x36);
                }
                mUnk_6c = 7;
            }
            break;
        }
        case 7:
            if (++mUnk_70 >= 30) {
                func_02012dd0(mUnk_68 + 7)->func_v5(0x20, 0);
                mUnk_6c = 8;
            }
            break;
        case 8:
            if (func_02012dd0(mUnk_68 + 7)->mUnk_20.func_ov003_020efebc_inline() == TRUE) {
                data_020bd32c.func_0205c260((u8) mUnk_68);
                mUnk_6c = 9;
            }
            break;
        case 9:
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            data_020b617c.func_02021c30(30);
            mUnk_6c = 10;
            break;
        case 10:
            if (data_020b61b0.func_02022664(0) == 0) {
                data_020bd32c.func_0205c3a4_inline()->mUnk_32 = 1;
                data_020bd508.func_ov024_020d077c_inline(0, mUnk_68 * 2 + 1, 0x80, 0x60, 1);
                return 0x18;
            }
            break;
    }
    CActorManage::func_v6(1);
    data_020b4da4.func_0201d5b4();
    return -2;
}

struct Unkov024_020d077cZ {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u8 mUnk_10[0x4c];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
};

struct Unkov024_020d077cY {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov024_020d077cX {
    /* 000 */ struct Unkov024_020d077cY *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[69];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[2];
    /* 148 */ u8 mUnk_148[0x18];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov024_020d077cW {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov024_020d077cV {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ struct Unkov024_020d077cW mUnk_32[1];
};

struct Unkov024_020d077cU {
    /* 00 */ struct Unkov024_020d077cV *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov024_020d077cT {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_0202208c(...);
s32 func_02021c30(...);

struct Unk0200ce64_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200cef8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

void CPlayerSelectScene::func_v3() {
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) ((struct Unk020ab4a0_4 *) &data_020ab4a0));
    CActorManage::func_v3();
    func_0201dd18((struct Unk0201dd18 *) ((u8 *) &data_020b4da4));
    func_0200cf88((struct Unk0200ce64 *) ((struct Unk020ab4a0_4 *) &data_020ab4a0));
    func_0200cef8((struct Unk0200ce64 *) ((struct Unk020ab4a0_4 *) &data_020ab4a0));
    *(volatile s32 *) 0x4000540 = 1;
}

void CPlayerSelectScene::func_v4() {}

void CPlayerSelectScene::func_v7(s32 a1) {
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
}

const struct Unkov024_020d1108 data_ov024_020d1108[2] = {{0x38, 0x18, 0x30, 0x78}, {0x90, 0x18, 0x30, 0x78}};

static inline BOOL func_ov024_020d0d18_inline(const struct Unkov024_020d1108 *r, s16 x, s16 y) {
    if (x >= r->mUnk_00 && x < (s16) (r->mUnk_00 + r->mUnk_04)) {
        if (y >= r->mUnk_02 && y < (s16) (r->mUnk_02 + r->mUnk_06)) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline s32 func_ov024_020d0d18_inline2(CPlayerSelectScene *a0) {
    return a0->mUnk_68;
}
s32 func_ov024_020d0d18(CPlayerSelectScene *a0) {
    u32 i;
    struct Unk02001d9c *v1 = data_020aa19c.func_02001d9c();
    UnkStruct_020b617c *v5 = &data_020b617c;
    UnkStruct_020aa0f4 *v2 = data_020aa0f4.func_0200148c();
    s32 v3 = func_ov024_020d0d18_inline2(a0);
    s32 v4 = 0;

    if (v1->mUnk_0c != 0) {
        s16 x = v1->mUnk_04;
        s16 y = v1->mUnk_06;
        for (i = 0; i < 2; i++) {
            if (func_ov024_020d0d18_inline(&data_ov024_020d1108[i], x, y) == 1) {
                a0->mUnk_68 = i;
                v4 = 1;
                break;
            }
        }
    } else {
        if ((u16) (v2->mUnk_06 & 1) != 0) {
            if (v3 >= 0) {
                v4 = 1;
            }
        } else if ((u16) (v2->mUnk_06 & 0x20) != 0) {
            a0->mUnk_68 = 0;
        } else if ((u16) (v2->mUnk_06 & 0x10) != 0) {
            a0->mUnk_68 = 1;
        }
    }
    if (v4 == 1) {
        v5->func_0202208c(0xe3);
    } else if (a0->mUnk_68 >= 0 && a0->mUnk_68 != v3) {
        v5->func_0202208c(0xf2);
    }
    for (s32 i = 0; i <= 1; i++) {
        if (i == a0->mUnk_68) {
            a0->func_02012dd0(i)->mUnk_148.func_02011544(0x7f20);
        } else {
            a0->func_02012dd0(i)->mUnk_148.func_02011558();
        }
    }
    return v4;
}

s32 func_ov024_020d0eb8(CPlayerSelectScene *a0) {
    s32 v1 = 0;

    a0->mUnk_70++;
    if (a0->mUnk_70 >= a0->mUnk_74) {
        a0->mUnk_70 = a0->mUnk_74;
        v1 = 1;
    }
    a0->mUnk_5c = (a0->mUnk_60 * (a0->mUnk_74 - a0->mUnk_70) + a0->mUnk_64 * a0->mUnk_70) / a0->mUnk_74;
    s32 v6;
    s32 v2 = 0xc000;
    for (s32 i = 0; i <= 1; i++) {
        CActor *v3 = a0->func_02012dd0(i);
        u16 v5 = v2 + a0->mUnk_5c;
        v6 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(v5 >> 4) * 2], 0x2c000);
        s32 v4 = 0x1000;
        s32 v7 = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(v5 >> 4) * 2 + 1], 0x2c000);
        v2 += 0x8000;
        s32 v8 = 0x1f;
        if (v7 > 0) {
            v8 = (0x2c000 - v7) * 31 / 0x2c000;
            v4 = 0x2c000000 / (s64) (v7 + 0x2c000);
        }
        v3->mUnk_13c = v8;
        v3->func_v9(v6 + 0x80000, 0x54000);
        v3->mUnk_130 = v4;
        v3->mUnk_148.mUnk_18 = v4;
        v3->mUnk_148.mUnk_1c = v4;
    }
    return v1;
}

struct Unk020c15a8_14 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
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

struct Unkov024_020d077c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk020c15a8_14 mUnk_10;
};

struct Unkov024_020d1030Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov024_020d1030Y {
    /* 000 */ struct Unkov024_020d1030Z *mUnk_00;
    /* 004 */ s32 pad_04[78];
    /* 13c */ s32 mUnk_13c;
};

void func_ov024_020d1030(struct Unkov024_020d077c *a0) {
    struct Unkov024_020d1030Y *v1;
    s32 v2;
    struct Unkov024_020d1030Y *v3;

    v1 = (struct Unkov024_020d1030Y *) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, 2);
    ((UnkVirtuals *) v1)->func_v5(1 << a0->mUnk_10.mUnk_58, 0);
    v1->mUnk_13c = 0;
    ((UnkVirtuals *) v1)->func_v6();
    for (v2 = 3; v2 <= 6; v2++) {
        v3 = (struct Unkov024_020d1030Y *) func_02012dd0((struct Unk02012dd0Z *) &a0->mUnk_10, v2);
        ((UnkVirtuals *) v3)->func_v5(1 << a0->mUnk_10.mUnk_58, 0);
        v3->mUnk_13c = 0;
        ((UnkVirtuals *) v3)->func_v6();
    }
}
