#include "ov003/code_020d0c58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02012314.h"
#include "main/code_02015418.h"
#include "main/code_02022580.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e34f8.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f4420.h"
#include "unk_virtuals.h"

static inline struct Unkov003_020d0c58 *func_ov003_020d0c58_inline(struct Unkov003_020d0c58 **a) {
    for (s32 b = 0; b < 4; b++) {
        struct Unkov003_020d0c58 *c = a[b];
        if (c != NULL && c->mUnk_159 == 1) {
            return c;
        }
    }
    return NULL;
}

static inline struct Unkov003_020d0c58 *func_ov003_020d0c58_inline2(struct Unkov003_020d0c58 **a, u32 b) {
    for (s32 c = 0; c < 4; c++) {
        struct Unkov003_020d0c58 *d = a[c];
        if (d != NULL && d->mUnk_159 != 0 && b == d->mUnk_158) {
            return d;
        }
    }
    return NULL;
}

static inline void func_ov003_020d0c58_inline3(u8 a, u8 *b) {
    for (u8 c = 0; c < 4; c++) {
        if (a & (1 << c)) {
            *b++ = c;
        }
    }
}

static inline void func_ov003_020d0c58_inline4(UnkStruct_020d08f0 *a, s32 e, s32 k, s32 l, s32 i, s32 j,
                                               struct Unkov003_020d0c58 *g, struct Unkov003_020d0c58 *h) {
    if (g->mUnk_160 == 0 && h->mUnk_160 == 0) {
        if (g->mUnk_178 != 0 && h->mUnk_178 != 0 && k == g->mUnk_1c && l == h->mUnk_1c) {
            struct Unkov003_020d0c58B v;
            v.mUnk_01 = 0x84;
            v.mUnk_00 = i;
            v.mUnk_04 = j;
            a->func_v3(&v, 1);
        } else if (e == i) {
            if (k == g->mUnk_1c && g->mUnk_178 != 0) {
                func_ov003_020dfa94(g);
            }
        } else if (e == j && l == h->mUnk_1c && h->mUnk_178 != 0) {
            func_ov003_020dfa94(h);
        }
    }
}

// non-matching: regs, sched: mUnk_07 & 7 kept in the register mUnk_07 was read to vs put in a new one
void UnkStruct_020d08f0::func_ov003_020d0c58() {
    u8 b[2];
    if (mUnk_dc->mUnk_10 != 1) {
        return;
    }
    struct Unkov003_020d0c58 **c = (struct Unkov003_020d0c58 **) func_ov003_020d0fc4();
    struct Unkov003_020d0c58 *d = func_ov003_020d0c58_inline(c);
    u8 f = mUnk_04;
    u8 e = d->mUnk_158;
    if (f == 0) {
        return;
    }
    func_ov003_020d0c58_inline3(f & 0xf, b);
    s32 i = b[0];
    struct Unkov003_020d0c58 *g = func_ov003_020d0c58_inline2(c, i);
    s32 j = b[1];
    struct Unkov003_020d0c58 *h = func_ov003_020d0c58_inline2(c, j);
    if (g == NULL || h == NULL) {
        return;
    }
    func_ov003_020d0c58_inline4(this, e, mUnk_06 & 7, (mUnk_06 >> 3) & 7, i, j, g, h);
    u8 m = (f & 0xf0) >> 4;
    if (m == 0) {
        return;
    }
    func_ov003_020d0c58_inline3(m, b);
    s32 p = b[0];
    struct Unkov003_020d0c58 *n = func_ov003_020d0c58_inline2(c, p);
    s32 q = b[1];
    struct Unkov003_020d0c58 *o = func_ov003_020d0c58_inline2(c, q);
    if (n == NULL || o == NULL) {
        return;
    }
    s32 r = mUnk_07 & 7;
    s32 s = (mUnk_07 >> 3) & 7;
    func_ov003_020d0c58_inline4(this, e, r, s, p, q, n, o);
}

void *func_ov003_020d0fc4(void) {
    return (void *) (*(s32 *) ((u8 *) &data_ov003_0211e230));
}

void func_ov003_020d0fd4(struct Unkov003_020d0fd4X *a0) {
    struct Unkov003_020d0fd4W **v1;
    s32 v2;
    struct Unkov003_020d0fd4Z *v3;
    struct Unkov003_020d0fd4W *v4;
    s32 v5;

    if (!a0->mUnk_dc) {
        return;
    }
    v1 = (struct Unkov003_020d0fd4W **) func_ov003_020d0fc4();
    if (a0->mUnk_dc->mUnk_10 == 2) {
        return;
    }
    v2 = 0;
    v3 = &a0->mUnk_08;
    do {
        v4 = v1[v2];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0) {
                func_ov003_020e3610(v4, v3);
            }
        }
        v2++;
        v3++;
    } while (v2 < 4);
}

struct Unkov003_020d114c_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_020e0cdc_4 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_0211df3c_4 {
    /* 000 */ struct Unkov003_020deff8 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e0cdc_4 mUnk_08[4];
    /* 038 */ u8 pad_38[0x6];
    /* 03e */ struct Unkov003_020d114c_4 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac_2 *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_020deff8 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020d0bac_2 {
    /* 00 */ struct Unkov003_020d0bacB *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x1a];
    /* 2e */ u8 mUnk_2e;
};

struct Unkov003_020d0b9c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020f4288B_3 {
    /* 000 */ struct Unkov003_020f4288C *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x98];
    /* 1c4 */ u8 mUnk_1c4[0x10];
};

struct Unkov003_020f4288_3 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ struct Unkov003_020f4288B_3 mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4504_3 {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u16 mUnk_06;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x7];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x20];
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u8 pad_36[0xe];
    /* 0044 */ struct Unkov003_020f457cB *mUnk_44;
    /* 0048 */ u8 pad_48[0x124];
    /* 016c */ s32 mUnk_16c;
    /* 0170 */ u8 pad_170[0x4];
    /* 0174 */ s32 mUnk_174;
    /* 0178 */ u8 pad_178[0x61c];
    /* 0794 */ struct Unkov003_020f4288_3 mUnk_794;
    /* 0ef4 */ u8 pad_ef4[0x1620];
    /* 2514 */ u8 mUnk_2514;
    /* 2515 */ u8 pad_2515[0x3];
};

struct Unkov003_020f7b88_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7b88B *mUnk_04;
};

struct Unkov003_020f752cB_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
};

struct Unk02052a1c_11 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_11 {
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
    /* 088 */ struct Unk02052a1c_11 mUnk_88;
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

struct Unkov003_020f1e6c_12 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_12 {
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
    /* 07c */ struct Unkov003_020f1e6c_12 mUnk_7c[1];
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

struct Unk0204f2c4_12 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_12 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_11 mUnk_1f8;
};

struct Unkov003_020f217cB_2 {
    /* 0000 */ u8 pad_00[0xa8];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0xdc];
    /* 0188 */ s32 mUnk_188;
    /* 018c */ s32 mUnk_18c;
    /* 0190 */ s32 mUnk_190;
    /* 0194 */ s32 mUnk_194;
    /* 0198 */ u16 mUnk_198;
    /* 019a */ u16 mUnk_19a;
    /* 019c */ u16 mUnk_19c;
    /* 019e */ u16 mUnk_19e;
    /* 01a0 */ s32 mUnk_1a0[8];
    /* 01c0 */ u16 mUnk_1c0;
    /* 01c2 */ u16 mUnk_1c2;
    /* 01c4 */ u8 mUnk_1c4;
    /* 01c5 */ u8 mUnk_1c5;
    /* 01c6 */ u8 mUnk_1c6;
    /* 01c7 */ u8 mUnk_1c7;
    /* 01c8 */ u16 mUnk_1c8;
    /* 01ca */ u8 pad_1ca[0x4];
    /* 01ce */ u8 mUnk_1ce;
    /* 01cf */ u8 pad_1cf[0x1];
    /* 01d0 */ u8 mUnk_1d0;
    /* 01d1 */ u8 mUnk_1d1;
    /* 01d2 */ u16 mUnk_1d2;
    /* 01d4 */ u16 mUnk_1d4;
    /* 01d6 */ u8 pad_1d6[0x1c];
    /* 01f2 */ u8 mUnk_1f2;
    /* 01f3 */ u8 mUnk_1f3;
    /* 01f4 */ u8 mUnk_1f4;
    /* 01f5 */ u8 mUnk_1f5;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ u8 pad_1f8[0x4];
    /* 01fc */ struct Unkov003_020f752c *mUnk_1fc;
    /* 0200 */ struct Unkov003_020dbd2cE *mUnk_200;
    /* 0204 */ struct Unkov003_020f752cB_3 mUnk_204;
    /* 020e */ u8 pad_20e[0x32];
    /* 0240 */ struct Unkov003_020f7b88_3 mUnk_240;
    /* 0248 */ u8 pad_248[0x4];
    /* 024c */ u8 mUnk_24c[0x448];
    /* 0694 */ s32 mUnk_694;
    /* 0698 */ u8 pad_698[0x1e];
    /* 06b6 */ u16 mUnk_6b6;
    /* 06b8 */ u8 mUnk_6b8;
    /* 06b9 */ u8 pad_6b9[0x3];
    /* 06bc */ u16 mUnk_6bc;
    /* 06be */ u16 mUnk_6be;
    /* 06c0 */ u16 mUnk_6c0;
    /* 06c2 */ u8 mUnk_6c2;
    /* 06c3 */ u8 mUnk_6c3;
    /* 06c4 */ u8 mUnk_6c4;
    /* 06c5 */ u8 mUnk_6c5;
    /* 06c6 */ u8 mUnk_6c6;
    /* 06c7 */ u8 mUnk_6c7;
    /* 06c8 */ u16 mUnk_6c8;
    /* 06ca */ u16 mUnk_6ca;
    /* 06cc */ u16 mUnk_6cc;
    /* 06ce */ u16 mUnk_6ce;
    /* 06d0 */ s32 mUnk_6d0;
    /* 06d4 */ struct Unkov003_020f4504_3 mUnk_6d4;
    /* 2bec */ struct Unkov003_020f7efc *mUnk_2bec;
    /* 2bf0 */ u8 pad_2bf0[0xa63];
    /* 3653 */ u8 mUnk_3653;
    /* 3654 */ struct Unk0204f2c4_12 mUnk_3654;
};

struct Unkov003_020f0fa4_3 {
    /* 0000 */ struct Unkov003_020f37b8 *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x10];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 pad_20[0x2c];
    /* 004c */ struct Unkov003_020f217cB_2 mUnk_4c;
    /* 3ca4 */ u8 pad_3ca4[0x17c];
    /* 3e20 */ struct Unkov003_020f12e0B *mUnk_3e20;
    /* 3e24 */ u8 pad_3e24[0x165];
    /* 3f89 */ u8 mUnk_3f89;
};

s32 func_ov003_020f4a14(...);

// non-matching: size, frame: 4 bytes smaller (0x5c vs 0x60); 17 words differ (first +0x0)
struct Unkov003_020d1038Z {
    u8 mUnk_00[0x14];
};

struct Unkov003_020d1038Y {
    u8 pad_00[0x38];
    struct Unkov003_020d1038Z mUnk_38[8];
};

void func_ov003_020d1038(s32 a0) {
    struct Unkov003_020d0b9c *v2 = (Unkov003_020d0b9c *) (func_ov003_020d0b9c());
    for (u8 v3 = 0; v3 < 8; v3++) {
        if (((s32(*)(...)) func_ov003_020d17f8)(v3) != 0) {
            struct Unkov003_020d1038Z *v5 = &((struct Unkov003_020d1038Y *) a0)->mUnk_38[v3];
            struct Unkov003_020f0fa4_3 *v4 = (Unkov003_020f0fa4_3 *) (func_ov003_020f3408(v2, v3));
            if (v4) {
                func_ov003_020f4a14(v4, (s32) v5);
            }
        }
    }
}

void func_ov003_020d1098(s32 a0) {
    MIi_CpuCopyFast((void *) (a0 + 4), (void *) (a0 + 0x110), 4);
    MIi_CpuCopyFast((void *) (a0 + 8), (void *) (a0 + 0x114), 0x30);
    MIi_CpuCopyFast((void *) (a0 + 0x38), (void *) (a0 + 0x144), 0xa0);
    MIi_CpuCopyFast((void *) (a0 + 0xd8), (void *) (a0 + 0x1e4), 4);
}

s32 func_ov003_020d10e4(struct Unkov003_020d10e4Y *a0) {
    struct Unkov003_020d10e4Z **v1;

    v1 = a0->mUnk_dc;
    if (!v1) {
        return 0;
    }
    return (*v1)->mUnk_38(v1);
}

s32 UnkStruct_ov003_0211aa30::func_v14() {
    return 1;
}

struct Unkov003_020d1110B {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 pad_0c[0x8];
};

struct Unkov003_020d1110 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ struct Unkov003_020d1110B mUnk_38[1];
};

void func_ov003_020d1110(struct Unkov003_020d1110 *a0, s32 a1) {
    struct Unkov003_020d1110B *v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = &a0->mUnk_38[a1];
    v2 = ((v1->mUnk_0b >> 3) & 7) + 1;
    if (v2 == 8) {
        v2 = 1;
    }
    v1->mUnk_0b &= ~(u8) 0x38;
    v1->mUnk_0b |= (v2 * 0x8);
}

void func_ov003_020d114c(struct Unkov003_020d114cY *a0, s32 a1) {
    a0->mUnk_3e[a1].mUnk_00 = 0;
    a0->mUnk_3e[a1].mUnk_01 = 0;
    a0->mUnk_3e[a1].mUnk_05 = 0;
}

struct Unkov003_020d1168 *func_ov003_020d1168(struct Unkov003_020d1168 *a0, s32 a1) {
    struct Unkov003_020d1168 *v1;

    v1 = &a0[a1];
    v1->mUnk_08 = 0;
    v1->mUnk_09 = 0;
    v1->mUnk_0a = 0;
    v1->mUnk_0b = 0;
    return v1;
}

struct Unkov003_020d1188 {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

struct Unkov003_020d1188Z {
    /* 00 */ u8 pad_00[0x1b];
    /* 1b */ u8 mUnk_1b;
};

s32 func_ov003_020d1188(struct Unkov003_020d1188 *a0, s32 a1) {
    struct Unkov003_020d1188Z **v1;
    s32 v3;

    v1 = (Unkov003_020d1188Z **) (func_ov003_020d0fc4());
    if (v1) {
        if (v1[a1] && ((v3 = a0[a1].mUnk_0a & 7) == v1[a1]->mUnk_1b || v3 == 0)) {
            return 1;
        }
    }
    return 0;
}

struct Unkov003_020d11d4C_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov003_020d11d4D_2 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x4];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 pad_0c[0x8];
};

struct Unkov003_020d11d4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Unkov003_020d11d4C_2 mUnk_08[4];
    /* 38 */ struct Unkov003_020d11d4D_2 mUnk_38[8];
    /* d8 */ u8 pad_d8[0x4];
    /* dc */ s32 mUnk_dc;
};

struct Unkov003_020d11d4B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ u8 mUnk_08;
};

struct Unkov003_0211e230_11 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020d11d4Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov003_020d11d4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u8 mUnk_04;
};

// non-matching: size, frame: 12 bytes smaller (0x140 vs 0x14c); 42 words differ (first +0x0)
void func_ov003_020d11d4(struct Unkov003_020d11d4 *a0, struct Unkov003_020d11d4B *a1) {
    u32 v1 __attribute__((aligned(4)));
    struct Unkov003_020d11d4D_2 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_020d11d4Z *v7;
    struct Unkov003_020d11d4C_2 *v8;
    struct Unkov003_0211e230_11 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov003_020d11d4Y *v15;
    s32 v16;

    v1 = a1->mUnk_01;
    if (v1 < 0x80) {
        v2 = &a0->mUnk_38[a1->mUnk_00];
        v3 = 0;
        v4 = (v2->mUnk_0b & 7) + 1;
        v5 = v2->mUnk_0b;
        if (v4 == 8) {
            v4 = 1;
        }
        v2->mUnk_0b = (v5 & ~7 & 0xff) | v4;
        v2->mUnk_06 = a1->mUnk_01;
        do {
            v6 = a1->mUnk_04[v3];
            v7 = (struct Unkov003_020d11d4Z *) ((u8 *) v2 + v3);
            v3++;
            v7->mUnk_0c = v6;
        } while (v3 < 8);
        return;
    }
    if (v1 < 0xc0) {
        v8 = &a0->mUnk_08[a1->mUnk_00];
        v9 = ((struct Unkov003_0211e230_11 * (*) (...)) func_ov003_020d40cc)(a0->mUnk_dc);
        if (!v9) {
            v10 = a1->mUnk_01;
        }
        if (v9 || v10 != 0x8d) {
            v11 = 0;
            v12 = (v8->mUnk_02 & 7) + 1;
            v13 = v8->mUnk_02;
            if (v12 == 8) {
                v12 = 1;
            }
            v8->mUnk_02 = (v13 & ~7 & 0xff) | v12;
            v8->mUnk_00 = a1->mUnk_01;
            do {
                v14 = a1->mUnk_04[v11];
                v15 = (struct Unkov003_020d11d4Y *) ((u8 *) v8 + v11);
                v11++;
                v15->mUnk_04 = v14;
            } while (v11 < 8);
            return;
        }
        v16 = (v8->mUnk_03 & 3) + 1;
        if (v16 == 4) {
            v16 = 1;
        }
        v8->mUnk_03 = v16 | 0;
        if (a1->mUnk_08 == 0) {
            return;
        }
        v8->mUnk_03 = v8->mUnk_03 | 4;
        return;
    }
    a0->mUnk_04 = a1->mUnk_00;
    a0->mUnk_05 = a1->mUnk_01;
}

struct Unkov003_020d1320B {
    /* 00 */ u8 pad_00[0x7];
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x9];
};

struct Unkov003_020d1320 {
    /* 000 */ u8 pad_00[0x38];
    /* 038 */ struct Unkov003_020d1320B mUnk_38[8];
    /* 0d8 */ u8 pad_d8[0x4];
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[1];
};

s32 func_ov003_020f2200(...);

void func_ov003_020d1320(struct Unkov003_020d1320 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5, u8 a6) {
    struct Unkov003_020d0b9c *v1;
    struct Unkov003_020d1320B *v2;
    struct Unkov003_020f0fa4_3 *v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 *v7;

    if (!func_ov003_020d1634()) {
        return;
    }
    v1 = (struct Unkov003_020d0b9c *) func_ov003_020d0b9c();
    v2 = &a0->mUnk_38[a1];
    if (a0->mUnk_100[a1] == 0) {
        v2->mUnk_07 = a2;
    } else {
        v2->mUnk_07 = v2->mUnk_07 | a2;
    }
    if (a2 != 1) {
        return;
    }
    v3 = (struct Unkov003_020f0fa4_3 *) func_ov003_020f3408((void *) v1, a1);
    if (!v3) {
        return;
    }
    v4 = func_ov003_020f2200(v3, a3, a5, a6);
    v5 = a0->mUnk_100[a1];
    v6 = v3->mUnk_4c.mUnk_19c;
    if (v5 == 0) {
        a0->mUnk_e0[a1] = v4;
        a0->mUnk_100[a1] = 1;
    } else if (v5 < 7) {
        v7 = a0->mUnk_e0;
        v7[a1] = v7[a1] + v4;
    }
    if (v6 != v3->mUnk_4c.mUnk_19c) {
        a0->mUnk_100[a1] = 7;
    }
    if (!(struct Unkov003_0211e230_11 *) func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_dc)) {
        return;
    }
    v2->mUnk_09 = a5;
    v2->mUnk_0a = a6;
}

struct Unkov003_020d140c {
    /* 000 */ u8 pad_00[0xe0];
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[1];
};

s32 func_ov003_020f235c(...);

void func_ov003_020d140c(struct Unkov003_020d140c *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
    struct Unkov003_020f0fa4_3 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 *v5;

    if (!func_ov003_020d1634()) {
        return;
    }
    v1 = (Unkov003_020f0fa4_3 *) (func_ov003_020f3408(func_ov003_020d0b9c(), a1));
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_4c.mUnk_19c;
    v3 = func_ov003_020f235c(v1, a2, a3, a4);
    v4 = a0->mUnk_100[a1];
    if (v4 == 0) {
        a0->mUnk_e0[a1] = (s16) v3;
        a0->mUnk_100[a1] = 1;
    } else if (v4 < 7) {
        v5 = a0->mUnk_e0;
        v5[a1] = v5[a1] + v3;
    }
    if (v2 != v1->mUnk_4c.mUnk_19c) {
        a0->mUnk_100[a1] = 7;
    }
}

void func_ov003_020d14b4(struct Unkov003_0211df3c *a0, s32 a1, s32 a2) {
    void *v1;

    if (func_ov003_020d1634() == 0) {
        return;
    }
    v1 = func_ov003_020f3408(func_ov003_020d0b9c(), a1);
    if (v1 == 0) {
        return;
    }
    func_ov003_020f24c0((struct Unkov003_020f24c0 *) v1, a2);
}

s32 func_ov003_020f24fc(...);

void func_ov003_020d14ec(struct Unkov003_0211df3c_4 *a0, s32 a1) {
    struct Unkov003_020f0fa4_3 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 *v5;

    if (!func_ov003_020d1634()) {
        return;
    }
    v1 = (Unkov003_020f0fa4_3 *) (func_ov003_020f3408(func_ov003_020d0b9c(), a1));
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_4c.mUnk_19c;
    v3 = func_ov003_020f24fc(v1);
    v4 = a0->mUnk_100[a1];
    if (v4 == 0) {
        a0->mUnk_e0[a1] = v3;
        a0->mUnk_100[a1] = 1;
    } else if (v4 < 7) {
        v5 = a0->mUnk_e0;
        v5[a1] = v5[a1] + v3;
    }
    if (v2 != v1->mUnk_4c.mUnk_19c) {
        a0->mUnk_100[a1] = 7;
    }
}

void UnkStruct_020d08f0::func_v3(void *a1, s32 a2) {
    u32 v1;

    v1 = *(u8 *) ((u8 *) a1 + 1);
    if (v1 < 0x80) {
        func_ov003_020f35b8(func_ov003_020d0b9c(), (struct Unkov003_020d1578B *) a1, a2);
        return;
    }
    if (v1 < 0xc0) {
        func_ov003_020e498c((struct Unkov003_020e498cZ **) func_ov003_020d0fc4(), (struct Unkov003_020e498cY *) a1, a2);
        return;
    }
    func_ov003_020d3f24((UnkStruct_ov003_0211aa30 *) (*(s32 *) ((u8 *) this + 0xdc)), a1);
}

typedef s32 (*FN)(...);

void func_ov003_020d15cc(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u8 a5, u16 a6) {
    u8 sp4[8];
    u8 sp0[4];
    s32 v1;

    *(u8 *) ((u8 *) sp0 + 1) = 0x8e;
    v1 = (s32) sp4;
    *(u8 *) ((u8 *) sp0) = a1;
    *(u16 *) ((u8 *) v1) = a2;
    *(u16 *) ((u8 *) v1 + 2) = a4;
    *(u8 *) ((u8 *) v1 + 7) = a5;
    *(u16 *) ((u8 *) v1 + 4) = a6;
    *(u8 *) ((u8 *) v1 + 6) = a3;
    ((UnkVirtuals *) a0)->func_v2((s32) sp0, 1);
}

struct Unkov003_020d1634 *func_ov003_020d1634(void) {
    return (*(struct Unkov003_020d1634Z *) data_ov003_0211e558).mUnk_14;
}

s32 func_ov003_020d1644(void) {
    return func_ov003_020e4d80((struct Unkov003_020e4d80Z **) data_ov003_0211e558);
}

s32 UnkStruct_020dcc70::func_v2() {
    return mUnk_09;
}

s32 func_ov003_020d1660(void) {
    return data_ov003_02122174.mUnk_0c;
}

s32 func_ov003_020d1670(s32 a0) {
    void *v3;
    struct Unkov003_020d1670Z *v2;
    s32 v1;
    u8 b0[8];

    func_02012f04((struct Unk02012f04 *) b0, &data_ov003_02122174);
    v1 = 0;
    v2 = (struct Unkov003_020d1670Z *) func_02012f54((struct Unk02012f04 *) b0);
    if (v2) {
        v3 = b0;
        do {
            if (v1 == a0) {
                return v2->mUnk_08 & 0xff;
            }
            v1++;
            v2 = (struct Unkov003_020d1670Z *) func_02012f54((struct Unk02012f04 *) v3);
        } while (v2);
    }
    return 0xff;
}

s32 func_ov003_020d16d8(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408((void *) ((s32) &data_ov003_02122174), a0);
    return v1 != 0 ? *(u16 *) ((u8 *) v1 + 0x1e6) : 0;
}

s32 func_ov003_020d1700(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408((void *) ((s32) &data_ov003_02122174), a0);
    return v1 != 0 ? *(u8 *) ((u8 *) v1 + 0x213) : 0;
}

s32 func_ov003_020d1724(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408((void *) ((s32) &data_ov003_02122174), a0);
    return v1 != 0 ? *(u16 *) ((u8 *) v1 + 0x20c) : 0;
}

s32 func_ov003_020d174c(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408((void *) ((s32) &data_ov003_02122174), a0);
    return v1 != 0 ? *(u16 *) ((u8 *) v1 + 0x1e8) : 0;
}

s32 func_ov003_020d1774(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408((void *) ((s32) &data_ov003_02122174), a0);
    return v1 != 0 ? *(u16 *) ((u8 *) v1 + 0x1ea) : 0;
}

s32 func_ov003_020d179c(s32 a0) {
    s32 v1;

    v1 = (s32) func_ov003_020f3408((void *) ((s32) &data_ov003_02122174), a0);
    if (v1 == 0) {
        return 0;
    }
    return func_ov003_020f492c((struct Unkov003_020f492c *) (v1 + 0x720));
}

struct Unkov003_020d17c8 *func_ov003_020d17c8(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408(&data_ov003_02122174, a0);
    if (!v1) {
        return 0;
    }
    return (struct Unkov003_020d17c8 *) v1->mUnk_00->mUnk_2c(v1);
}

s32 func_ov003_020d17f8(s32 a0) {
    struct Unkov003_020f0fa4_3 *v1;

    v1 = (Unkov003_020f0fa4_3 *) (func_ov003_020f3408(&data_ov003_02122174, a0));
    return v1 && v1->mUnk_4c.mUnk_1ce != 3;
}

s32 func_ov003_020d1824(s32 a0) {
    struct Unkov003_020f0fa4 *v1;

    v1 = func_ov003_020f3408((void *) ((s32) &data_ov003_02122174), a0);
    if (v1 != 0) {
        return *(u8 *) ((u8 *) v1 + 0x21d) != 0;
    }
    return 0;
}

void func_ov003_020d185c(struct Unkov003_020d185cZ *a0, s32 a1) {
    if (a0->mUnk_00 != 0) {
        func_ov003_020d188c((struct Unkov003_020d188c *) a0);
    }
    a0->mUnk_00 = func_020010ec(a1, 4);
    a0->mUnk_04 = a1;
}

void func_ov003_020d188c(struct Unkov003_020d188c *a0) {
    s32 v1;
    void *v2;

    v1 = a0->mUnk_08;
    if (v1 != 0) {
        func_0200c37c(&data_020ab014, v1);
        a0->mUnk_08 = 0;
    }
    v2 = a0->mUnk_00;
    if (v2 != 0) {
        func_02001124(v2);
        a0->mUnk_00 = 0;
    }
    a0->mUnk_04 = 0;
}
