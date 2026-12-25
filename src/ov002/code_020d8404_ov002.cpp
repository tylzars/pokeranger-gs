#include "main/code_0205c3a4.h"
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
#include "main/code_0205c43c.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0203ed84.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02062d28.h"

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

void *CFieldContext::func_v14(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov002_02126158;
        case 2:
            return &data_ov002_021261ec;
        case 3:
            return &data_ov002_02128ae0;
        case 4:
            return &data_ov002_02128afc;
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

typedef s32 (*FN)(...);

void func_ov002_020d85e8(struct Unkov002_020d85e8Z *a0, s32 a1) {
    CBinaryFileLoadManage *v1;
    Unk0205f364 *v2;

    a0->mUnk_22b0 = a1;
    v1 = data_020aa2d4;
    v2 = (Unk0205f364 *) func_0205f364((void *) &data_020bd3f4, a1);
    v1->func_v0(a0->mUnk_1fd0, v2->mUnk_02 + 0x47d, a0->mUnk_2370, 0);
    func_0200925c((struct Unk020bd31c *) a0->mUnk_2378, v2->mUnk_03 + 0x1000003, (struct Unk0200bb78 **) a0->mUnk_2374);
    data_020aa770.func_0200916c((struct Unk020bd31c *) a0->mUnk_2378);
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

struct Unk02029a00_55 {
    /* 00 */ s32 mUnk_00;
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
    /* 104 */ struct Unk02029a00_55 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c_42 *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_55 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ Unkov003_0211e4dc mUnk_260;
    /* 298 */ struct Unk02012ae0_56 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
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

struct Unk02058a20G_42 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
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
    /* 194 */ Unkov003_0211e4dc *mUnk_194;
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
    /* 1e8 */ Unkov003_0211e4dc mUnk_1e8;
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

struct Unk020b617c_42 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ Unk020126e4 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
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
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ Unk0204f2c4 mUnk_1d8;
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
    /* 0808 */ Unkov002_020ec880B mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ Unkov002_020ec880B mUnk_824;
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
    /* 0904 */ Unkov002_020ec2b4 mUnk_904;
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
    /* 0c08 */ Unk02056300 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ Unkov003_020e3874B mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8 mUnk_1c44;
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
    /* 034 */ Unkov002_020ea670 mUnk_34;
    /* 168 */ u8 pad_168[0x86c];
    /* 9d4 */ struct Unkov002_020ea29c_11 *mUnk_9d4;
    /* 9d8 */ struct Unkov002_020ea29c_11 mUnk_9d8;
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
    /* 1dfc */ Unkov003_0211e4dc mUnk_1dfc;
    /* 1e34 */ Unkov003_0211e4dc mUnk_1e34;
    /* 1e6c */ Unkov003_0211e4dc mUnk_1e6c;
    /* 1ea4 */ Unkov003_0211e4dc mUnk_1ea4;
    /* 1edc */ Unkov003_0211e4dc mUnk_1edc;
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
    /* 1f98 */ struct Unk0202a2e0_55 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ struct Unk02001fa4_56 mUnk_1fd0;
    /* 2284 */ u8 pad_2284[0x2c];
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x2];
    /* 22bc */ struct Unkov002_020ffae4_11 mUnk_22bc;
    /* 22c4 */ Unkov003_0211e4dc mUnk_22c4;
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

void func_ov002_020d8698(struct Unkov002_020d4140_7 *a0, s32 a1) {
    Unk0205f364 *v1;
    s32 v2;

    a0->mUnk_22b0 = a1;
    v1 = (Unk0205f364 *) func_0205f364((void *) &data_020bd3f4, a1);
    v2 = data_020bd32c.func_0205e9f4()->mUnk_00 >> 8;
    func_02079fa8(data_020bd32c.func_0205e9f4(), a0->mUnk_2370);
    func_0200200c((struct Unk0200200cZ *) &a0->mUnk_1fd0, (struct Unk0200bb78 **) a0->mUnk_2370, v2, 1);
    func_0200925c((struct Unk020bd31c *) a0->mUnk_2378, v1->mUnk_03 + 0x1000003, (struct Unk0200bb78 **) a0->mUnk_2374);
    data_020aa770.func_0200916c((struct Unk020bd31c *) a0->mUnk_2378);
    a0->mUnk_1fd0.mUnk_1b8 = v1->mUnk_03 + 0x1000003;
}

void func_ov002_020d8744(struct Unkov002_020d8744Z *a0) {
    func_02002150((struct Unk02002150Z *) a0->mUnk_1fd0);
    if (a0->mUnk_2188 == -1) {
        return;
    }
    data_020aa770.func_020091ec((struct Unk02009064 *) a0->mUnk_2378);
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

void func_ov002_020d87d4(Unkov002_020d87d4X *a0) {
    u32 v1 __attribute__((aligned(4)));
    Unkov002_020d87d4Y *v2;
    Unkov002_020d87d4Z *v3;

    if (a0->mUnk_2264 != 0) {
        return;
    }
    v1 = 0;
    v2 = &a0->mUnk_2228;
    do {
        v2->mUnk_00 &= ~1;
        v2++;
        v3 = &a0->mUnk_00[v1];
        ((struct Unkov002_020d8794 *) v3)->mUnk_2224[0].mUnk_00 = 0;
        v1++;
        ((struct Unkov002_020d8794 *) v3)->mUnk_2224[0].mUnk_02 = 0;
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

void func_ov002_020d8870(Unkov002_020d8870X *a0) {
    u32 v1 __attribute__((aligned(4)));
    Unkov002_020d8870Y *v2;
    Unkov002_020d8870Z *v3;

    if (a0->mUnk_22a8 != 0) {
        return;
    }
    v1 = 0;
    v2 = &a0->mUnk_226c;
    do {
        v2->mUnk_00 &= ~1;
        v2++;
        v3 = &a0->mUnk_00[v1];
        ((struct Unkov002_020d8794 *) v3)->mUnk_2268[0].mUnk_00 = 0;
        v1++;
        ((struct Unkov002_020d8794 *) v3)->mUnk_2268[0].mUnk_02 = 0;
    } while (v1 < 8);
    a0->mUnk_22a8 = 1;
}

s32 CFieldContext::func_v21(s32 a1) {
    return data_020bd32c.func_0205d7a0() & 0xff;
}

s32 CFieldContext::func_v22(s32 a1) {
    return (data_020bd32c.func_0205c3a4_inline()->mUnk_3d ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1ded) & 0xff;
}

s32 CFieldContext::func_v23() {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_3e;
}

s32 CFieldContext::func_v24() {
    return data_020bd32c.func_0205d7fc() & 0xff;
}

void CFieldContext::func_v25(s32 a1, s32 a2) {
    mUnk_2184->func_ov002_020d4140_inline(a1);
}

void CFieldContext::func_v26(s32 a1, s32 a2) {
    func_0205d3ac(&data_020bd32c, a1);
    ((CPlayerGauge *) mUnk_2184)->func_0205a2a8(a1, 1);
}

void CFieldContext::func_v27(s32 a1) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_3e = a1;
}

void CFieldContext::func_v28() {}

s32 CFieldContext::func_v30() {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
}

struct Unkov002_020d89dc {
    /* 0000 */ struct Unkov002_020d89dcB *mUnk_00;
    /* 0004 */ u8 pad_04[0x124];
    /* 0128 */ struct Unkov002_020d8b90B *mUnk_128;
    /* 012c */ u8 pad_12c[0x1e04];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x30];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u8 pad_1f68[0xc];
    /* 1f74 */ Unk0203f8f4Z mUnk_1f74;
};

struct Unkov002_020d89dcB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 CFieldContext::func_v20() {
    struct Unkov002_020d89dc *a0 = (struct Unkov002_020d89dc *) this;
    s32 v1;
    struct Unk0203f478B *v2;
    Unk0203f8f4Z *v3;
    CMapPlacementDataLayerFloorAttribute *v4;
    CFieldPlayer *v5;
    s32 v6;

    v1 = 0;
    v2 = (struct Unk0203f478B *) data_020b7954.func_0203f478(a0->mUnk_1f30);
    if (v2) {
        v3 = &a0->mUnk_1f74;
        v1 = v2->mUnk_6c[0];
        if (v3 && (v4 = (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8(v3, 8))) {
            v5 = func_v11(-1);
            v6 = ((CMapPlacementDataLayerFloorAttribute *) v4)
                     ->func_02040d1c(((CMapPlacementDataLayerFloorAttribute *) v4)
                                         ->func_02040df8((struct Unk02040860 *) v5->func_v11()));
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

void func_ov002_020d8b24(s32 a0, s32 a1, s32 a2) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_1df8.Set(a1, a2);
}

s32 func_ov002_020d8b50(s32 a0) {
    return *(s16 *) &data_020bd32c.func_0205c3a4_inline()->mUnk_1df8;
}

s32 func_ov002_020d8b70(s32 a0) {
    return ((s16 *) &data_020bd32c.func_0205c3a4_inline()->mUnk_1df8)[1];
}

struct Unkov002_020d8b90B {
    /* 000 */ u8 pad_00[0x828];
    /* 828 */ s32 mUnk_828;
};

s32 CFieldContext::func_v16() {
    struct Unkov002_020d89dc *a0 = (struct Unkov002_020d89dc *) this;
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

CFieldWildPokemon *CFieldContext::func_v34() {
    return new CFieldWildPokemon();
}

void func_ov002_020d8bd0(CFieldContext *a0) {
    func_ov002_020ea670((UnkStruct_020ea1a0 *) a0->func_v13(-1));
    {
        CFieldPartyManage b1;
        func_02012ae0((struct Unk02012ae0_8 *) func_ov002_020d4ccc());
    }
    a0->mUnk_12c->func_v7();
    func_0200e978((struct Unk0200e724Z *) &a0->mUnk_1e34);
    {
        CFieldPartyNpcManage b0;
        func_02012ae0((struct Unk02012ae0_8 *) func_ov002_020d4cd8());
    }
    a0->func_ov002_020da31c();
}

struct UnkStruct_020ea39c *CFieldContext::func_v13(s32 a1) {
    return (struct UnkStruct_020ea39c *) &mUnk_130;
}

void CFieldActor::func_v7() {
    s32 v1;
    CActorEffect *v2;

    v1 = 0;
    mUnk_04_0 = 0;
    do {
        v2 = (CActorEffect *) mUnk_5b0[v1];
        if (v2) {
            v2->func_v23(0);
        }
        v1++;
    } while (v1 < 4);
}
