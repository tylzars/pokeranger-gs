#include "unk_plain_types.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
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
#include "main/code_02023108.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

CWaterEnvEffectManage data_ov023_020db480;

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
    /* 1dc */ struct Unkov023_020d5a7c mUnk_1dc;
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

struct Unkov023_020d1f38B;

struct Unkov023_020d70bcB;

struct Unkov023_020d71b0 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x164];
    /* 340 */ struct Unk0204f2c4 mUnk_340;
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

struct Unkov023_020d7280B;

struct Unkov023_020d7280Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

CActor *CWaterEnvEffectManage::func_v8() {
    return new CWaterEnvEffect;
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

void func_ov023_020d7a78(Unkov023_020d7a78X *a0, s32 a1) {
    s32 v1;
    u32 v2;
    struct Unkov023_020d7a78Y *v4;
    s32 v6;

    if (!a0->mUnk_08) {
        return;
    }
    v1 = (s32) ((CActorDataManage *) a1)->func_0200e724(0x24e9, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        ((CActorManage *) a0)->func_02012934(0, 1);
        ((CActor *) a0->mUnk_08[v2])->func_02010668((void *) v1, 0);
        a0->mUnk_08[v2]->mUnk_128 = 1;
        a0->mUnk_08[v2]->mUnk_130 = 0x300;
        a0->mUnk_08[v2]->mUnk_00->mUnk_14(a0->mUnk_08[v2], 1, 0);
        v4 = a0->mUnk_08[v2];
        v4->mUnk_16a = 0xc000;
        v4->mUnk_16c = ((UnkS16x2 *) &FX_SinCosTable_)[v4->mUnk_16a >> 4].mUnk_00;
        v4->mUnk_170 = ((UnkS16x2 *) &FX_SinCosTable_)[v4->mUnk_16a >> 4].mUnk_02;
        a0->mUnk_08[v2]->mUnk_1d2 = 2;
        a0->mUnk_08[v2]->mUnk_00->mUnk_1c(a0->mUnk_08[v2]);
        v6 = v2 | 0x30000000;
        a0->mUnk_08[v2]->mUnk_08 = v6;
    }
}

void CWaterEnvEffectManage::func_v6(s32 a1) {
    if (--mUnk_14 <= 0) {
        CWaterEnvEffect *v2 = 0;
        mUnk_14 = MATH_Rand16_i(&gRandContext, 8);
        for (u32 i = 0; i < mUnk_04; i++) {
            if (!mUnk_08[i]->mUnk_04_0) {
                v2 = (CWaterEnvEffect *) mUnk_08[i];
                break;
            }
        }
        if (v2) {
            s32 y = mUnk_18 > 0 ? -0x8000 : 0x108000;
            s32 x = (MATH_Rand16_i(&gRandContext, 0xb8) << 12) + 0x4000;
            v2->func_v6();
            v2->func_v9(x, y);
            v2->mUnk_1f0 = mUnk_18;
            v2->func_v5(1 << MATH_Rand16_i(&gRandContext, 3), 0);
            v2->mUnk_1e4 = 0x4000;
        }
    }
    CActorManage::func_v6(a1);
}
