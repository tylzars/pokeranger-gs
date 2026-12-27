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

CEnvEffectSpot::CEnvEffectSpot() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectSpot::Reset() {
    CEnvEffectBase::Reset();
    mDepthCount = 0x28;
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mUnk_f0 = 0;
    func_0203435c(-0x40, -0x40, 0x80, 0x80);
}

void CEnvEffectSpot::func_0203435c(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;

    mX = a1;
    mY = a2;
    mWidth = a3;
    mHeight = a4;
    v1 = mWidth;
    mPivotX = v1 / 2;
    v2 = mHeight;
    mPivotY = v2 / 2;
}

void CEnvEffectSpot::SetPosition(struct Unk020031ac *a1, s32 a2) {
    mX = a1->mUnk_00 >> 0xc;
    mY = a1->mUnk_04 >> 0xc;
}

void CEnvEffectSpot::SetScale(struct Unk020031ac *a1, s32 a2) {
    s32 v1;

    v1 = ((s64) a1->mUnk_00 & -0x1000) / mWidth;
    mUnk_ec = v1;
    mUnk_e8 = MUL_FIXED12_ROUNDED(v1, 2);
}

static inline void SetUnkF0_02034400(CEnvEffectSpot *a0, s32 x) {
    if (!x) {
        a0->mUnk_f0 = 0;
    } else {
        a0->mUnk_f0 = 1;
    }
}

#pragma opt_propagation off
void CEnvEffectSpot::Setup(void *a1) {
    struct Unk02034400 *p1 = (struct Unk02034400 *) a1;
    s32 v1;
    CTexture *v2;
    struct TexturePalette *v3;
    struct EnvEffectQuad sp4;
    s32 n;

    func_0203435c(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10, p1->mUnk_14);
    SetUnkF0_02034400(this, p1->mUnk_18);
    n = 8;
    v2 = p1->mUnk_00;
    v3 = p1->mUnk_04;
    mUnk_f8[1] = v2;
    mUnk_100[1] = v3;
    mUnk_f8[0] = p1->mUnk_24;
    mUnk_100[0] = p1->mUnk_28;
    mTextureWidth = n << v2->mWidthCode;
    mTextureHeight = n << v2->mHeightCode;
    mUnk_ec = 0x1000;
    mUnk_e8 = 0x800;
    mUnk_f4 = 0x3f;
    mMaterial.mTexture = v2;
    mMaterial.mTexturePalette = v3;
    mMaterial.mPolygonId = mUnk_f4;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = p1->mUnk_20;
    mMaterial.mPolygonFlags = 0x800;
    mMaterial.mColor = 0x7ed6;
    InitMaterial(&mMaterial);
    sp4.mUnk_02 = 2;
    sp4.mUnk_00 = 0;
    sp4.mTexS = 0;
    sp4.mTexT = 0;
    sp4.mUnk_14 = 0;
    sp4.mUnk_18 = 0;
    sp4.mBufferSize = ((n * 2 + 3) & ~3) + n * 8 + 32;
    sp4.mWidth = mWidth;
    sp4.mHeight = mWidth;
    sp4.mTextureWidth = mTextureWidth;
    sp4.mTextureHeight = mTextureHeight;
    InitQuad(&sp4, 0);
}

#pragma opt_propagation reset

void CEnvEffectSpot::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectSpot::Update(u32 a1) {
    mCounter = (u16) (++mCounter);
}

typedef s32 (*FN)(...);

void CEnvEffectSpot::func_v3(IDrawableListener *a1) {
    IDrawableListener *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    IDrawableListener *v12;

    v1 = a1;
    if (mVisible == 1) {
        if (mQuadListSizes[0] != 0) {
            for (v2 = 0; v2 < 2; v2++) {
                G3_MtxMode(3);
                G3_Identity();
                G3_MtxMode(1);
                mMaterial.mTexture = (mUnk_f8[v2]);
                mMaterial.mTexturePalette = (mUnk_100[v2]);
                if (v2 == 0) {
                    mMaterial.mAlpha = 0x1f;
                    mMaterial.mPolygonFlags = 0;
                } else {
                    mMaterial.mAlpha = 1;
                    mMaterial.mPolygonFlags = 0x800;
                }
                BuildMaterial(&mMaterial);
                DC_FlushRange(mMaterialList, mMaterialListSize);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                G3_PushMtx();
                v3 = mUnk_ec;
                v4 = mPivotX << 0xc;
                v5 = mPivotY << 0xc;
                if (v2 == 0) {
                    v11 = v3 + mUnk_e8;
                    v6 = FX_SinCosTable_[((u16) (mCounter << 8) >> 4) * 2];
                    v3 = v11 + (MUL_FIXED12_ROUNDED(v6, 0x114) + 0x114);
                }
                v7 = MUL_FIXED12_ROUNDED(v4, v3);
                v8 = MUL_FIXED12_ROUNDED(v5, v3);
                v11 = v7 >> 0xc;
                v9 = v8 >> 0xc;
                G3_Translate(mX - v11, mY - v9, 0);
                G3_Translate(v11, v9, 0);
                G3_Translate(-v11, -v9, 0);
                G3_Scale(v3, v3, 0x1000);
                MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
                G3_PopMtx(1);
            }
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    v12 = v1;
    if (!v12) {
        return;
    }
    v12->OnDrawDone();
}

s32 CEnvEffectSpot::func_v2(s32 a1, struct Unk020031ac *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

s32 CEnvEffectSpot::GetEffectId() {
    return 0xe8;
}

CEnvEffectSpot::~CEnvEffectSpot() {}
