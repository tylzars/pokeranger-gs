#include "unk_plain_types.h"
#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"
#include "main/code_0203577c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02012fe8.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02023f64.h"
#include "code_0207178c.h"
#include "matrix_4x3_basic_2.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "fixed_arctangent.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "registers.h"
#include "main/code_0203a9c8.h"

CEnvEffectEventSign::CEnvEffectEventSign() {}

void CEnvEffectEventSign::func_v6() {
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
    mUnk_174 = 1;
    mUnk_58 = 1;
    mUnk_198 = (struct Unk0203b020Z *) (func_020010ec(mUnk_174 * 0x60, 4));
    mUnk_19c = (struct Unk0203ad40B *) (func_020010ec(mUnk_174 * 0x60, 4));
}

void CEnvEffectEventSign::func_v7(struct Unk02033348B *a1) {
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
    ((UnkVirtuals *) this)->func_v5(p1->mUnk_74);
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, (struct Unk02030ad0 *) p1->mUnk_10);
    func_020305c4(mUnk_fc, &mUnk_124);
    func_02030ad0(mUnk_f8, &mUnk_164, 1);
    mUnk_f0 = 0;
    mUnk_f4 = 0;
    func_02029290(1);
    mUnk_a8.mUnk_14 = 0x30;
    ((UnkVirtuals *) this)->func_v27(0);
}

void CEnvEffectEventSign::func_v8(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        func_v29();
    }
}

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

void CEnvEffectEventSign::func_v29() {
    struct Unk0203ad40B *v2;
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk0203a9c8X sp8c;
    struct Unk0203a9c8Y sp10;

    CEnvEffectBase::func_v18(1, -1);
    v1 = 0;
    v2 = mUnk_19c;
    while (v1 < mUnk_174) {
        func_02030e3c(&v2->mUnk_54, 0);
        v1++;
        v2->mUnk_00 = v2->mUnk_54.mUnk_04;
        v2++;
    }
    v3 = mUnk_f0;
    if (v3 == 0) {
        data_020b6468.func_02023648(0x7d);
        mUnk_f0 = 1;
        mUnk_f4 = 0;
    } else if (v3 == 1) {
        func_02030e3c(&mUnk_164, 0);
        mUnk_a8.mUnk_18 = mUnk_164.mUnk_04;
        func_020292c4(&mUnk_a8);
        if (mUnk_f4 == 2) {
            ((UnkStruct_02023088B *) &sp8c)->func_02023088();
            Unk020031acB sp8(*&mUnk_3c8);
            sp8.mUnk_00 = sp8.mUnk_00;
            sp8.mUnk_04 = sp8.mUnk_04;
            v7 = func_v4() + 2;
            v8 = sp8.mUnk_00;
            v4 = sp8.mUnk_04;
            sp8c.mUnk_34 = v8;
            sp8c.mUnk_38 = v4;
            sp8c.mUnk_02 = v7;
            sp8c.mUnk_2c = 0;
            sp8c.mUnk_30 = mUnk_04 + 0x40;
            sp8c.mUnk_5c = 0x3c;
            data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp8c);
        }
        if (mUnk_f4 % 0x30 == 0) {
            ((UnkStruct_02023088B *) &sp10)->func_02023088();
            Unk020031acB sp0(*&mUnk_3c8);
            v12 = func_v4() + 1;
            v13 = sp0.mUnk_00;
            v14 = sp0.mUnk_04;
            sp10.mUnk_2c = 0;
            sp10.mUnk_02 = v12;
            sp10.mUnk_34 = v13;
            sp10.mUnk_38 = v14;
            sp10.mUnk_30 = mUnk_04 + 0x80;
            data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp10);
        }
    }
    mUnk_f4 = mUnk_f4 + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectEventSign::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    Unk0203ad40B *v3;
    s32 v2;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    IDrawableListener *v8;

    v1 = p1;
    if (mUnk_3c[0] != 0 && mUnk_10 == 1) {
        v2 = 0;
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = v2;
        G3_MtxMode(1);
        v3 = mUnk_19c;
        while (v2 < mUnk_174) {
            G3_PushMtx();
            v4 = v3->mUnk_00;
            v5 = mUnk_9e;
            if (v4 > v5) {
                mUnk_a8.mUnk_18 = v5;
            } else {
                mUnk_a8.mUnk_18 = v4;
            }
            func_020292c4(&mUnk_a8);
            MI_SendGXCommand(3, mUnk_1c, mUnk_24);
            mUnk_cc.mUnk_0a = v3->mUnk_4c;
            mUnk_cc.mUnk_08 = v3->mUnk_4e;
            func_02029424(&mUnk_cc, 0);
            v6 = v3->mUnk_08;
            G3_Translate(v3->mUnk_04, v6, 0);
            v7 = mUnk_124.mUnk_00.mUnk_10;
            G3_Scale(mUnk_124.mUnk_00.mUnk_0c, v7, 0x1000);
            MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
            G3_PopMtx(1);
            v3++;
            v2++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v8 = v1;
    if (!v8) {
        return;
    }
    v8->func_v0();
}

void CEnvEffectEventSign::func_v20() {
    data_020b6468.func_020266dc(0x7d, -1);
    data_020b6468.func_020266dc(func_v4() + 1, -1);
    data_020b6468.func_020266dc(func_v4() + 2, -1);
    this->CEnvEffectBase::func_v18(0, -1);
    mUnk_0c = 1;
}

void CEnvEffectEventSign::func_v27(s32 a1) {
    struct Unk0203ad40B *v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_19c;
    v1->mUnk_54.mUnk_00 = mUnk_164.mUnk_00;
    v1->mUnk_54.mUnk_01 = mUnk_164.mUnk_01;
    v1->mUnk_54.mUnk_02 = mUnk_164.mUnk_02;
    v1->mUnk_54.mUnk_04 = mUnk_164.mUnk_04;
    v1->mUnk_54.mUnk_06 = mUnk_164.mUnk_06;
    v1->mUnk_54.mUnk_08 = mUnk_164.mUnk_08;
    v1->mUnk_54.mUnk_0a = mUnk_164.mUnk_0a;
    v2 = mUnk_90;
    v1->mUnk_04 = 0x80 - v2 / 2;
    v3 = mUnk_94;
    v1->mUnk_08 = 0x60 - v3 / 2;
}

s32 CEnvEffectEventSign::func_v2(s32 a1, struct UnkS32x2 *a2) {
    mUnk_3c8.mUnk_00 = a2->mUnk_00;
    mUnk_3c8.mUnk_04 = a2->mUnk_04;
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectEventSign::func_v28() {}

void CEnvEffectEventSign::func_v9() {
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

CEnvEffectEventSign::~CEnvEffectEventSign() {}

extern const struct Unk0209bdd8 data_0209c288[2];
