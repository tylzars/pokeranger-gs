#include "ov002/code_0211d97c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "main/code_02023f64.h"
#include "main/code_02013b3c.h"
#include "fixed_vector_math.h"
#include "fixed_arctangent.h"
#include "ov002/code_0210c5e8.h"
#include "main/code_02003060.h"
#include "main/code_02062d28.h"
#include "main/code_02055f40.h"

struct Unkov002_0211d97cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d97cY {
    /* 0000 */ u8 pad_00[0x1dfe];
    /* 1dfe */ struct Unkov002_0211d97cZ mUnk_1dfe[1];
};

struct Unkov002_0211d97cX {
    /* 00 */ struct Unkov002_0211d97cY *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211d97c(s32 *a0) {
    (*(struct Unkov002_0211d97cX *) &data_020bd32c).mUnk_00->mUnk_1dfe[data_020bd32c.mUnk_04].mUnk_00 = *a0;
    return 0;
}

struct Unkov002_0211d9c4Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d9c4Y {
    /* 0000 */ u8 pad_00[0x1dff];
    /* 1dff */ struct Unkov002_0211d9c4Z mUnk_1dff[1];
};

struct Unkov002_0211d9c4X {
    /* 00 */ struct Unkov002_0211d9c4Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211d9a4(void) {
    return (*(struct Unkov002_0211d9c4X *) &data_020bd32c).mUnk_00->mUnk_1dff[data_020bd32c.mUnk_04].mUnk_00;
}

s32 func_ov002_0211d9c4(s32 *a0) {
    (*(struct Unkov002_0211d9c4X *) &data_020bd32c).mUnk_00->mUnk_1dff[data_020bd32c.mUnk_04].mUnk_00 = *a0;
    return 0;
}

s32 func_ov002_0211d9ec(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x80;
    return 0;
}

struct Unkov002_0211da10Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10Y {
    /* 0000 */ s32 pad_00[1585];
    /* 18c4 */ struct Unkov002_0211da10Z mUnk_18c4[1];
};

struct Unkov002_0211da10X {
    /* 00 */ struct Unkov002_0211da10Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211da10(s32 *a0) {
    (*(struct Unkov002_0211da10X *) &data_020bd32c).mUnk_00->mUnk_18c4[data_020bd32c.mUnk_04].mUnk_00 = *a0;
    return 0;
}

s32 func_ov002_0211da38(void) {
    return ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_18c4[data_020bd32c.mUnk_04].mUnk_00;
}

s32 func_ov002_0211da58(void) {
    return ((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_1def[data_020bd32c.mUnk_04].mUnk_00;
}

s32 func_ov002_0211da78(void) {
    return data_ov002_021260e0->func_ov002_020da0e0();
}

void *func_ov002_0211da90(s32 a0) {
    return ((CFieldContext *) data_ov002_021260e0)->func_v11(a0);
}

struct Unkov002_0211de84 {
    /* 000 */ struct Unkov002_0211de84B *mUnk_00;
    /* 004 */ u8 pad_04[0x7f0];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ u8 pad_7fc[0x3c];
    /* 838 */ struct Unkov002_0211de84C *mUnk_838;
    /* 83c */ u8 pad_83c[0x37a];
    /* bb6 */ u16 mUnk_bb6;
};

struct Unkov002_0211de84C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x30];
    /* 46 */ u16 mUnk_46;
    /* 48 */ u16 mUnk_48;
};

s32 func_ov002_0211dab4(struct Unkov002_0211de84 **a0) {
    struct Unkov002_0211de84C *v1;
    s32 v3;
    s32 v2;

    v1 = (*a0)->mUnk_838;
    v2 = v1->mUnk_48;
    v3 = v1->mUnk_46;
    if (v2 != 0) {
        v2 = MATH_Rand16_i(&data_020c20bc, v2);
    }
    return v3 + v2;
}

s32 func_ov002_0211db14(struct Unkov002_0211db14Z *a0) {
    struct Unkov002_020fe6f0Z *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1 != 0) {
        func_ov002_020fe6f0(v1, v2);
    }
    return 0;
}

s32 func_ov002_0211db38(struct Unkov002_0211db38B **a0) {
    struct Unkov002_0211db38B *v1;

    v1 = *a0;
    return v1 ? v1->mUnk_ba8 : 0;
}

s32 func_ov002_0211db4c(struct Unkov002_0211db4cB **a0) {
    struct Unkov002_0211db4cB *v1;

    v1 = *a0;
    return v1 ? v1->mUnk_ba4 : 0;
}

s32 func_ov002_0211db60(struct Unkov002_0211db60Z *a0) {
    func_02010968(a0->mUnk_00, (u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211db80(struct Unkov002_0211db80B **a0) {
    return (*a0)->mUnk_124;
}

s32 func_ov002_0211db90(struct Unkov002_0211de58 *a0) {
    struct Unk01ff8050B **v1;

    v1 = a0->mUnk_00;
    ((UnkStruct_0210c978 *) v1)->func_v50(a0->mUnk_04);
    return 0;
}

struct Unkov003_020dc34c_10 {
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

struct Unk02052a1c_57 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_56 {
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
    /* 088 */ struct Unk02052a1c_57 mUnk_88;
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

struct Unkov002_0211dbb0 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_020f6bdc_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ u8 pad_38[0x20];
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ u8 pad_5c[0x40];
    /* 09c */ s32 (*mUnk_9c)(...);
    /* 0a0 */ u8 pad_a0[0x20];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ u8 pad_d4[0x8];
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ u8 pad_e4[0x4];
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ u8 pad_f8[0x4];
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

s32 func_ov002_0211dbb0(struct Unkov002_0211dbb0 *a0) {
    UnkStruct_0210c978 *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    if (v1) {
        func_02010a04((CSkyCapturePokemon *) v1, 1, 0);
        v1->func_v5(2, 0);
        func_ov002_020febf0((struct Unkov002_020febf0Y *) v1, (Unk020031ac *) &sp0, v2);
    }
    return 0;
}

s32 func_ov002_0211dc1c(struct Unkov002_0211dbb0 *a0) {
    UnkStruct_0210c978 *v1;

    v1 = a0->mUnk_00;
    func_ov002_0211dbb0(a0);
    v1->func_v48(0xb);
    return 0;
}

struct Unkov002_0211dc44 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211dc44(struct Unkov002_0211dc44 *a0) {
    UnkStruct_0210c978 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (v2 << 0xc) - (v1->mUnk_f0.mUnk_04 + v1->mUnk_f0.mUnk_08);
    v4 = v1->mUnk_838->mUnk_38;
    func_02013e58((struct Unk02013d90 *) &v1->mUnk_f0, v2 << 0xc,
                  FX_Sqrt((s32) ((((s64) v3 << 0xc) / (s64) v4))) >> 0xc);
    v1->func_v48(0xc);
    return 0;
}

struct Unkov002_0211dcb4 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211dcb4(struct Unkov002_0211dcb4 *a0) {
    UnkStruct_0210c978 *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = v2;
    if (v1) {
        func_02010a04((CSkyCapturePokemon *) v1, 1, 0);
        v1->func_v5(2, 0);
        func_ov002_020fecac((CFieldWildPokemon *) v1, &sp0);
    }
    return 0;
}

struct Unkov002_0211dd18 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_0211dd18(struct Unkov002_0211dd18 *a0) {
    UnkStruct_0210c978 *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    s32 tV4 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    if (v1) {
        func_02010a04((CSkyCapturePokemon *) v1, 1, 0);
        v1->func_v49(&sp0, v2);
    }
    return 0;
}

s32 func_ov002_0211dd74(struct Unk01ff8050B ***a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    if (v1) {
        v1->func_v50(0);
    }
    return 0;
}

s32 func_ov002_0211dd9c(struct Unkov002_0211de58 *a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) a0->mUnk_00;
    if (v1) {
        v1->func_v51((u16) a0->mUnk_04);
    }
    return 0;
}

struct Unkov002_0211ddd0 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211ddd0(struct Unkov002_0211ddd0 *a0) {
    UnkStruct_0210c978 *v1;
    s32 v2;
    CActor *v3;
    Unk020031ac *v4;
    Unk020031ac *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v2 < 0) {
        return 0;
    }
    v3 = (CActor *) func_ov002_0211da90(v2);
    if (v3 && v3->mUnk_04_0 != 0) {
        v4 = v1->func_v11();
        v5 = v3->func_v11();
        v1->func_v51(FX_Atan2Idx(v5->mUnk_04 - v4->mUnk_04, v5->mUnk_00 - v4->mUnk_00));
    }
    return 0;
}

s32 func_ov002_0211de58(struct Unkov002_0211de58 *a0) {
    func_ov002_020fa070((s32) a0->mUnk_00, a0->mUnk_04 & 0xff);
    return 0;
}

void func_ov002_0211de74(s32 *a0) {
    func_ov002_020feb38((struct Unkov002_020feb38Y *) (*a0));
}

struct Unkov002_0211de84B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x94];
    /* c4 */ s32 (*mUnk_c4)(...);
    /* c8 */ s32 (*mUnk_c8)(...);
};

// non-matching: regs, order
s32 func_ov002_0211de84(struct Unkov002_0211de84 **a0) {
    Unk020031ac *v14;
    u16 v15;

    UnkStruct_0210c978 *v1 = (UnkStruct_0210c978 *) *a0;
    if (MATH_Rand16_i(&data_020c20bc, 2) == 1) {
        v1->func_v50(func_ov002_0211dab4(a0));
        return 0;
    }
    s32 v5 = v1->mUnk_838->mUnk_14;
    Unk020031acB sp0(*(Unk020031ac *) &v1->mUnk_7f4);
    if (v5 != 0) {
        sp0.mUnk_00 += (MATH_Rand16_i(&data_020c20bc, v5 << 1) - v5) << 0xc;
        sp0.mUnk_04 += (MATH_Rand16_i(&data_020c20bc, v5 << 1) - v5) << 0xc;
    }
    v14 = v1->func_v11();
    v15 = FX_Atan2Idx(sp0.mUnk_04 - v14->mUnk_04, sp0.mUnk_00 - v14->mUnk_00);
    v1->mUnk_bb6 = v15;
    func_02010968(v1, v15);
    v1->func_v49(&sp0, v1->mUnk_838->mUnk_04);
    return 0;
}

s32 func_ov002_0211dfe0(struct Unk01ff8050B ***a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->func_v48(5);
    return 0;
}

s32 func_ov002_0211e000(struct Unkov002_0211e000B **a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->func_v56(v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e024(struct Unkov002_0211e024B **a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->func_v57(v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e048(struct Unkov002_0211e048B **a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->func_v52(v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e06c(struct Unkov002_0211e06cB **a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->func_v54(v1->mUnk_bc4);
    return 0;
}

struct Unkov002_0211e090 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211e090(struct Unkov002_0211e090 *a0) {
    UnkStruct_0210c978 *v1;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_bc4 = -1;
    s32 tV4 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV4;
    v1->func_v53(&sp0);
    return 0;
}

struct Unkov002_0211e0d0 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211e0d0(struct Unkov002_0211e0d0 *a0) {
    UnkStruct_0210c978 *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v1->mUnk_bc4 = -1;
    v2 = a0->mUnk_08;
    v1->mUnk_bac = a0->mUnk_04;
    v1->mUnk_bb0 = v2;
    v1->func_v48(0xa);
    return 0;
}

s32 func_ov002_0211e108(struct Unk01ff8050B ***a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->func_v48(7);
    return 0;
}

s32 func_ov002_0211e128(struct Unk01ff8050B ***a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->func_v48(8);
    return 0;
}

s32 func_ov002_0211e148(struct Unk01ff8050B ***a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->func_v48(0x12);
    return 0;
}

s32 func_ov002_0211e168(struct Unkov002_0211e168B **a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v59(v1->mUnk_bc4);
    return 0;
}

s32 func_ov002_0211e1a0(struct Unkov002_0211e1a0B **a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v62(v1->mUnk_bc4);
    return 0;
}

struct Unkov002_0211e1d8 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211e1d8(struct Unkov002_0211e1d8 *a0) {
    UnkStruct_0210c978 *v1;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_b0.func_020139a0_inline();
    s32 tV6 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV6;
    v1->func_v60(&sp0);
    return 0;
}

struct Unkov002_0211e224 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov002_0211e224(struct Unkov002_0211e224 *a0) {
    UnkStruct_0210c978 *v1;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v1->mUnk_b0.func_020139a0_inline();
    s32 tV6 = a0->mUnk_08;
    sp0.mUnk_00 = a0->mUnk_04;
    sp0.mUnk_04 = tV6;
    v1->func_v63(&sp0);
    return 0;
}

s32 func_ov002_0211e270(struct Unkov002_0211de58 *a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) a0->mUnk_00;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v61((u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211e2b0(struct Unkov002_0211de58 *a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) a0->mUnk_00;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v64((u16) a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211e2f0(struct Unkov002_0211e2f0B **a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    v1->mUnk_b0.func_020139a0_inline();
    v1->func_v48(0xd);
    return 0;
}

struct Unkov002_0211e324 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov002_0211e324(struct Unkov002_0211e324 *a0) {
    Unk020031ac *v4;
    s32 v2;
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) a0->mUnk_00;
    v2 = a0->mUnk_04;
    s32 v3 = a0->mUnk_08;
    v4 = v1->func_v11();
    func_02003108(v4->mUnk_00 - v2, v4->mUnk_04 - v3);
}

void func_ov002_0211e350(struct Unkov002_0211e350Y **a0) {
    UnkStruct_0210c978 *v1;
    Unk0205f25c *v2;

    v1 = (UnkStruct_0210c978 *) *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014((struct Unk020108b8_6 *) v1, v2->mUnk_10 << 0xc, v2->mUnk_12, (u8 *) &v1->mUnk_7f4,
                        v2->mUnk_16 << 0xc);
}

void func_ov002_0211e384(Unk020108b8 **a0) {
    UnkStruct_0210c978 *v1;
    s32 v3;
    s32 v4;

    v1 = (UnkStruct_0210c978 *) *a0;
    Unk0205f25c *v2 = v1->mUnk_838;
    v3 = v2->mUnk_12;
    v4 = v2->mUnk_10;
    func_ov002_020ff014((struct Unk020108b8_6 *) v1, v4 << 0xc, v3, (u8 *) v1->func_v11(), v2->mUnk_16 << 0xc);
}

struct Unkov002_020ff078_2 {
    /* 000 */ struct Unkov002_020ff078B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x120];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x48a];
    /* 5b0 */ struct Unkov002_020ff078D **mUnk_5b0;
    /* 5b4 */ u8 pad_5b4[0x284];
    /* 838 */ struct Unkov002_0211e3ccB *mUnk_838;
};

struct Unkov002_020ff078B_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211e3ccB {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u16 mUnk_16;
};

void func_ov002_0211e3cc(struct Unkov002_020ff078_2 **a0) {
    UnkStruct_0210c978 *v1;
    s32 v3;
    s32 v4;

    v1 = (UnkStruct_0210c978 *) *a0;
    v3 = v1->mUnk_838->mUnk_12;
    v4 = v1->mUnk_838->mUnk_10;
    func_ov002_020ff078((struct Unkov002_020ff078 *) v1, v4 << 0xc, v3, (s32) v1->func_v11(),
                        v1->mUnk_838->mUnk_16 << 0xc);
}

void func_ov002_0211e414(struct Unkov002_0211e414Y **a0) {
    UnkStruct_0210c978 *v1;
    Unk0205f25c *v2;

    v1 = (UnkStruct_0210c978 *) *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014((struct Unk020108b8_6 *) v1, v2->mUnk_0c << 0xc, v2->mUnk_0e, (u8 *) &v1->mUnk_7f4,
                        v2->mUnk_16 << 0xc);
}

void func_ov002_0211e448(struct Unkov002_0211e448Y **a0) {
    UnkStruct_0210c978 *v1;
    Unk0205f25c *v2;

    v1 = (UnkStruct_0210c978 *) *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014((struct Unk020108b8_6 *) v1, v2->mUnk_20 << 0xc, v2->mUnk_0e, (u8 *) &v1->mUnk_7f4,
                        v2->mUnk_16 << 0xc);
}

void func_ov002_0211e47c(struct Unkov002_0211e47cY **a0) {
    UnkStruct_0210c978 *v1;
    Unk0205f25c *v2;

    v1 = (UnkStruct_0210c978 *) *a0;
    v2 = v1->mUnk_838;
    func_ov002_020ff014((struct Unk020108b8_6 *) v1, v2->mUnk_10 << 0xc, 0, (u8 *) &v1->mUnk_7f4, v2->mUnk_16 << 0xc);
}

void func_ov002_0211e4b0(void) {
    data_020bd32c.func_0205e3f8();
}

s32 func_ov002_0211e4c4(struct Unkov002_0211de58 *a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) a0->mUnk_00;
    v1->func_v5(a0->mUnk_04, 0);
    return 0;
}

struct Unkov002_0211e4e8 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e4e8(struct Unkov002_0211e4e8 *a0) {
    UnkStruct_0210c978 *v1;
    CActor *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;

    v1 = (UnkStruct_0210c978 *) a0->mUnk_00;
    v2 = (CActor *) func_ov002_0211da90(a0->mUnk_04);
    v3 = v1->func_v11();
    v4 = v2->func_v11();
    func_02003108(v4->mUnk_00 - v3->mUnk_00, v4->mUnk_04 - v3->mUnk_04);
}

struct Unkov002_0211e540 {
    /* 00 */ UnkStruct_0210c978 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_0211e540(struct Unkov002_0211e540 *a0) {
    UnkStruct_0210c978 *v1;
    CActor *v2;
    Unk020031ac *v3;
    Unk020031ac *v4;

    v1 = (UnkStruct_0210c978 *) a0->mUnk_00;
    v2 = (CActor *) func_ov002_0211da90(a0->mUnk_04);
    v3 = v1->func_v11();
    v4 = v2->func_v11();
    FX_Atan2Idx(v4->mUnk_04 - v3->mUnk_04, v4->mUnk_00 - v3->mUnk_00);
}

s32 func_ov002_0211e590(s32 *a0) {
    CActor *v1;

    v1 = (CActor *) func_ov002_0211da90(*a0);
    return v1->func_v11()->mUnk_00;
}

s32 func_ov002_0211e5b0(s32 *a0) {
    CActor *v1;

    v1 = (CActor *) func_ov002_0211da90(*a0);
    return v1->func_v11()->mUnk_04;
}

s32 func_ov002_0211e5d0(struct Unk01ff8050B ***a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    return v1->func_v11()->mUnk_00;
}

s32 func_ov002_0211e5ec(struct Unk01ff8050B ***a0) {
    UnkStruct_0210c978 *v1;

    v1 = (UnkStruct_0210c978 *) *a0;
    return v1->func_v11()->mUnk_04;
}

s32 func_ov002_0211e608(struct Unkov002_0211e608Y *a0) {
    a0->mUnk_00->mUnk_bc4 = a0->mUnk_04;
    return 0;
}

s32 func_ov002_0211e618(struct Unkov002_0211e618B **a0) {
    return (*a0)->mUnk_bc4;
}
