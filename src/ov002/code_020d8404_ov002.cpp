#include "ov002/code_020d8404_ov002.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003060.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02055f40.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0205ea50.h"
#include "main/code_0205dd9c.h"
#include "code_02079fa8.h"
#include "unk_virtuals.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020e9be0.h"
#include "main/code_0200e724.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"

u8 data_ov002_02126158[8];
u8 data_ov002_02128ae0[8];
u8 data_ov002_02128b18[20];
u8 data_ov002_02128b94[20];
u8 data_ov002_02128fc0[88];
u8 data_ov002_02129018[4];
u8 data_ov002_0212901c[4];
u8 data_ov002_02129020[4];
u8 data_ov002_02129024[4];
u8 data_ov002_02129034[12];
u8 data_ov002_02129040[4];
u8 data_ov002_02129050[104];
u8 data_ov002_021290c4[112];
u8 data_ov002_02129140[116];
u8 data_ov002_021291c0[12];
u8 data_ov002_02129234[16];
u8 data_ov002_02129244[4];

void *UnkStruct_020d3fe4::func_v14(s32 a1) {
    switch (a1) {
        case 1:
            return data_ov002_02126158;
        case 2:
            return &data_ov002_021261ec;
        case 3:
            return data_ov002_02128ae0;
        case 4:
            return ((u8 *) &data_ov002_02128afc);
        case 5:
            return data_ov002_02128b18;
        case 6:
            return data_ov002_02128b94;
        case 7:
            return &data_ov002_02128c10;
        case 8:
            return data_ov002_02128fc0;
        case 9:
            return data_ov002_02129018;
        case 0xd:
            return data_ov002_0212901c;
        case 0xe:
            return data_ov002_02129020;
        case 0xf:
            return data_ov002_02129024;
        case 0x10:
            return data_ov002_02129034;
        case 0x17:
            return data_ov002_02129040;
        case 0x11:
            return data_ov002_02129050;
        case 0x12:
            return data_ov002_021290c4;
        case 0x13:
            return data_ov002_02129140;
        case 0x14:
            return data_ov002_021291c0;
        case 0x15:
            return data_ov002_02129234;
        case 0x16:
            return data_ov002_02129244;
    }
    return 0;
}

s32 func_ov002_020d8568(struct Unkov002_020d8568Z *a0, u8 *a1, s32 a2, s32 a3) {
    func_ov002_020d85bc((struct Unkov002_020d85bcZ *) a0);
    MI_CpuCopy8(a1, a0->mUnk_218c, GetStringLength(a1));
    a0->mUnk_21ac = a2;
    a0->mUnk_21b0 = a3;
    return 1;
}

void *func_ov002_020d85b0(s32 a0) {
    return (void *) (a0 + 0x218c);
}

void func_ov002_020d85bc(struct Unkov002_020d85bcZ *a0) {
    MI_CpuFill8(a0->mUnk_218c, 0, 0x20);
    a0->mUnk_21ac = 1;
}

struct Unkov002_020d85e8Z {
    /* 0000 */ s32 pad_00[2036];
    /* 1fd0 */ u8 mUnk_1fd0[0x1b8];
    /* 2188 */ s32 mUnk_2188;
    /* 218c */ s32 pad_218c[73];
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 pad_22b4[47];
    /* 2370 */ s32 mUnk_2370;
    /* 2374 */ s32 mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
};

struct Unkov002_020d85e8Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

typedef s32 (*FN)(...);

void func_ov002_020d85e8(struct Unkov002_020d85e8Z *a0, s32 a1) {
    FN **v1;
    struct Unkov002_020d85e8Y *v2;

    a0->mUnk_22b0 = a1;
    v1 = (*(FN ***) &data_020aa2d4);
    v2 = (struct Unkov002_020d85e8Y *) func_0205f364((void *) ((u8 *) &data_020bd3f4), a1);
    ((UnkVirtuals *) v1)->func_v0(a0->mUnk_1fd0, v2->mUnk_02 + 0x47d, a0->mUnk_2370, 0);
    func_0200925c((struct Unk020bd31c *) a0->mUnk_2378, v2->mUnk_03 + 0x1000003, (struct Unk0200bb78 **) a0->mUnk_2374);
    func_0200916c((struct Unk02009064 *) &data_020aa770, (struct Unk020bd31c *) a0->mUnk_2378);
    a0->mUnk_2188 = v2->mUnk_03 + 0x1000003;
}

struct Unk02012ae0_56 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_56 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_100 {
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

struct Unk02029a00_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_56 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_56 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_56 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_55 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_56 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_56 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c_42 *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_56 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_55 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_100 mUnk_260;
    /* 298 */ struct Unk02012ae0_56 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unkov004_02281cccC_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC_3 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020bd52c_2 {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB_3 mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ void *mUnk_4004;
};

struct Unkov002_0210b5bc_42 {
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

struct Unk0208cfc4_43 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_57 {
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

struct Unk02057ec8E_43 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_43 *mUnk_0c;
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

struct Unk02057ec8C_43 {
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
    /* 064 */ struct Unk0208cfc4_43 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_57 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_43 mUnk_148;
};

struct Unk02057ec8F_43 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_43 *mUnk_0c;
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

struct Unk02057ec8D_43 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_57 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_43 mUnk_148;
};

struct Unkov003_020e3874B_43 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_42 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_43 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_43 mUnk_430;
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

struct Unk02057ec8_43 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_57 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_44 {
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

struct Unk02057ec8B_43 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_57 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_53 {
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

struct Unk02058a20G_42 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_43 {
    /* 000 */ struct Unkov002_020ec5d8_43 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_42 *mUnk_108;
    /* 10c */ struct Unk020b617c_42 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_46 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_46 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_49 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_49 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_42 *mUnk_08;
    /* 0c */ struct Unk020b617c_42 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_49 mUnk_58[1];
};

struct Unk02013d90_51 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_65 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_64 {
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
    /* 088 */ struct Unk02052a1c_65 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_100 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_100 mUnk_1e8;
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

struct Unkov003_020f1e6c_52 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_52 {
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
    /* 07c */ struct Unkov003_020f1e6c_52 mUnk_7c[1];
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

struct Unk0204f2c4_52 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_52 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_64 mUnk_1f8;
};

struct Unk020b617c_42 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_100 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_49 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_45 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_51 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_53 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_52 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_46 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_46 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_42 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_43 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_44 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_43 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_43 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_43 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_42 mUnk_2230;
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

struct Unkov002_020ea670_12 {
    /* 00 */ struct Unkov002_020ea670B *mUnk_00;
    /* 04 */ u8 pad_04[0x130];
};

struct Unkov002_020ea29c_11 {
    /* 000 */ struct Unkov002_020ea29cB *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x108];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020ea270_11 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ struct Unkov002_020ea670_12 mUnk_34;
    /* 168 */ u8 pad_168[0x86c];
    /* 9d4 */ struct Unkov002_020ea29c_11 *mUnk_9d4;
    /* 9d8 */ struct Unkov002_020ea29c_11 mUnk_9d8;
};

struct Unkov002_02105924_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ffae4_11 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_020ffbe0 *mUnk_04;
};

struct Unkov002_020d4140_7 {
    /* 0000 */ struct Unkov002_020d8200 *mUnk_00;
    /* 0004 */ u8 pad_04[0x124];
    /* 0128 */ struct Unk020b617c_42 *mUnk_128;
    /* 012c */ struct Unk020b617c_42 *mUnk_12c;
    /* 0130 */ struct Unkov002_020ea270_11 mUnk_130;
    /* 0c3c */ u8 pad_c3c[0x11c0];
    /* 1dfc */ struct Unkov003_0211e4dc_100 mUnk_1dfc;
    /* 1e34 */ struct Unkov003_0211e4dc_100 mUnk_1e34;
    /* 1e6c */ struct Unkov003_0211e4dc_100 mUnk_1e6c;
    /* 1ea4 */ struct Unkov003_0211e4dc_100 mUnk_1ea4;
    /* 1edc */ struct Unkov003_0211e4dc_100 mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ u8 pad_1f18[0x18];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x4];
    /* 1f38 */ struct Unk020c15a8 *mUnk_1f38;
    /* 1f3c */ struct Unk020c15a8 *mUnk_1f3c;
    /* 1f40 */ s32 mUnk_1f40;
    /* 1f44 */ struct Unkov002_02129960B **mUnk_1f44;
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0x4c];
    /* 1f98 */ struct Unkov002_02105924_10 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ struct Unk02001fa4_56 mUnk_1fd0;
    /* 2284 */ u8 pad_2284[0x2c];
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x2];
    /* 22bc */ struct Unkov002_020ffae4_11 mUnk_22bc;
    /* 22c4 */ struct Unkov003_0211e4dc_100 mUnk_22c4;
    /* 22fc */ struct Unkov002_020d4f3cB *mUnk_22fc;
    /* 2300 */ u8 pad_2300[0x20];
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ u8 pad_232c[0x1c];
    /* 2348 */ struct Unk0200bb78 **mUnk_2348;
    /* 234c */ struct Unkov002_020d4140C *mUnk_234c;
    /* 2350 */ struct Unkov002_020d4140C *mUnk_2350;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ struct Unk0200bb78 *mUnk_235c;
    /* 2360 */ struct Unk0200bb78 *mUnk_2360;
    /* 2364 */ struct Unk0200bb78 *mUnk_2364;
    /* 2368 */ struct Unkov002_020d4140C *mUnk_2368;
    /* 236c */ struct Unk0200bb78 **mUnk_236c;
    /* 2370 */ struct Unk0200bb78 **mUnk_2370;
    /* 2374 */ struct Unk0200bb78 **mUnk_2374;
    /* 2378 */ struct Unk020b617c_42 *mUnk_2378;
    /* 237c */ struct Unkov002_0210dc74B **mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3320];
    /* 56a0 */ u8 mUnk_56a0[0x4];
};

struct Unk0205f364_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 mUnk_08;
};

void func_ov002_020d8698(struct Unkov002_020d4140_7 *a0, s32 a1) {
    struct Unk0205f364_3 *v1;
    s32 v2;

    a0->mUnk_22b0 = a1;
    v1 = (struct Unk0205f364_3 *) func_0205f364((void *) ((u8 *) &data_020bd3f4), a1);
    v2 = ((struct Unk020bd52c_2 * (*) (...)) func_0205e9f4)((&data_020bd32c))->mUnk_00 >> 8;
    func_02079fa8(func_0205e9f4((&data_020bd32c)), a0->mUnk_2370);
    func_0200200c((struct Unk0200200cZ *) &a0->mUnk_1fd0, (struct Unk0200bb78 **) a0->mUnk_2370, v2, 1);
    func_0200925c((struct Unk020bd31c *) a0->mUnk_2378, v1->mUnk_03 + 0x1000003, (struct Unk0200bb78 **) a0->mUnk_2374);
    func_0200916c((struct Unk02009064 *) &data_020aa770, (struct Unk020bd31c *) a0->mUnk_2378);
    a0->mUnk_1fd0.mUnk_1b8 = v1->mUnk_03 + 0x1000003;
}

void func_ov002_020d8744(struct Unkov002_020d8744Z *a0) {
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fd0);
    if (a0->mUnk_2188 == -1) {
        return;
    }
    func_020091ec(&data_020aa770, (struct Unk02009064 *) a0->mUnk_2378);
    a0->mUnk_2188 = -1;
    func_02009338((struct Unk02009064 *) a0->mUnk_2378);
}

void func_ov002_020d8794(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov002_020d8794 *p;

    p = (struct Unkov002_020d8794 *) a0;
    p->mUnk_2224[a1].mUnk_04_0 = 1;
    p->mUnk_2224[a1].mUnk_04_1 = a4;
    p->mUnk_2224[a1].mUnk_00 = a2;
    p->mUnk_2224[a1].mUnk_02 = a3;
}

struct Unkov002_020d87d4Z_2 {
    /* 00 */ s32 pad_00[2];
};

struct Unkov002_020d87d4Y_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unkov002_020d87d4X_2 {
    /* 0000 */ struct Unkov002_020d87d4Z_2 mUnk_00[1093];
    /* 2228 */ struct Unkov002_020d87d4Y_2 mUnk_2228;
    /* 2230 */ s32 pad_2230[13];
    /* 2264 */ s32 mUnk_2264;
};

void func_ov002_020d87d4(struct Unkov002_020d87d4X_2 *a0) {
    u32 v1 __attribute__((aligned(4)));
    struct Unkov002_020d87d4Y_2 *v2;
    struct Unkov002_020d87d4Z_2 *v3;

    if (a0->mUnk_2264 != 0) {
        return;
    }
    v1 = 0;
    v2 = &a0->mUnk_2228;
    do {
        v2->mUnk_00 &= ~1;
        v2++;
        v3 = &a0->mUnk_00[v1];
        *(u16 *) ((u8 *) v3 + 0x2224) = 0;
        v1++;
        *(u16 *) ((u8 *) v3 + 0x2226) = 0;
    } while (v1 < 8);
    a0->mUnk_2264 = 1;
}

void func_ov002_020d8830(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov002_020d8794 *p;

    p = (struct Unkov002_020d8794 *) a0;
    p->mUnk_2268[a1].mUnk_04_0 = 1;
    p->mUnk_2268[a1].mUnk_04_1 = a4;
    p->mUnk_2268[a1].mUnk_00 = a2;
    p->mUnk_2268[a1].mUnk_02 = a3;
}

struct Unkov002_020d8870Z_2 {
    /* 00 */ s32 pad_00[2];
};

struct Unkov002_020d8870Y_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unkov002_020d8870X_2 {
    /* 0000 */ struct Unkov002_020d8870Z_2 mUnk_00[1101];
    /* 2268 */ s32 pad_2268[1];
    /* 226c */ struct Unkov002_020d8870Y_2 mUnk_226c;
    /* 2274 */ s32 pad_2274[13];
    /* 22a8 */ s32 mUnk_22a8;
};

void func_ov002_020d8870(struct Unkov002_020d8870X_2 *a0) {
    u32 v1 __attribute__((aligned(4)));
    struct Unkov002_020d8870Y_2 *v2;
    struct Unkov002_020d8870Z_2 *v3;

    if (a0->mUnk_22a8 != 0) {
        return;
    }
    v1 = 0;
    v2 = &a0->mUnk_226c;
    do {
        v2->mUnk_00 &= ~1;
        v2++;
        v3 = &a0->mUnk_00[v1];
        *(u16 *) ((u8 *) v3 + 0x2268) = 0;
        v1++;
        *(u16 *) ((u8 *) v3 + 0x226a) = 0;
    } while (v1 < 8);
    a0->mUnk_22a8 = 1;
}

s32 UnkStruct_020d3fe4::func_v21(s32 a1) {
    return func_0205d7a0(&data_020bd32c) & 0xff;
}

s32 UnkStruct_020d3fe4::func_v22(s32 a1) {
    return (*(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x3d) ^
            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1ded)) &
           0xff;
}

s32 UnkStruct_020d3fe4::func_v23() {
    return *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x3e);
}

s32 UnkStruct_020d3fe4::func_v24() {
    return func_0205d7fc(&data_020bd32c) & 0xff;
}

void UnkStruct_020d3fe4::func_v25(s32 a1, s32 a2) {
    mUnk_2184->func_ov002_020d4140_inline(a1);
}

void UnkStruct_020d3fe4::func_v26(s32 a1, s32 a2) {
    func_0205d3ac(&data_020bd32c, a1);
    func_0205a2a8((*(void **) ((u8 *) this + 0x2184)), a1, 1);
}

void UnkStruct_020d3fe4::func_v27(s32 a1) {
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x3e) = a1;
}

void UnkStruct_020d3fe4::func_v28() {}

s32 UnkStruct_020d3fe4::func_v30() {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1df4);
}

struct Unk0203f478B_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ u8 pad_24[0x2];
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s16 mUnk_30;
    /* 32 */ s16 mUnk_32;
    /* 34 */ s16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ s16 mUnk_38;
    /* 3a */ s16 mUnk_3a;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ s16 mUnk_40;
    /* 42 */ s16 mUnk_42;
    /* 44 */ s16 mUnk_44;
    /* 46 */ s16 mUnk_46;
    /* 48 */ s16 mUnk_48;
    /* 4a */ s16 mUnk_4a;
    /* 4c */ s16 mUnk_4c;
    /* 4e */ s16 mUnk_4e;
    /* 50 */ s16 mUnk_50;
    /* 52 */ s16 mUnk_52;
    /* 54 */ s16 mUnk_54;
    /* 56 */ s16 mUnk_56;
    /* 58 */ s16 mUnk_58;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ s16 mUnk_5e;
    /* 60 */ s16 mUnk_60;
    /* 62 */ s16 mUnk_62;
    /* 64 */ s16 mUnk_64;
    /* 66 */ s16 mUnk_66;
    /* 68 */ s16 mUnk_68;
    /* 6a */ s16 mUnk_6a;
    /* 6c */ u8 mUnk_6c[14];
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 mUnk_7c;
};

struct Unk0203fdd8_34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0_9 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020400b0_9 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020400b0B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 *mUnk_14;
};

struct Unkov002_020d89dc {
    /* 0000 */ struct Unkov002_020d89dcB *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f2c];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x40];
    /* 1f74 */ struct Unk0203fdd8_34 mUnk_1f74;
};

struct Unkov002_020d89dcB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020d89dcZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

extern FN *data_020b7954;

s32 func_ov002_020d89dc(struct Unkov002_020d89dc *a0) {
    s32 v1;
    struct Unk0203f478B_3 *v2;
    struct Unk0203fdd8_34 *v3;
    struct Unk020400b0_9 *v4;
    struct Unkov002_020d89dcZ **v5;
    s32 v6;

    v1 = 0;
    v2 = (struct Unk0203f478B_3 *) ((UnkStruct_0203f3b8 *) &data_020b7954)->func_0203f478(a0->mUnk_1f30);
    if (v2) {
        v3 = &a0->mUnk_1f74;
        v1 = v2->mUnk_6c[0];
        if (v3 && (v4 = (struct Unk020400b0_9 *) func_0203fdd8((struct Unk0203f8f4Z *) v3, 8))) {
            v5 = (Unkov002_020d89dcZ **) (((UnkVirtuals *) a0)->func_v11(-1));
            v6 = func_02040d1c(
                (UnkStruct_02040e30 *) v4,
                func_02040df8((UnkStruct_02040e30 *) v4, (struct Unk02040860 *) ((UnkVirtuals *) v5)->func_v11()));
            if (v6 >= 0 && v6 <= 0xe) {
                v1 = v2->mUnk_6c[v6];
            } else if (v6 <= 0x16) {
                v1 = v2->mUnk_7b;
            } else if (v6 <= 0x1e) {
                v1 = v2->mUnk_7c;
            } else if (v6 == 0x1f) {
                v1 = v2->mUnk_7a;
            }
        }
    }
    return v1;
}

s32 func_ov002_020d8a9c(struct Unkov002_020d8a9cZ *a0, struct Unkov002_020d8a9cY *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a2;
    v2 = a0->mUnk_124 - a1->mUnk_04;
    v3 = func_02003228(a0->mUnk_120 - a1->mUnk_00);
    v4 = func_02003228(v2);
    if (v3 < a4 << 0xc && v4 < a4 << 0xc) {
        v5 = func_02003108(v3, v4);
        v6 = v5 >> 0xc;
        if (a3 >= v5 >> 0xc) {
            v1 = 0x7f;
        } else if (v6 < a4) {
            v1 += (0x7f - v1) * (a4 - v6) / (a4 - a3);
        }
    }
    return v1;
}

struct Unkov002_020d8b24Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d8b24Y {
    /* 0000 */ s32 pad_00[1918];
    /* 1df8 */ struct Unkov002_020d8b24Z mUnk_1df8[1];
};

struct Unkov002_020d8b24X {
    /* 00 */ struct Unkov002_020d8b24Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 8 bytes larger (0x34 vs 0x2c); 11 words differ (first +0x0)
void func_ov002_020d8b24(s32 a0, s32 a1, s32 a2) {
    (*(struct Unkov002_020d8b24X *) &data_020bd32c)
        .mUnk_00->mUnk_1df8[(*(struct Unkov002_020d8b24X *) &data_020bd32c).mUnk_04]
        .mUnk_00 = a1;
    (*(struct Unkov002_020d8b24X *) &data_020bd32c)
        .mUnk_00->mUnk_1df8[(*(struct Unkov002_020d8b24X *) &data_020bd32c).mUnk_04]
        .mUnk_02 = a2;
}

s32 func_ov002_020d8b50(s32 a0) {
    return *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1df8);
}

s32 func_ov002_020d8b70(s32 a0) {
    return *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1dfa);
}

struct Unkov002_020d8b90 {
    /* 0000 */ u8 pad_00[0x128];
    /* 0128 */ struct Unkov002_020d8b90B *mUnk_128;
    /* 012c */ u8 pad_12c[0x1e38];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_020d8b90B {
    /* 000 */ u8 pad_00[0x828];
    /* 828 */ s32 mUnk_828;
};

s32 func_ov002_020d8b90(struct Unkov002_020d8b90 *a0) {
    struct Unkov002_020d8b90B *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_128;
    v3 = a0->mUnk_1f64;
    if (v1 && (v2 = v1->mUnk_828) != 0) {
        v3 &= ~0x3c;
    }
    return v3;
}

UnkStruct_020fb120 *UnkStruct_020d3fe4::func_v34() {
    return new UnkStruct_020fb120();
}

void func_ov002_020d8bd0(UnkStruct_020d3fe4 *a0) {
    struct Unkov002_020d8bd0C b1;
    struct Unkov002_020d8bd0B b0;

    func_ov002_020ea670((struct Unkov002_020ea354 *) a0->func_v13(-1));
    b1.mUnk_04 = 0;
    b1.mUnk_08 = 0;
    b1.mUnk_0c = 0;
    b1.mUnk_10 = 0;
    b1.mUnk_00 = &data_ov002_02121764;
    ((void (*)(...)) func_02012ae0)(func_ov002_020d4ccc());
    func_020127bc((struct Unk02012764Z **) &b1);
    a0->mUnk_12c->func_v7();
    func_0200e978((struct Unk0200e724Z *) &a0->mUnk_1e34);
    b0.mUnk_04 = 0;
    b0.mUnk_08 = 0;
    b0.mUnk_0c = 0;
    b0.mUnk_10 = 0;
    b0.mUnk_00 = data_ov002_021217b4;
    ((void (*)(...)) func_02012ae0)(func_ov002_020d4cd8());
    func_020127bc((struct Unk02012764Z **) &b0);
    a0->func_ov002_020da31c();
}

struct UnkStruct_020ea39c *UnkStruct_020d3fe4::func_v13(s32 a1) {
    return (struct UnkStruct_020ea39c *) &mUnk_130;
}

struct Unkov002_020d8c84 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x5a8];
    /* 5b0 */ struct Unkov002_020d8c84C **mUnk_5b0[1];
};

struct Unkov002_020d8c84C {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 (*mUnk_5c)(...);
};

void func_ov002_020d8c84(struct Unkov002_020d8c84 *a0) {
    s32 v1;
    struct Unkov002_020d8c84C **v2;

    v1 = 0;
    a0->mUnk_04 = a0->mUnk_04 & ~1;
    do {
        v2 = a0->mUnk_5b0[v1];
        if (v2) {
            ((UnkVirtuals *) v2)->func_v23(0);
        }
        v1++;
    } while (v1 < 4);
}

UnkStruct_02121764::~UnkStruct_02121764() {}

UnkStruct_021217b4::~UnkStruct_021217b4() {}
