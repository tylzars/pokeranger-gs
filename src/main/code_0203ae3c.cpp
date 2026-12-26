#include "unk_plain_types.h"
#include "main/code_0203a9c8.h"
#include "g3_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02039e60.h"
#include "main/code_02023108.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203271c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

struct Unk0203a9c8Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

struct Unk0203a9c8X {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[8];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 pad_60[7];
};

const u8 data_0209c27e[10] = {0, 0, 0, 0, 0, 0xf, 0, 0, 0, 0};
const struct Unk0209bdd8 data_0209c288[2] = {{0x1000, 0x1000, 0, 0xa, 0x1199, 0x1000, 0x1199, 0x1000, 0, 0},
                                             {0x10cc, 0x10cc, 0, 0x5, 0x1333, 0x1000, 0x1333, 0x1000, 0, 0}};

typedef s32 (*FN)(...);

CEnvEffectPokemonTeleport::CEnvEffectPokemonTeleport() {}

void CEnvEffectPokemonTeleport::func_v6() {
    s32 v1;

    CEnvEffectBase::func_v6();
    v1 = 0;
    mUnk_78 = v1;
    mUnk_100 = v1;
    do {
        mUnk_104[v1] = 0;
        mUnk_114[v1] = 0;
        v1++;
    } while (v1 < 4);
    mUnk_174 = 2;
    mUnk_58 = 2;
    mUnk_198 = (struct Unk0203b020Z *) func_020010ec(mUnk_174 * 0x60, 4);
    mUnk_19c = (struct Unk0203ad40B *) func_020010ec(mUnk_174 * 0x60, 4);
}

void CEnvEffectPokemonTeleport::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v1 __attribute__((aligned(4)));

    mUnk_100 = p1->mUnk_28;
    v1 = 0;
    while (v1 < 4) {
        mUnk_104[v1] = p1->mUnk_2c[v1];
        mUnk_114[v1] = p1->mUnk_3c[v1];
        v1++;
    }
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    mUnk_74 = mUnk_f8->mUnk_06;
    mUnk_88 = p1->mUnk_08;
    mUnk_8c = p1->mUnk_0c;
    func_v5(p1->mUnk_74);
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, p1->mUnk_10);
    func_020305c4(mUnk_114[0], &mUnk_124);
    func_02030ad0((struct Unk02030ad0 *) mUnk_104[0], &mUnk_164, 1);
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    mUnk_ec = 1;
    mUnk_70 = 0;
    mUnk_a8.mUnk_14 = 0x30;
    func_v27(0);
}

void CEnvEffectPokemonTeleport::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v29();
    }
}

extern const struct Unk0209bdd8 data_0209c288[2];
const u8 data_0209c274[10] = {0, 0, 0, 0, 0, 8, 0, 0, 0, 0};

void CEnvEffectPokemonTeleport::func_v29() {
    s32 v1 __attribute__((aligned(4)));
    Unk0203b020Z *v2;
    s32 v3;
    Unk0203b020Z *v4;
    struct Unk0203ad40B *v5;
    s32 v6;

    v1 = mUnk_f0;
    switch (v1) {
        case 0:
            CEnvEffectBase::func_v18(1, -1);
            mUnk_f0 = 1;
        case 1:
            if (func_020307c4(&mUnk_124, 1) == 1) {
                mUnk_f0 = 2;
                v2 = mUnk_198;
                for (v3 = 0; v3 < 2; v3++) {
                    func_02030620((struct Unk0209bdd8 *) &data_0209c288[v3], (struct Unk02030620 *) &v2->mUnk_20);
                    v2->mUnk_20 = 1;
                    v2++;
                }
            }
            break;
        case 3:
            func_020305c4(mUnk_114[1], &mUnk_124);
            func_02030ad0((struct Unk02030ad0 *) mUnk_104[1], &mUnk_164, 1);
            mUnk_f0 = 4;
            break;
        case 4:
            if (func_020307c4(&mUnk_124, 1) == 1) {
                mUnk_f0 = 2;
                CEnvEffectBase::func_v18(0, -1);
                mUnk_0c = 1;
            }
            break;
    }
    func_02030e3c(&mUnk_164, 0);
    mUnk_a8.mUnk_18 = mUnk_164.mUnk_04;
    func_020292c4(&mUnk_a8);
    v4 = mUnk_198;
    v5 = mUnk_19c;
    for (v6 = 0; v6 < 2; v6++) {
        if (v5->mUnk_0c == 1) {
            v5->mUnk_10 = v5->mUnk_10 + v5->mUnk_12;
        }
        if (mUnk_f0 == 2) {
            func_020307c4((struct Unk020305c4B *) &v4->mUnk_20, 1);
            mUnk_124.mUnk_00.mUnk_0c = v4->mUnk_2c;
            mUnk_124.mUnk_00.mUnk_10 = v4->mUnk_30;
        }
        v5++;
        v4++;
    }
}

void CEnvEffectPokemonTeleport::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk0203ad40B *v3;
    struct Unk0203b020Z *v4;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    IDrawableListener *v14;

    v1 = p1;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        G3_MtxMode(3);
        v2 = 0;
        reg_G3_MTX_IDENTITY = v2;
        G3_MtxMode(1);
        v3 = mUnk_19c;
        v4 = mUnk_198;
        while (v2 < 2) {
            G3_PushMtx();
            mUnk_a8.mUnk_14 = v4->mUnk_0c;
            mUnk_a8.mUnk_18 = v3->mUnk_54.mUnk_04;
            func_020292c4(&mUnk_a8);
            MI_SendGXCommand(3, mUnk_1c, mUnk_24);
            if (mUnk_f0 == 2) {
                mUnk_124.mUnk_00.mUnk_0c = v4->mUnk_2c;
                mUnk_124.mUnk_00.mUnk_10 = v4->mUnk_30;
            }
            v5 = mUnk_98 << 0xc;
            s32 tV21 = mUnk_9a;
            v6 = mUnk_124.mUnk_00.mUnk_0c;
            v8 = tV21 << 0xc;
            v7 = (s32) (((s64) v5 * v6 + 0x800) >> 12) >> 0xc;
            v9 = mUnk_124.mUnk_00.mUnk_10;
            v10 = (s32) (((s64) v8 * v9 + 0x800) >> 12) >> 0xc;
            v11 = mUnk_8c;
            G3_Translate(mUnk_88, v11, 0);
            if (v3->mUnk_0c == 1) {
                v12 = v3->mUnk_10 >> 4 << 1;
                G3_RotZ(((s16 *) &FX_SinCosTable_)[v12], ((s16 *) &FX_SinCosTable_)[v12 + 1]);
            }
            G3_Translate(-v7, -v10, 0);
            v13 = mUnk_124.mUnk_00.mUnk_10;
            G3_Scale(mUnk_124.mUnk_00.mUnk_0c, v13, 0x1000);
            MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
            G3_PopMtx(1);
            v3++;
            v4++;
            v2++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v14 = v1;
    if (!v14) {
        return;
    }
    v14->func_v0();
}

void CEnvEffectPokemonTeleport::func_v20() {
    mUnk_f0 = 3;
}

void CEnvEffectPokemonTeleport::func_v27(s32 a1) {
    struct Unk0203b020Z *v2 __attribute__((aligned(4)));
    struct Unk0203ad40B *v3;
    s32 v1;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = mUnk_198;
    v3 = mUnk_19c;
    while (v1 < 2) {
        v3->mUnk_54.mUnk_00 = mUnk_164.mUnk_00;
        v3->mUnk_54.mUnk_01 = mUnk_164.mUnk_01;
        v3->mUnk_54.mUnk_02 = mUnk_164.mUnk_02;
        v3->mUnk_54.mUnk_04 = mUnk_164.mUnk_04;
        v3->mUnk_54.mUnk_06 = mUnk_164.mUnk_06;
        v3->mUnk_54.mUnk_08 = mUnk_164.mUnk_08;
        v3->mUnk_54.mUnk_0a = mUnk_164.mUnk_0a;
        v4 = mUnk_90;
        v3->mUnk_04 = 0x80 - v4 / 2;
        v5 = mUnk_94;
        v3->mUnk_08 = 0x60 - v5 / 2;
        v3->mUnk_0c = 1;
        if (v1 == 0) {
            v3->mUnk_10 = 0;
            v3->mUnk_12 = 0x80;
            func_02030dc8((struct Unk0209bdb8 *) data_0209c27e, &v3->mUnk_54);
        } else {
            v3->mUnk_10 = 0x4000;
            v3->mUnk_12 = 0x110;
            func_02030dc8((struct Unk0209bdb8 *) data_0209c274, &v3->mUnk_54);
        }
        v3++;
        v2->mUnk_0c = v1 + ((mUnk_78 << 1) + 0x30);
        v2++;
        v1++;
    }
}

s32 CEnvEffectPokemonTeleport::func_v2(s32 a1, struct UnkS32x2 *a2) {
    mUnk_3c8.mUnk_00 = a2->mUnk_00;
    mUnk_3c8.mUnk_04 = a2->mUnk_04;
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectPokemonTeleport::func_v28() {}

void CEnvEffectPokemonTeleport::func_v9() {
    void *v1;
    void *v2;

    CEnvEffectBase::func_v9();
    if (mUnk_198 != 0) {
        FreeObject(mUnk_198);
        mUnk_198 = 0;
    }
    if (mUnk_19c == 0) {
        return;
    }
    FreeObject(mUnk_19c);
    mUnk_19c = 0;
}

CEnvEffectPokemonTeleport::~CEnvEffectPokemonTeleport() {}

CEnvEffectEmitPrim::CEnvEffectEmitPrim() {
    mUnk_70 = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_58 = -4;
}

void CEnvEffectEmitPrim::func_v6() {
    CEnvEffectEmitPrim *a0 = this;
    s32 v1;

    v1 = 0;
    a0->mUnk_04 = v1;
    a0->mUnk_08 = (CDrawable *) v1;
    a0->mUnk_58 = 1;
    a0->mUnk_50 = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_70 = v1;
    a0->mUnk_80 = v1;
    a0->mUnk_84 = v1;
    a0->mUnk_e8 = v1;
    a0->mUnk_f8 = v1;
    a0->mUnk_ec = v1;
    a0->mUnk_fc = 1;
    a0->mUnk_19c = v1;
    a0->mUnk_198 = v1;
    a0->mUnk_164 = v1;
    a0->mUnk_16c = v1;
    a0->mUnk_170 = v1;
    a0->mUnk_178 = -0x100;
    a0->mUnk_17a = -0x100;
    a0->mUnk_f4 = v1;
    a0->mUnk_f0 = v1;
    a0->mUnk_168 = v1;
    for (; v1 < 4; v1++) {
        a0->mUnk_188[v1] = 0;
    }
    a0->mUnk_184 = 0;
    func_02029678(0x40, 0x40, 0x80, 0x80, 0);
}
