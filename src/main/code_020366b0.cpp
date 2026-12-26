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

inline CEnvEffectFilterBase::~CEnvEffectFilterBase() {}

typedef s32 (*FN)(...);

const struct Unk0209bdb8 data_0209c150[2] = {{4, {0, 0}, 0x1000, -64, 0}, {3, {0, 0}, 0, 0x40, 0x1000}};

const struct Unk0209bdd8 data_0209c164[2] = {{0x1400, 0x1400, 0xc, 0xc, 0x1400, 0x1000, 0x1400, 0x1000, 0, 0},
                                             {0x1000, 0x1000, 0xc, 0xc, 0x1400, 0x1000, 0x1400, 0x1000, 0, 0}};

CEnvEvRecollection::CEnvEvRecollection() {}

extern const struct Unk0209bdb8 data_0209c150[2];
extern const struct Unk0209bdd8 data_0209c164[2];

void CEnvEvRecollection::func_v7(struct Unk02033348B *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    s32 v1 __attribute__((aligned(4)));

    mUnk_e8 = b1->mUnk_24;
    mUnk_7c = b1->mUnk_28;
    mUnk_15c = b1->mUnk_2c;
    mUnk_160 = b1->mUnk_30;
    mUnk_164[0] = (struct Unk020292c4B *) b1->mUnk_00;
    mUnk_16c[0] = (struct UnkS32x2 *) b1->mUnk_04;
    mUnk_164[1] = (struct Unk020292c4B *) b1->mUnk_38;
    mUnk_16c[1] = (struct UnkS32x2 *) b1->mUnk_3c;
    mUnk_a8.mUnk_20 = b1->mUnk_34;
    mUnk_a8.mUnk_18 = b1->mUnk_20;
    CEnvEffectFilterBase::func_v28((struct Unk02033348B *) b1);
    mUnk_a8.mUnk_00 = mUnk_164[1];
    mUnk_a8.mUnk_04 = mUnk_16c[1];
    mUnk_a8.mUnk_08 = 3;
    mUnk_a8.mUnk_0c = 3;
    func_020292c4(&mUnk_a8);
    v1 = 0;
    mUnk_148 = v1;
    mUnk_15c = b1->mUnk_2c;
    mUnk_160 = b1->mUnk_30;
    while (v1 < 2) {
        func_02030dc8((struct Unk0209bdb8 *) &data_0209c150[v1], &mUnk_174[v1]);
        func_02030620((struct Unk0209bdd8 *) &data_0209c164[v1], (struct Unk02030620 *) &mUnk_18c[v1]);
        mUnk_18c[v1].mUnk_00.mUnk_00 = 1;
        mUnk_154[v1] = 0;
        mUnk_14c[v1] = 0;
        v1++;
    }
}

void CEnvEvRecollection::func_v27() {
    s32 i __attribute__((aligned(4))) = 0;

    while (i < 2) {
        if (func_02030e3c(&mUnk_174[i], 0) == 1) {
            mUnk_154[i] = 0;
        } else {
            mUnk_154[i]++;
        }
        if (func_020307c4(&mUnk_18c[i], 1) == 1) {
            mUnk_14c[i] = 0;
        } else {
            mUnk_14c[i]++;
        }
        mUnk_a8.mUnk_18 = 0x1f;
        i++;
    }
    mUnk_148 += 0x10;
}

static inline s32 CEnvEvRecollection_func_v3_mul(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

void CEnvEvRecollection::func_v3(IDrawableListener *a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    while (v1 < 2) {
        G3_PushMtx();
        MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
        mUnk_a8.mUnk_00 = mUnk_164[v1];
        mUnk_a8.mUnk_04 = mUnk_16c[v1];
        mUnk_a8.mUnk_14 = v1 + 0x32;
        mUnk_a8.mUnk_18 = mUnk_174[v1].mUnk_04;
        func_020292c4(&mUnk_a8);
        reg_G3_MTX_MODE = 3;
        reg_G3_MTX_IDENTITY = 0;
        v3 = mUnk_160;
        reg_G3_MTX_SCALE = mUnk_15c;
        reg_G3_MTX_SCALE = v3;
        reg_G3_MTX_SCALE = 0;
        reg_G3_MTX_MODE = 1;
        s32 w __attribute__((aligned(4))) = 0x80000;
        s32 h = 0x60000;
        v4 = CEnvEvRecollection_func_v3_mul(w, mUnk_18c[v1].mUnk_00.mUnk_0c);
        s32 dx = -(v4 >> 0xc);
        v5 = CEnvEvRecollection_func_v3_mul(h, mUnk_18c[v1].mUnk_00.mUnk_10);
        s32 dy = -(v5 >> 0xc);
        reg_G3_MTX_TRANS = 0x80;
        reg_G3_MTX_TRANS = 0x60;
        reg_G3_MTX_TRANS = 0;
        reg_G3_MTX_TRANS = dx;
        reg_G3_MTX_TRANS = dy;
        reg_G3_MTX_TRANS = 0;
        v6 = mUnk_18c[v1].mUnk_00.mUnk_10;
        G3_Scale(mUnk_18c[v1].mUnk_00.mUnk_0c, v6, 0x1000);
        MI_SendGXCommand(3, (const void *) mUnk_28[0], mUnk_3c[0]);
        G3_PopMtx(1);
        v1++;
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEvRecollection::func_v20() {}

s32 CEnvEvRecollection::func_v2(s32 a1, struct UnkS32x2 *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEvRecollection::~CEnvEvRecollection() {}

s32 func_02037b38(...);
s32 func_020374e8(...);

s32 func_020374e8(...);
