#include "main/code_0201071c.h"
#include "main/code_02012fcc.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_02011414.h"
#include "fixed_arctangent.h"
#include "main/code_02012214.h"
#include "main/code_02010000.h"
#include "ov002/code_02118d84.h"
#include "g3_inlines.h"
#include "main/code_0205167c.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d25ac.h"

struct Unk0204f71cB_4 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0201071c_4 {
    /* 0000 */ Unk0201071cB *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x8];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ Unk0200fe58 *mUnk_1c;
    /* 0020 */ u8 pad_20[0x22];
    /* 0042 */ u16 mUnk_42;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0x18];
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x88];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x40];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x4];
    /* 0144 */ s32 mUnk_144;
    /* 0148 */ Unk020114b8 mUnk_148;
    /* 01cc */ u8 pad_1cc[0x8];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f71c mUnk_1d8;
    /* 03b0 */ u8 pad_3b0[0xec];
    /* 049c */ struct Unkov028_020d5238 mUnk_49c;
    /* 04bc */ u8 pad_4bc[0xf4];
    /* 05b0 */ s32 mUnk_5b0[12];
    /* 05e0 */ struct Unkov002_020f7514B *mUnk_5e0;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ u8 pad_5e8[0x158];
    /* 0740 */ s32 mUnk_740;
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x7c];
    /* 07c4 */ s32 mUnk_7c4;
    /* 07c8 */ s32 mUnk_7c8;
    /* 07cc */ u8 pad_7cc[0xe];
    /* 07da */ u16 mUnk_7da;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ u8 pad_7e0[0x58];
    /* 0838 */ struct Unkov002_020fb548 *mUnk_838;
    /* 083c */ u8 pad_83c[0xec];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ u8 pad_930[0x2d4];
    /* 0c04 */ struct Unkov002_020fb548C **mUnk_c04;
    /* 0c08 */ u8 pad_c08[0x640];
    /* 1248 */ u8 mUnk_1248[0x4];
};

struct Unk0200fe58C_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

struct Unk0201071cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0201071cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 func_0201071c_inline(struct Unk0201071c_4 *a0) {
    return a0->mUnk_4c;
}

static inline s32 GetFrame(struct Unk0200fe58C_2 *a, s32 i) {
    return a->mUnk_0c ? a->mUnk_0c[i] : 0;
}

static inline Unk0201071cF *GetCell(struct Unk0200fe58C_2 *a, s32 i) {
    return a->mUnk_08[i];
}

void CActor::func_v3() {
    struct Unk0201071c_4 *a0 = (struct Unk0201071c_4 *) this;
    struct Unk0200fe58C_2 *v3;
    struct Unk0201071cZ *v8;
    s32 v4;
    Unk0201071cF *v6;
    Unk0200fe58 *v1;
    s32 v2;
    s32 v7;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    Unk0200fe58 *v15;
    u32 v16;
    Unk0201071cB *v17;
    s32 v18;

    v1 = a0->mUnk_1c;
    if (!v1) {
        return;
    }
    v2 = a0->mUnk_10;
    if (v2 != 0) {
        v3 = ((struct Unk0200fe58C_2 * (*) (...)) func_0200fe58)(v1, v2);
        if (v3) {
            v4 = a0->mUnk_42;
            v6 = GetCell(v3, v4);
            v7 = GetFrame(v3, v4);
            if (!v6) {
                return;
            }
            v8 = (Unk0201071cZ *) (((CActor *) a0)->func_v11());
            s32 x = (v8->mUnk_00 + a0->mUnk_44) >> 0xc;
            s32 y = (v8->mUnk_04 + a0->mUnk_48 - (a0->mUnk_f4 + a0->mUnk_f8 + func_0201071c_inline(a0))) >> 0xc;
            func_02011598((Unk02011598Y *) &a0->mUnk_148, x, y, (s32) (((CActor *) a0)->func_v21()), (s32) v6, (s32) v7,
                          (s32) a0->mUnk_144);
            v11 = a0->mUnk_13c;
            v12 = a0->mUnk_68;
            if (v11 < 0x1f) {
                v13 = v12 * v11;
                v12 = v13 / 0x1f;
            }
            a0->mUnk_148.mUnk_20 = v12 >> 0xc;
            if (v12 < 0x1000) {
                return;
            }
            func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) &a0->mUnk_148);
            if (v4 != a0->mUnk_18) {
                v14 = v6->mUnk_08 != 0;
                if (v14 != 0) {
                    v15 = a0->mUnk_1c;
                    v16 = v3->mUnk_00;
                    v17 = v15->mUnk_20;
                    v18 = (v17 && v16 < v15->mUnk_0c) ? v17[v16].mUnk_00 : 0;
                    if (func_020114b8((struct Unk020114b8 *) &a0->mUnk_148, v6, (struct Unk020136c4B *) v18) != 0) {
                        a0->mUnk_18 = v4;
                    }
                } else {
                    a0->mUnk_18 = v4;
                }
            }
        }
    }
    a0->mUnk_144 = 1;
}

struct Unkov003_020dc34c_8 {
    /* 000 */ u8 pad_00[0x128];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x8];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk02052a1c_47 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_46 {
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
    /* 088 */ struct Unk02052a1c_47 mUnk_88;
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

void CActor::func_v5(s32 a1, s32 a2) {
    CActor *a0 = this;
    s32 *v1;
    Unk0200fe6cB *v2;

    if (a0->mUnk_0c == a1 && a2 == 0) {
        return;
    }
    v1 = a0->mUnk_1c;
    if (v1) {
        a0->mUnk_10 = (int) (Unk0200fe6cB *) func_0200fe6c((struct Unk0200fe6c_2 *) v1, a1);
        v2 = (Unk0200fe6cB *) a0->mUnk_10;
        if (v2) {
            func_02011884((struct Unk02011884 *) &a0->mUnk_20, (Unk0200fe6cB *) v2);
            a0->mUnk_18 = -1;
        }
    } else {
        a0->mUnk_10 = 0;
    }
    if (!a0->mUnk_10) {
        func_02011884((struct Unk02011884 *) &a0->mUnk_20, 0);
        a0->mUnk_18 = -1;
    }
    a0->mUnk_0c = a1;
}

void func_02010938(Unk02010938 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_1c;
    if (v1 == 0 || (v2 = a0->mUnk_10) == 0) {
        return;
    }
    func_02011884((struct Unk02011884 *) &a0->mUnk_20, (Unk0200fe6cB *) v2);
    a0->mUnk_18 = -1;
}

void func_02010968(void *a0, s32 a1) {
    ((CActor *) a0)->mUnk_124 = a1;
    ((CActor *) a0)->mUnk_20.func_02012214(a1);
}

struct Unk02010980Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CActor::func_02010980(Unk02010980 *a1) {
    struct Unk02010980Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (Unk02010980Z *) func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    if (v2 == 0 && v3 == 0) {
        return;
    }
    v4 = FX_Atan2Idx(v3, v2);
    func_02012214((Unk02012214 *) &mUnk_20, v4);
    mUnk_124 = v4;
}

s32 func_020109d8(struct Unk020109d8Z *a0, s32 a1) {
    struct Unk0200fe6c *v1;

    v1 = a0->mUnk_1c;
    if (v1 != 0) {
        return (struct Unk0200fe6cB *) func_0200fe6c((struct Unk0200fe6c_2 *) v1, a1) != 0;
    }
    return 0;
}

void func_02010a04(CSkyCapturePokemon *p, s32 a1, CActor *a2) {
    CActor *a0 = (CActor *) p;

    a0->mUnk_120 = a1;
    if (!(a1 == 0 || a1 == 1)) {
        if (a1 == 2) {
            a0->mUnk_140 = (s32) a2;
        }
    }
}

void CActor::func_v19(struct Unk02010a20T *a1) {
    a1->mUnk_7c = mUnk_20.mUnk_88;
    a1->mUnk_78 = mUnk_0c;
    a1->mUnk_74 = mUnk_124;
    a1->mUnk_70 = mUnk_120;
    a1->mUnk_40 = mUnk_f0.mUnk_00;
    a1->mUnk_44 = mUnk_f0.mUnk_04;
    a1->mUnk_48 = mUnk_f0.mUnk_08;
    a1->mUnk_4c = mUnk_f0.mUnk_0c;
    a1->mUnk_50 = mUnk_f0.mUnk_10;
    a1->mUnk_54 = mUnk_f0.mUnk_14;
    a1->mUnk_58 = mUnk_f0.mUnk_18;
    a1->mUnk_5c = mUnk_f0.mUnk_1c;
    a1->mUnk_60 = mUnk_110;
    a1->mUnk_64 = mUnk_114;
    a1->mUnk_68 = mUnk_118;
    a1->mUnk_6c = mUnk_11c;
    a1->mUnk_00 = mUnk_b0.mUnk_00;
    a1->mUnk_04 = *(struct Unk02010a20Z *) &mUnk_b0.mUnk_04;
    a1->mUnk_0c = *(struct Unk02010a20Y *) &mUnk_b0.mUnk_0c;
    a1->mUnk_14 = *(struct Unk02010a20X *) &mUnk_b0.mUnk_14;
    a1->mUnk_1c = *(struct Unk02010a20W *) &mUnk_b0.pad_1c;
    a1->mUnk_24 = *(struct Unk02010a20V *) &mUnk_b0.mUnk_24;
    a1->mUnk_38 = mUnk_b0.mUnk_38;
    a1->mUnk_3c = mUnk_b0.mUnk_3c;
    a1->mUnk_80 = mUnk_04_0;
    a1->mUnk_84 = mUnk_13c;
}

void CActor::func_v20(struct Unk02010a20T *a1) {
    s32 v1;
    s32 v2;

    func_v5(a1->mUnk_78, 1);
    ::func_02010968(this, a1->mUnk_74);
    ::func_02010a04((CSkyCapturePokemon *) this, a1->mUnk_70, 0);
    mUnk_f0.mUnk_00 = a1->mUnk_40;
    mUnk_f0.mUnk_04 = a1->mUnk_44;
    mUnk_f0.mUnk_08 = a1->mUnk_48;
    mUnk_f0.mUnk_0c = a1->mUnk_4c;
    mUnk_f0.mUnk_10 = a1->mUnk_50;
    mUnk_f0.mUnk_14 = a1->mUnk_54;
    mUnk_f0.mUnk_18 = a1->mUnk_58;
    mUnk_f0.mUnk_1c = a1->mUnk_5c;
    mUnk_110 = a1->mUnk_60;
    mUnk_114 = a1->mUnk_64;
    mUnk_118 = a1->mUnk_68;
    mUnk_11c = a1->mUnk_6c;
    mUnk_b0.mUnk_00 = a1->mUnk_00;
    *(struct Unk02010a20Z *) &mUnk_b0.mUnk_04 = a1->mUnk_04;
    *(struct Unk02010a20Y *) &mUnk_b0.mUnk_0c = a1->mUnk_0c;
    *(struct Unk02010a20X *) &mUnk_b0.mUnk_14 = a1->mUnk_14;
    *(struct Unk02010a20W *) &mUnk_b0.pad_1c = a1->mUnk_1c;
    *(struct Unk02010a20V *) &mUnk_b0.mUnk_24 = a1->mUnk_24;
    mUnk_b0.mUnk_38 = a1->mUnk_38;
    mUnk_b0.mUnk_3c = a1->mUnk_3c;
    v1 = a1->mUnk_7c;
    while (TRUE) {
        if (v1 <= 0) {
            break;
        }
        v2 = v1;
        if (v1 >= 0x1000) {
            v2 = 0x1000;
        }
        func_02011948((struct Unk02012214 *) &mUnk_20, v2, 1);
        v1 -= v2;
    }
    mUnk_13c = a1->mUnk_84;
    if (a1->mUnk_80 != 0) {
        func_v6();
    } else {
        func_v7();
    }
}

void CActor::func_v6() {
    mUnk_04_0 = 1;
}

void CActor::func_v7() {
    mUnk_04_0 = 0;
}

struct Unk02010cd8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ struct Unk02010cd8B *mUnk_2c;
    /* 30 */ struct Unk02010cd8E **mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
};

struct Unk02010cd8B {
    /* 00 */ struct Unk02010cd8D *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02010cd8D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unk02010cd8E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 CActor::CDrawImp::func_v2(s32 a1, struct Unk020291bcB *a2) {
    struct Unk02010cd8 *a0 = (struct Unk02010cd8 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02010cd8E **v6;
    struct Unk02010cd8B *v7;

    v1 = a0->mUnk_3c;
    v2 = a0->mUnk_2c->mUnk_04;
    v3 = v2;
    if ((v1 & 1) != 0) {
        v3 += v2;
    }
    if ((v1 & 4) != 0) {
        v3 += v2 << 3;
    }
    if ((v1 & 2) != 0) {
        v3 += v2 << 3;
    }
    G3_RestoreMtx(0);
    v4 = a0->mUnk_14;
    G3_Translate(a0->mUnk_10, v4, a1 + v3);
    v5 = a0->mUnk_34;
    if (v5 != 0) {
        v6 = a0->mUnk_30;
        if (v6) {
            (*v6)->mUnk_0c(v6, v5);
        }
        v7 = a0->mUnk_2c;
        if (v7) {
            v7->mUnk_00->mUnk_0c(v7, a0->mUnk_34);
        }
    }
    return v3;
}
