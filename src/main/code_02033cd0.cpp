#include "main/code_02033348.h"
#include "unk_plain_types.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02025778.h"
#include "main/code_0202b3ec.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "registers.h"

typedef s32 (*FN)(...);

CEnvEffectFilterBase::CEnvEffectFilterBase() {
    CEnvEffectBase::Reset();
    func_02034048();
}

void CEnvEffectFilterBase::func_v3(IDrawableListener *a1) {
    CEnvEffectFilterBase *a0 = this;
    s32 v1;

    MI_SendGXCommand(3, a0->mMaterialList, a0->mMaterialListSize);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    v1 = a0->mY;
    G3_Translate(a0->mX, v1, 0);
    MI_SendGXCommand(3, a0->mQuadLists[0], a0->mQuadListSizes[0]);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

void CEnvEffectFilterBase::Update(u32 a1) {
    CEnvEffectFilterBase *a0 = this;
    s32 b1 = a1;
    s32 v1;

    v1 = 0;
    for (;;) {
        if (v1 == b1) {
            break;
        }
        a0->func_v27();
        a0->mAlpha = a0->func_02033ff8();
        v1++;
    }
}

void CEnvEffectFilterBase::func_v27() {}

void CEnvEffectFilterBase::func_v28(struct Unk02033dd8B *a1) {
    s32 v1 __attribute__((aligned(4)));

    v1 = a1->mUnk_14;
    SetRectAndPivot(a1->mUnk_08, a1->mUnk_0c, a1->mUnk_10, v1, ENV_PIVOT_CENTER);
    SetTexture(a1->mUnk_00, a1->mUnk_04);
    mMaterial.mTexture = (mTexture);
    mMaterial.mTexturePalette = (mTexturePalette);
    mMaterial.mPolygonId = 0x3f;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = mMaterial.mAlpha;
    mMaterial.mPolygonFlags = 0;
    InitMaterial(&mMaterial);
    mUnk_cc.mUnk_00 = 0;
    mUnk_cc.mUnk_02 = 2;
    mUnk_cc.mBufferSize = 0x70;
    mUnk_cc.mTexS = 0;
    mUnk_cc.mTexT = 0;
    mUnk_cc.mUnk_14 = 0;
    mUnk_cc.mUnk_18 = 0;
    mUnk_cc.mWidth = mWidth;
    mUnk_cc.mHeight = mWidth;
    mUnk_cc.mTextureWidth = mTextureWidth;
    mUnk_cc.mTextureHeight = mTextureHeight;
    InitQuad(&mUnk_cc, 0);
}

void CEnvEffectFilterBase::func_02033eb0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    Unk0209bdb8 sp0;

    if (a2 > 1) {
        v1 = a2 << 0xc;
        mAlpha = mMaxAlpha;
        sp0.mUnk_06 = (0x1000000 / (s64) v1);
        if (a1 == 1) {
            sp0.mUnk_00 = 1;
            v2 = 0;
            v3 = mMaxAlpha << 0xc;
            v4 = (((s64) v3 << 0xc) / (v2 << 32 | 0x1f000));
        } else {
            sp0.mUnk_00 = 2;
            sp0.mUnk_06 = -sp0.mUnk_06;
            v6 = mMaxAlpha << 0xc;
            v2 = (((s64) v6 << 0xc) / 0x1f000);
            v4 = 0;
        }
        sp0.mUnk_08 = v4;
        sp0.mUnk_04 = v2;
        func_02030dc8(&sp0, &mUnk_13c);
        return;
    }
    if (a1 == 1) {
        mAlpha = mMaxAlpha;
        CEnvEffectBase::SetVisible(1, -1);
        return;
    }
    mAlpha = 1;
    CEnvEffectBase::SetVisible(0, -1);
}

void CEnvEffectFilterBase::FadeIn(s32 a1) {
    mAlpha = mMaxAlpha;
    CEnvEffectBase::SetVisible(1, -1);
}

void CEnvEffectFilterBase::FadeOut(s32 a1) {
    mAlpha = 1;
    CEnvEffectBase::SetVisible(0, -1);
}

s32 CEnvEffectFilterBase::func_02033ff8() {
    u32 v1;

    mUnk_13c.func_02030e3c(0);
    v1 = mUnk_13c.mAlpha;
    if (v1 > 1) {
        CEnvEffectBase::SetVisible(1, -1);
    } else {
        CEnvEffectBase::SetVisible(0, -1);
    }
    return v1;
}

void CEnvEffectFilterBase::func_02034048() {
    func_02030a88(0x1000, &mUnk_13c);
}

typedef s32 (*FN)(...);
