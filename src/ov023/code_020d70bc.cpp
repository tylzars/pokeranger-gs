#include "ov023/code_020d70bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d641c_ov023.h"
#include "registers.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "main/code_02023f64.h"
#include "unk_virtuals.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"

struct Unk02010668_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_17 *mUnk_2c;
};

struct Unkov023_020d5a7c_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d9488_2 {
    /* 000 */ struct Unkov023_020d1f38B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x98];
    /* 0b0 */ u8 mUnk_b0[0xba];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c_6 mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x3d8];
    /* 718 */ s32 mUnk_718;
    /* 71c */ u8 pad_71c[0x8];
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ u8 pad_734[0x4];
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ struct Unkov023_020d70bcB *mUnk_740;
    /* 744 */ u8 pad_744[0x1d0];
    /* 914 */ s32 mUnk_914;
};

struct Unkov023_020d1f38B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xc];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov023_020d70bcB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0xc];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_ov023_020d70bc(struct Unkov023_020d9488_2 *a0) {
    struct Unk02010668_17 *v1;
    struct Unkov023_020d70bcB **v2;
    struct Unkov023_020d70bcB **v3;
    struct Unkov023_020d70bcB **v4;

    v1 = ((struct Unk02010668_17 * (*) (...)) func_0200e61c)(((u8 *) &data_ov023_020dac84), 0x18d6, -1, 5);
    if (!v1) {
        return;
    }
    func_02010668(&a0->mUnk_740, v1, 0);
    v2 = &a0->mUnk_740;
    ((UnkVirtuals *) v2)->func_v5(1, 1);
    v3 = &a0->mUnk_740;
    ((UnkVirtuals *) v3)->func_v10(((UnkVirtuals *) a0)->func_v11());
    v4 = &a0->mUnk_740;
    ((UnkVirtuals *) v4)->func_v6();
}

void func_ov023_020d7144(struct Unkov023_020d7144Z *a0, s32 a1) {
    struct Unk020126e4B *v1;

    if ((a0->mUnk_1d8 & 0x8000000) != 0) {
        return;
    }
    v1 = (struct Unk020126e4B *) func_020126e4((struct Unk02012214 *) a0->mUnk_20, 0);
    if (v1) {
        func_0204f2c4((struct Unk0204f2c4X *) a0->mUnk_340, v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
    }
    a0->mUnk_1d8 = a0->mUnk_1d8 | 0x4000000;
    func_0204f3a8((struct Unk0204f3a8X *) a0->mUnk_340, a1);
}

struct Unk02052a1c_59 {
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
    /* 088 */ struct Unk02052a1c_59 mUnk_88;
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

struct Unkov003_020f1e6c_56 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_56 {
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
    /* 07c */ struct Unkov003_020f1e6c_56 mUnk_7c[1];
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

struct Unk0204f2c4_56 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_56 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_59 mUnk_1f8;
};

struct Unkov023_020d71b0 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x164];
    /* 340 */ struct Unk0204f2c4_56 mUnk_340;
};

void func_ov023_020d71b0(struct Unkov023_020d71b0 *a0) {
    if ((a0->mUnk_1d8 & 0x8000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & ~0xc000000;
    ((s32(*)(...)) func_0204f508)(&a0->mUnk_340);
}

void func_ov023_020d71d8(struct Unkov023_020d7144Z *a0, s32 a1, s32 a2) {
    struct Unk020126e4B *v1;

    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        v1 = (struct Unk020126e4B *) func_020126e4((struct Unk02012214 *) a0->mUnk_20, 0);
        if (v1 != 0) {
            func_ov023_020d7668(&a0->mUnk_918, v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
        }
        a0->mUnk_1d8 |= 0x2000000;
    }
    func_ov023_020d7878(&a0->mUnk_918, a1, a2);
}

void func_ov023_020d7254(struct Unkov023_020d7254 *a0) {
    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & ~0x2000000;
    func_ov023_020d7898(a0->mUnk_918);
}

struct Unk020b6468_12 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02023088 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unkov023_020d7280C_2 {
    /* 000 */ u8 pad_00[0xc0];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x748];
    /* 80c */ s32 mUnk_80c;
};

struct Unkov023_020d7280_2 {
    /* 000 */ struct Unkov023_020d7280B *mUnk_00;
    /* 004 */ u8 pad_04[0x114];
    /* 118 */ struct Unkov023_020d7280C_2 mUnk_118;
    /* 928 */ u8 pad_928[0x28];
    /* 950 */ s32 mUnk_950;
};

struct Unkov023_020d7280B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d7280Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov023_020d7280Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

extern struct Unk020b6468_12 data_020b6468;
struct Unk02023088 *func_02023088(...);

// non-matching: order: 3 words differ (first +0xc)
void func_ov023_020d7280(struct Unkov023_020d7280_2 *a0) {
    struct Unkov023_020d7280C_2 *v1;
    struct Unkov023_020d7280Z *v2;
    struct Unkov023_020d7280Y sp0;

    v1 = &a0->mUnk_118;
    *(u16 *) &v1->mUnk_80c |= 1;
    a0->mUnk_118.mUnk_c0 = a0->mUnk_118.mUnk_c0 | 0x400000;
    func_02023088(&sp0);
    sp0.mUnk_02 = 0x1e;
    v2 = (Unkov023_020d7280Z *) (((UnkVirtuals *) a0)->func_v11());
    sp0.mUnk_34 = v2->mUnk_00;
    sp0.mUnk_38 = v2->mUnk_04;
    a0->mUnk_950 = ((s32(*)(...)) func_020237f0)(&data_020b6468, &sp0);
}

void func_ov023_020d72f4(struct Unkov023_020d7254 *a0) {
    a0->mUnk_924 = a0->mUnk_924 & ~1;
    a0->mUnk_1d8 = a0->mUnk_1d8 & ~0x400000;
}

s32 func_ov023_020d7310(s32 a0) {
    ((s32(*)(...)) func_ov023_020d75a8)(a0 + 0x918);
    func_020103f4((void **) (a0 + 0x740));
    ((s32(*)(...)) func_0204f1f8)(a0 + 0x340);
    func_02010448((void **) a0);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov023_020d2390::func_ov023_020d734c(struct Unkov023_020d734cB *a1) {
    mUnk_04 = a1;
    a1->mUnk_1f0 = 0x1ccc;
    mUnk_04->mUnk_33c = 0;
    mUnk_1c = 0xff000;
}

void UnkStruct_020d929c::func_v0(struct Unkov023_020d7374B *a1) {
    struct Unkov023_020d69ec *v1;
    struct Unkov023_020d7374Z *v2;
    s32 v3;
    struct Unkov023_020d69ec *v4;
    s32 v5;
    struct Unkov023_020d7374Y b0;

    v1 = mUnk_04;
    v2 = (struct Unkov023_020d7374Z *) v1->mUnk_00->mUnk_2c(v1);
    v3 = v2->mUnk_00;
    b0.mUnk_04 = v2->mUnk_04;
    b0.mUnk_00 = v3;
    v4 = mUnk_04;
    v4->mUnk_1d8 = v4->mUnk_1d8 & ~0x20000000;
    v5 = a1->mUnk_354;
    if (v5 != 0 && v5 != 3) {
        return;
    }
    func_ov023_020d74a4(this, a1);
    if (func_ov023_020d7408(this) == 1) {
        b0.mUnk_00 = mUnk_08;
        b0.mUnk_04 = mUnk_0c;
    }
    func_ov023_020d69ec(mUnk_04, &b0);
}

struct Unkov023_020d7408Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d7408Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov023_020d7408Z **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov023_020d7408X {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x5];
    /* 0d */ u8 mUnk_0d;
};

struct Unkov023_020d7408W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov023_020d7408X *func_02001d9c(...);

// non-matching: size: 24 bytes smaller (0x84 vs 0x9c); 25 words differ (first +0x4)
s32 func_ov023_020d7408(struct Unkov023_020d7408Y *a0) {
    struct Unkov023_020d7408X *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov023_020d7408Z **v3;
    struct Unkov023_020d7408W *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = func_02001d9c(((u8 *) &data_020aa19c));
    v2 = 0;
    if (v1->mUnk_0d != 0) {
        v3 = a0->mUnk_04;
        v4 = (Unkov023_020d7408W *) ((*v3)->mUnk_2c(v3));
        v5 = v4->mUnk_04;
        v6 = v4->mUnk_00;
        v7 = v6;
        v8 = v5;
        v9 = (v1->mUnk_06 << 0xc) - v6;
        v10 = v5 - v5;
        v11 = v9 < 0 ? -v9 : v9;
        if (v11 >= 0x8000) {
            v12 = 0xa000;
            v13 = v8;
            v14 = v7;
            if (v9 <= 0) {
                v12 = -v12;
            }
            a0->mUnk_08 = v14 + v12;
            a0->mUnk_0c = v13 + v10;
            v2 = 1;
        }
    }
    return v2;
}

s32 func_ov023_020d74a4(UnkStruct_020d929c *a0, struct Unkov023_020d7374B *a1) {
    s32 v5;
    struct Unkov023_020d69ec *v4;
    s32 v3;
    s32 v2;
    struct Unk02001d9c *v1;
    struct Unkov023_020d74a4W b0;

    v1 = data_020aa19c.func_02001d9c();
    if ((a0->mUnk_04->mUnk_1d8 & 0x1000000) == 0) {
        if (v1->mUnk_0d != 0) {
            v2 = v1->mUnk_06 << 0xc;
            v3 = v1->mUnk_04 << 0xc;
            if (v1->mUnk_0c != 0) {
                b0.mUnk_00 = a0->mUnk_18 - v3;
                b0.mUnk_04 = a0->mUnk_1c - v2;
                if (func_020031ac((struct Unk020031ac *) (&b0)) < 0x90000) {
                    v4 = a0->mUnk_04;
                    v4->mUnk_1d8 = v4->mUnk_1d8 | 0x20000000;
                }
            }
            a0->mUnk_18 = v3;
            a0->mUnk_1c = v2;
            a0->mUnk_20 = 0x14;
        } else {
            v5 = a0->mUnk_20;
            if (v5 != 0) {
                a0->mUnk_20 = v5 - 1;
            } else {
                a0->mUnk_1c = 0xff000;
            }
        }
    }
    return 0;
}

struct Unk020a1e78_23 {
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

extern struct Unk020a1e78_23 data_020a29a4;
extern struct Unk020a1e78_23 data_ov023_020d92dc;

UnkStruct_020d7564::UnkStruct_020d7564()
    : mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_18(0), mUnk_1c(0), mUnk_20(0), mUnk_24(0), mUnk_28(0) {}

s32 func_ov023_020d75f0(...);

struct Unk020a1e78_23 **func_ov023_020d75a8(struct Unk020a1e78_23 **a0) {
    *a0 = &data_ov023_020d92dc;
    func_ov023_020d75f0();
    return a0;
}

struct Unk020a1e78_23 **func_ov023_020d75c8(struct Unk020a1e78_23 **a0) {
    *a0 = &data_ov023_020d92dc;
    func_ov023_020d75f0();
    func_0200119c(a0);
    return a0;
}

void func_ov023_020d75f0(void) {}

static inline void func_ov023_020d75f4_inline(struct Unkov023_020d7668 *a0) {
    a0->mUnk_20 = a0->mUnk_14 + a0->mUnk_10->func_v11()->mUnk_00;
    a0->mUnk_24 = a0->mUnk_18 + a0->mUnk_10->func_v11()->mUnk_04;
    a0->mUnk_28 = a0->mUnk_1c + (a0->mUnk_10->mUnk_f0.mUnk_04 + a0->mUnk_10->mUnk_f0.mUnk_08);
}

void Unkov023_020d7668::func_ov023_020d75f4(s32 a1) {
    func_ov023_020d75f4_inline(this);
}

void func_ov023_020d765c(struct Unkov023_020d765c *a0, struct Unk0204f230 *a1, s32 a2) {
    a0->mUnk_10 = a1;
    a0->mUnk_04 = a2;
}

void func_ov023_020d7668(struct Unkov023_020d7668 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_14 = a1;
    a0->mUnk_18 = a2;
    a0->mUnk_1c = a3;
    if (!a0->mUnk_10) {
        return;
    }
    func_ov023_020d75f4_inline(a0);
}

void func_ov023_020d76e4(void *a0) {
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 UnkStruct_020d7564::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_24 - mUnk_28;
    reg_G3_MTX_TRANS = mUnk_20 >> 0xc;
    reg_G3_MTX_TRANS = v1 >> 0xc;
    reg_G3_MTX_TRANS = a1;
    return 3;
}

struct Unkov023_020d773c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x1c];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
};

// non-matching: regs, order: 28 words differ (first +0x34)
void func_ov023_020d773c(struct Unkov023_020d773c *a0) {
    u32 v4;
    s16 v3;
    s32 v2;
    s16 v1;

    *(volatile s32 *) 0x40004a8 = 0x20000000;
    *(volatile s32 *) 0x40004a4 = 0x3f1f08c0;
    v1 = (a0->mUnk_30 << 0x10) / a0->mUnk_2c >> 0xc;
    if (v1 != 0) {
        v2 = 0x3e0;
        v3 = v1 - 8;
        if ((a0->mUnk_0c & 1) != 0) {
            v2 = 0x7f75;
        }
        *(volatile s32 *) 0x4000480 = v2;
        *(volatile s32 *) 0x4000500 = 1;
        v4 = v3 << 0x10;
        *(volatile s32 *) 0x400048c = 0xfffbfff8;
        *(volatile s32 *) 0x400048c = 2;
        *(volatile s32 *) 0x4000494 = -0x50000 | (v4 >> 0x10);
        *(volatile s32 *) 0x4000494 = -0x10000 | (v4 >> 0x10);
        *(volatile s32 *) 0x4000494 = -8;
        *(volatile s32 *) 0x4000504 = 0;
    }
    *(volatile s32 *) 0x4000480 = 0x1f;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c = 0xfffbfff8;
    *(volatile s32 *) 0x400048c = 1;
    *(volatile s32 *) 0x4000494 = 0xfffb0008;
    *(volatile s32 *) 0x4000494 = 0xffff0008;
    *(volatile s32 *) 0x4000494 = 0xfffffff8;
    *(volatile s32 *) 0x4000504 = 0;
    *(volatile s32 *) 0x4000480 = a0->mUnk_34;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x400048c = 0xfffafff7;
    *(volatile s32 *) 0x400048c = 0;
    *(volatile s32 *) 0x4000494 = 0xfffa0009;
    *(volatile s32 *) 0x4000494 = 9;
    *(volatile s32 *) 0x4000494 = 0xfff7;
    *(volatile s32 *) 0x4000504 = 0;
}

void func_ov023_020d7878(struct Unkov023_020d7668 *a0, s32 a1, s32 a2) {
    a0->mUnk_2c = a1;
    if (a2 > a1) {
        a2 = a1;
    } else if (a2 < 0) {
        a2 = 0;
    }
    a0->mUnk_30 = a2;
}

void func_ov023_020d7898(u8 *a0) {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_ov023_020d9184[];
extern u8 data_ov023_020d91b8[];
extern u8 data_ov023_020d9364[];

s32 UnkStruct_020d9318::func_v8() {
    return (s32) new UnkStruct_020d9364;
}

struct Unkov023_020d7a78Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d7a78Y {
    /* 000 */ struct Unkov023_020d7a78Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x36];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x5e];
    /* 1d2 */ u8 mUnk_1d2;
};

struct Unkov023_020d7a78X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov023_020d7a78Y **mUnk_08;
};

struct Unkov023_020d7a78W {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

void func_ov023_020d7a78(struct Unkov023_020d7a78X *a0, s32 a1) {
    s32 v1;
    u32 v2;
    struct Unkov023_020d7a78Y *v4;
    s32 v6;

    if (!a0->mUnk_08) {
        return;
    }
    v1 = (s32) func_0200e724((struct Unk0200e724Z *) a1, 0x24e9, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        ((s32(*)(...)) func_02012934)(a0, 0, 1);
        func_02010668((void *) a0->mUnk_08[v2], (void *) v1, 0);
        a0->mUnk_08[v2]->mUnk_128 = 1;
        a0->mUnk_08[v2]->mUnk_130 = 0x300;
        a0->mUnk_08[v2]->mUnk_00->mUnk_14(a0->mUnk_08[v2], 1, 0);
        v4 = a0->mUnk_08[v2];
        v4->mUnk_16a = 0xc000;
        v4->mUnk_16c = ((struct Unkov023_020d7a78W *) &data_0209cb44)[v4->mUnk_16a >> 4].mUnk_00;
        v4->mUnk_170 = ((struct Unkov023_020d7a78W *) &data_0209cb44)[v4->mUnk_16a >> 4].mUnk_02;
        a0->mUnk_08[v2]->mUnk_1d2 = 2;
        a0->mUnk_08[v2]->mUnk_00->mUnk_1c(a0->mUnk_08[v2]);
        v6 = v2 | 0x30000000;
        a0->mUnk_08[v2]->mUnk_08 = v6;
    }
}

struct Unkov023_020d7bd4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov023_020d7bd4C **mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov023_020d7bd4C {
    /* 000 */ struct Unkov023_020d7bd4D *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1dc];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x8];
    /* 1f0 */ s32 mUnk_1f0;
};

struct Unkov023_020d7bd4D {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_02012d00(...);

// non-matching: regs, order: 47 words differ (first +0x30)
void func_ov023_020d7bd4(struct Unkov023_020d7bd4 *a0, s32 a1) {
    s32 v1;
    struct Unkov023_020d7bd4C *v2;
    u32 v3;
    u32 v4;
    u32 v5;
    struct Unkov023_020d7bd4C **v6;
    struct Unkov023_020d7bd4C *v7;
    u32 v8;
    s32 v9;
    u32 v10;
    struct Unkov023_020d7bd4C *v11;
    struct Unkov023_020d7bd4C *v12;
    u32 v13;
    s32 v14;
    struct Unkov023_020d7bd4C *v15;

    v1 = a0->mUnk_14 - 1;
    a0->mUnk_14 = v1;
    if (v1 <= 0) {
        v2 = 0;
        v3 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
        data_020c20bc.mUnk_00 = v3;
        a0->mUnk_14 = (u16) (u16) (v3 >> 0x10 >> 0xd);
        v4 = a0->mUnk_04;
        v5 = 0;
        v6 = a0->mUnk_08;
        do {
            v7 = v6[v5];
            if ((u32) (v7->mUnk_04 << 0x1f) >> 0x1f == 0) {
                v2 = v7;
                break;
            }
            v5++;
        } while (v5 < v4);
        if (v2) {
            v8 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
            v9 = a0->mUnk_18;
            if (v9 > 0) {
                v4 = 0x8000;
                v4 = -v4;
            }
            v10 = (u32) ((v8 >> 0x10) * 0xb8) >> 0x10 << 0x10;
            v11 = v2;
            data_020c20bc.mUnk_00 = v8;
            if (v9 <= 0) {
                v4 = 0x108000;
            }
            ((UnkVirtuals *) v11)->func_v6(v10);
            v12 = v2;
            ((UnkVirtuals *) v12)->func_v9((v10 >> 4) + 0x4000, v4);
            v2->mUnk_1f0 = a0->mUnk_18;
            v13 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
            data_020c20bc.mUnk_00 = v13;
            v14 = v13 >> 0x10;
            v15 = v2;
            ((UnkVirtuals *) v15)->func_v5(1 << (u16) ((u32) (v14 * 3) >> 0x10), 0);
            v2->mUnk_1e4 = 0x4000;
        }
    }
    func_02012d00(a0, a1);
}

UnkStruct_020d9318::~UnkStruct_020d9318() {}
