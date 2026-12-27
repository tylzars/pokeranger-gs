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

extern const struct Unk0209bdb8 data_0209c260;
extern const struct Unk0209bdb8 data_0209c26a;
const struct Unk0209bdb8 data_0209c26a = {2, {0, 0}, 0x4d0, -64, 0};
const struct Unk0209bdb8 data_0209c260 = {1, {0, 0}, 0, 0x100, 0x4d0};

CEnvEffectWaterGameFilter::CEnvEffectWaterGameFilter() {}

void CEnvEffectWaterGameFilter::Setup(void *a1) {
    struct Unk02033dd8B *b1 = (struct Unk02033dd8B *) a1;
    mEffectId = b1->mUnk_28;
    mUnk_148 = b1->mUnk_2c;
    mUnk_14c = b1->mUnk_30;
    mMaterial.mColor = b1->mUnk_34;
    mMaterial.mAlpha = b1->mUnk_20;
    CEnvEffectFilterBase::SetupFilter(b1);
    mMaterial.mRepeatMode = 3;
    mMaterial.mFlipMode = 0;
    BuildMaterial(&mMaterial);
    mState = 0;
    CEnvEffectBase::SetVisible(0, -1);
    func_02030cc8(1, &mAlphaRamp);
    func_02030a88(1, &mFade);
    mUpdateFrames = 0;
    mUnk_150 = 0;
    mUnk_148 = b1->mUnk_2c;
    mUnk_14c = b1->mUnk_30;
}

void CEnvEffectWaterGameFilter::Update(u32 a1) {
    s32 v1;

    for (v1 = 0;; v1++) {
        if (v1 == a1) {
            return;
        }
        Advance();
    }
}

void CEnvEffectWaterGameFilter::Advance() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mState;
    if (v1 != 0 && (v1 == 1 || v1 == 2) && mAlphaRamp.func_02030e3c(0) == 1) {
        if (mState == 2) {
            CEnvEffectBase::SetVisible(0, -1);
            mFade.mAlpha = 0;
        }
        mState = 0;
    }
    mMaterial.mAlpha = mAlphaRamp.mAlpha;
    BuildMaterial(&mMaterial);
    v2 = mUpdateFrames + 1;
    v3 = v2 << 0xc;
    s32 k = 0x80000;
    v4 = FX_Mul(v3, k);
    mUpdateFrames = v2;
    mUnk_150 = v4;
    if (v4 <= 0x1000000 && v4 >= -0x1000000) {
        return;
    }
    mUnk_150 = 0;
    mUpdateFrames = 0;
}

void CEnvEffectWaterGameFilter::func_v3(IDrawableListener *a1) {
    s32 v1;
    s32 v2;

    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
        G3_MtxMode(3);
        G3_Identity();
        v1 = mUnk_14c;
        G3_Scale(mUnk_148, v1, 0);
        v2 = mUnk_150;
        G3_Translate(0, v2, 0);
        G3_MtxMode(1);
        MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (a1 != 0) {
        a1->OnDrawDone();
    }
}

void CEnvEffectWaterGameFilter::Start() {
    func_02030dc8(&data_0209c260, &mAlphaRamp);
    mFade.mAlpha = 0x1f;
    CEnvEffectBase::SetVisible(1, -1);
    mState = 1;
}

void CEnvEffectWaterGameFilter::Stop() {
    func_02030dc8(&data_0209c26a, &mAlphaRamp);
    mState = 2;
}

s32 CEnvEffectWaterGameFilter::func_v2(s32 a1, struct Unk020031ac *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

CEnvEffectWaterGameFilter::~CEnvEffectWaterGameFilter() {}
