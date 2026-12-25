#include "ov023/code_020d7d58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02020bd4.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020652dc.h"
#include "main/code_020667e0.h"
#include "ov002/code_020ef150.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_02005e20.h"
#include "main/code_0200ce30.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02006ae4.h"
#include "code_0206ac44.h"
#include "unk_virtuals.h"
#include "main/code_02065000.h"
#include "main/code_0200e724.h"

struct Unkov023_020d5b18 {
    /* 000 */ struct Unkov023_020d7d58 *mUnk_00;
    /* 004 */ u8 pad_04[0x1e0];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x8];
    /* 1f0 */ s32 mUnk_1f0;
};

struct Unkov023_020d7d58 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d7d58Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d5b18(...);

u8 data_ov023_020d93bc[8] = "init";

void func_ov023_020d7d58(struct Unkov023_020d5b18 *a0, s32 a1) {
    struct Unkov023_020d7d58Z *v2;

    struct R6Pair { s32 x; s32 y; };
    if (func_ov023_020d5b18(a0, 0) == 1) {
        ((UnkVirtuals *) a0)->func_v7();
    } else {
        v2 = (Unkov023_020d7d58Z *) (((UnkVirtuals *) a0)->func_v11());
        R6Pair rp = *(R6Pair *) &v2->mUnk_00;
        ((UnkVirtuals *) a0)->func_v9(rp.x, rp.y + a0->mUnk_1f0);
    }
    ((s32 (*)(...)) func_0201046c)(a0, a1);
}

struct Unkov003_020f7a00_4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk02052a1c_41 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_41 {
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
    /* 088 */ struct Unk02052a1c_41 mUnk_88;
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

struct Unk0204f340_4 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_4 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_4 mUnk_04;
    /* 1d8 */ u8 pad_1d8[0x1d4];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk02010448_4 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ u8 mUnk_1d8[0xe];
    /* 01e6 */ u8 mUnk_1e6;
    /* 01e7 */ u8 pad_1e7[0x5];
    /* 01ec */ u16 mUnk_1ec;
    /* 01ee */ u8 pad_1ee[0x6];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x48];
    /* 0240 */ u16 mUnk_240;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ s32 mUnk_248;
    /* 024c */ u8 mUnk_24c;
    /* 024d */ u8 pad_24d[0xf];
    /* 025c */ u8 mUnk_25c;
    /* 025d */ u8 pad_25d[0x2f];
    /* 028c */ struct Unkov003_020f7a00_4 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_41 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_4 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

struct Unk02010448_4 *func_ov023_020d7dcc(struct Unk02010448_4 *a0) {
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_4 *func_ov023_020d7de0(struct Unk02010448_4 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

class UnkStruct_02065970;

struct Unkov023_020d7dfc *func_ov023_020d7dfc(struct Unkov023_020d7dfc *a0) {
    func_02021698(a0->mUnk_00);
    func_02021698(a0->mUnk_18);
    return a0;
}

struct Unkov023_020d7dfc *func_ov023_020d7e18(struct Unkov023_020d7dfc *a0) {
    func_ov023_020d7ea8(a0);
    func_020216b8(a0->mUnk_18);
    func_020216b8(a0);
    return a0;
}

typedef s32 (*FN)(...);

void func_ov023_020d7e3c(s32 a0, s32 a1) {
    FN **v2;

    v2 = (*(FN * *volatile *) &data_020aa2d4);
    ((UnkVirtuals *) ((*(FN * *volatile *) &data_020aa2d4)))->func_v0(a0, a1, 0, 0);
    ((UnkVirtuals *) v2)->func_v0(a0 + 0x18, 0x512, 0, 0);
    func_02065940((struct Unk02065940 *) (a0 + 0x30), (u8 *) (a0 + 0x54), 0x80);
}

void func_ov023_020d7ea8(struct Unkov023_020d7dfc *a0) {
    func_02002150((struct Unk02002150Z *) a0);
    func_02002150((struct Unk02002150Z *) a0->mUnk_18);
}

void func_ov023_020d7ec0(struct Unkov023_020d7dfc *a0) {
    func_02065940(&a0->mUnk_30, a0->mUnk_54, 0x80);
    func_02066e08((u8 *) &a0->mUnk_30, func_02021700(a0), data_ov023_020d93bc, 0);
}

void func_ov023_020d7efc(struct Unkov023_020d7dfc *a0, s8 *a1) {
    func_02065970((UnkStruct_02065970 *) &a0->mUnk_30);
    func_020667e0(&a0->mUnk_30, func_02021700(a0), a1);
}

void func_ov023_020d7f2c(struct Unkov023_020d7dfc *a0, s8 *a1) {
    if (func_02066e08((u8 *) &a0->mUnk_30, func_02021700(a0->mUnk_18), a1, 0) != -1) {
        return;
    }
    func_02066e08((u8 *) &a0->mUnk_30, func_02021700(a0), a1, 0);
}

void func_ov023_020d7f80(struct Unkov023_020d7dfc *a0, s8 *a1) {
    if (func_020667e0(&a0->mUnk_30, func_02021700(a0->mUnk_18), a1) != 0) {
        return;
    }
    func_020667e0(&a0->mUnk_30, func_02021700(a0), a1);
}

struct Unkov023_020d7fc8_3 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 030 */ u8 mUnk_30[0x224];
    /* 254 */ s32 mUnk_254;
};

s32 func_ov023_020d7fc8(struct Unkov023_020d7fc8_3 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((UnkStruct_02065970 *) a0->mUnk_30)->func_02065a80(0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}

void func_ov023_020d8004(void) {}

void func_ov023_020d8008(s32 a0) {}

void func_ov023_020d800c(void) {
    u8 sp3c[28];
    u8 sp20[28];
    u8 sp4[28];
    s32 sp0;
    u32 pl0;

    func_0200a82c(&sp0);
    sp0 = 4;
    ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp4, 0xb30, 0);
    ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp20, 0xb2f, 0);
    ((Unk0200a910 *) &sp0)->func_0200a8b8((void *) sp3c, 0xb31, 0);
    DC_StoreAll();
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & 0x43) | 0x700;
    ((Unk0200a910 *) &sp0)->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) &sp0)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &sp0)->func_0200aa00(0, 0, 0);
    ((Unk0200a910 *) &sp0)->func_0200a8e0();
    ((Unk0200a910 *) &sp0)->func_0200a8f0();
    ((Unk0200a910 *) &sp0)->func_0200a900();
    pl0 = (u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | (pl0 | 1) << 8;
    func_0200a854(&sp0);
}

void func_ov023_020d8110(s32 a0) {
    func_ov023_020d811c();
}

void func_ov023_020d811c(void) {}

void func_ov023_020d8120(u8 *a0, s32 a1) {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov023_020d93ec[];

UnkStruct_020d8124::UnkStruct_020d8124() {}

void **func_ov023_020d828c(void **a0) {
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_4 *func_ov023_020d82a0(struct Unk02010448_4 *a0) {
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_020d8124::func_v2(s32 a1) {
    if (mUnk_04_0 == 0) {
        return;
    }
    func_0201046c(1);
}

void UnkStruct_020d8124::func_v3() {
    if (mUnk_04_0 == 0) {
        return;
    }
    func_0201071c((struct Unk0201071c *) this);
}

struct Unk02010668_14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_14 *mUnk_2c;
};

struct Unkov023_020d82f8 {
    /* 000 */ struct Unkov023_020d82f8B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x9e];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov023_020d82f8B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern u8 data_ov023_020dac84[];

void func_ov023_020d82f8(struct Unkov023_020d82f8 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_1d4 = a1;
    ((UnkVirtuals *) a0)->func_v7();
    func_02010668((void *) a0,
                  (void *) (struct Unk02010668_14 *) func_0200e724((struct Unk0200e724Z *) data_ov023_020dac84,
                                                                   a0->mUnk_1d4, -1, 5, 0, 0, 0, 0, 0, 0),
                  0);
    ((UnkVirtuals *) a0)->func_v5(1, 0);
    a0->mUnk_128 = 1;
    a0->mUnk_130 = 0x10001;
    a0->mUnk_1d2 = 3;
    ((UnkVirtuals *) a0)->func_v9(a2, a3);
    ((UnkVirtuals *) a0)->func_v6();
}

void func_ov023_020d83c0(void) {}

void func_ov023_020d83c4(s32 a0) {}

struct Unk020064ac_6 {
    /* 00 */ struct Unk020a2098_4 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unk020a2098_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk020aa714_9 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

struct Unk020064ac_6 *_Znwm(...);
s32 func_ov023_020d871c(s32 *a0, UnkStruct_020064ac *a1, UnkStruct_020064ac *a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_ov023_020d83c8(s32 *a0) {
    struct {
        s32 spc;
        u8 sp10[28];
        u8 sp2c[28];
        u8 sp48[28];
    } st;
    struct Unk020064ac_6 *v1 __attribute__((aligned(4)));
    struct Unk020064ac_6 *v2;
    struct Unk020064ac_6 *v3;
    struct Unk020064ac_6 *v4;
    s32 v8;
    s32 v9;

    v1 = _Znwm(0x4c);
    v2 = v1;
    if (v2) {
        v2 = (struct Unk020064ac_6 *) func_020064ac((UnkStruct_020064ac *) v1);
    }
    v3 = _Znwm(0x4c);
    v4 = v3;
    if (v4) {
        v4 = (struct Unk020064ac_6 *) func_020064ac((UnkStruct_020064ac *) v3);
    }
    ((s32(*)(...)) func_02008e30)(((struct Unk020aa714_9 *) &data_020aa714), 0, 0, 0xf, 0x1000116);
    ((s32(*)(...)) func_02008e30)(((struct Unk020aa714_9 *) &data_020aa714), 0, 1, 0xf, 0x1000116);
    func_02006544((UnkStruct_020064ac *) v2, 3, 0xf, 1);
    ((UnkVirtuals *) v2)->func_v2(2);
    func_02006544((UnkStruct_020064ac *) v4, 7, 0xf, 1);
    ((UnkVirtuals *) v4)->func_v2(2);
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | 0x304 | 0xc00;
    *(vu16 *) 0x400100e = (*(vu16 *) 0x400100e & 0x43) | 0x304 | 0xc00;
    func_0200a82c(&st.spc);
    st.spc = 7;
    ((Unk0200a910 *) &st.spc)->func_0200a8b8((void *) st.sp10, 0x250e, 0);
    ((Unk0200a910 *) &st.spc)->func_0200a8b8((void *) st.sp2c, 0x2510, 0);
    ((Unk0200a910 *) &st.spc)->func_0200a8b8((void *) st.sp48, 0x250f, 0);
    DC_StoreAll();
    u16 *v7 = func_0200d52c((struct Unk0200d52c *) st.sp2c);
    v8 = 0;
    do {
        v9 = v8 * 0x2;
        v8++;
        *(u16 *) ((u8 *) v7 + v9) |= 0x8000;
    } while (v8 < 0x300);
    DC_FlushRange((const void *) v7, func_0200d540((struct Unk0200d540 *) st.sp2c));
    ((Unk0200a910 *) &st.spc)->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) &st.spc)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &st.spc)->func_0200aa00(0, 0x100, 0);
    st.spc = 3;
    ((Unk0200a910 *) &st.spc)->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) &st.spc)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &st.spc)->func_0200aa00(0, 0x100, 0);
    ((Unk0200a910 *) &st.spc)->func_0200a8e0();
    ((Unk0200a910 *) &st.spc)->func_0200a8f0();
    ((Unk0200a910 *) &st.spc)->func_0200a900();
    func_ov023_020d871c(
        a0, (UnkStruct_020064ac *) v2, (UnkStruct_020064ac *) v4, 2, 1, 0xd,
        func_ov023_020d871c(
            a0, (UnkStruct_020064ac *) v2, (UnkStruct_020064ac *) v4, 4, 1, 0xc,
            func_ov023_020d871c(
                a0, (UnkStruct_020064ac *) v2, (UnkStruct_020064ac *) v4, 6, 1, 0xb,
                func_ov023_020d871c(a0, (UnkStruct_020064ac *) v2, (UnkStruct_020064ac *) v4, 8, 1, 0xa, func_ov023_020d871c(a0, (UnkStruct_020064ac *) v2, (UnkStruct_020064ac *) v4, 0x19, 0xd, *a0, 0x80)))));
    if (v2) {
        ((UnkVirtuals *) v2)->func_v1();
    }
    if (v4) {
        ((UnkVirtuals *) v4)->func_v1();
    }
    *(vu16 *) 0x5000000 = 0;
    *(vu16 *) 0x5000400 = 0;
    func_0200a854(&st.spc);
}

void func_ov023_020d8718(s32 a0) {}

struct Unk02008fb8B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x1c];
};

struct Unk020aa750_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d871c(s32 *a0, UnkStruct_020064ac *a1, UnkStruct_020064ac *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02008fb8B_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = ((struct Unk02008fb8B_2 * (*) (...)) func_02008fb8)(((struct Unk020aa750_2 *) &data_020aa750), 0x1000114);
    v2 = ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x100010f, a5);
    v4 = 0x60 - ((v3 = ((s32(*)(...)) func_0206ac44)(v1, 0, v2, 0)) % 2 + v3 / 2);
    func_02006818(a1, 0, 2, 0x18, a3, 0, a6 + 0x30, 0, 0, 0xf, 0x1000114, 0);
    a1->func_v3(0, 0xe, v4, a4, (const void *) v2, 0);
    func_02006818(a2, 0, 2, 0x18, a3, 0, a6 + 0x30, 0, 0, 0xf, 0x1000114, 0);
    a2->func_v3(0, 0xe, v4, a4, (const void *) v2, 0);
    return a6 + 0x30;
}
