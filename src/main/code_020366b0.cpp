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
#include "main/code_0202bfd0.h"
#include "fx_mtx44.h"

const struct AlphaRampPreset gRecollectionAlphaRamps[2] = {{4, {0, 0}, 0x1000, -64, 0}, {3, {0, 0}, 0, 0x40, 0x1000}};

const struct ScaleAnimPreset gRecollectionScaleAnims[2] = {
    {0x1400, 0x1400, 0xc, 0xc, 0x1400, 0x1000, 0x1400, 0x1000, 0, 0},
    {0x1000, 0x1000, 0xc, 0xc, 0x1400, 0x1000, 0x1400, 0x1000, 0, 0}};

CEnvEvRecollection::CEnvEvRecollection() {}

extern const struct AlphaRampPreset gRecollectionAlphaRamps[2];
extern const struct ScaleAnimPreset gRecollectionScaleAnims[2];

void CEnvEvRecollection::Setup(void *data) {
    struct FilterSetup *setup = (struct FilterSetup *) data;
    s32 i __attribute__((aligned(4)));

    mState = setup->mState;
    mEffectId = setup->mEffectId;
    mScaleX = setup->mScaleX;
    mScaleY = setup->mScaleY;
    mTextures[0] = setup->mTexture;
    mTexturePalettes[0] = setup->mTexturePalette;
    mTextures[1] = setup->mSecondTexture;
    mTexturePalettes[1] = setup->mSecondTexturePalette;
    mMaterial.mColor = setup->mColor;
    mMaterial.mAlpha = setup->mAlpha;
    CEnvEffectFilterBase::SetupFilter(setup);
    mMaterial.mTexture = mTextures[1];
    mMaterial.mTexturePalette = mTexturePalettes[1];
    mMaterial.mRepeatMode = 3;
    mMaterial.mFlipMode = 3;
    BuildMaterial(&mMaterial);
    i = 0;
    mUnk_148 = i;
    mScaleX = setup->mScaleX;
    mScaleY = setup->mScaleY;
    while (i < 2) {
        InitAlphaRamp(&gRecollectionAlphaRamps[i], &mAlphaRamps[i]);
        InitScaleAnimFromPreset(&gRecollectionScaleAnims[i], &mScaleAnims[i]);
        mScaleAnims[i].mValues.mIsPingPong = 1;
        mAlphaRampFrames[i] = 0;
        mScaleAnimFrames[i] = 0;
        i++;
    }
}

void CEnvEvRecollection::Advance() {
    s32 i __attribute__((aligned(4))) = 0;

    while (i < 2) {
        if (mAlphaRamps[i].Advance(0) == 1) {
            mAlphaRampFrames[i] = 0;
        } else {
            mAlphaRampFrames[i]++;
        }
        if (mScaleAnims[i].AdvanceUniform(1) == 1) {
            mScaleAnimFrames[i] = 0;
        } else {
            mScaleAnimFrames[i]++;
        }
        mMaterial.mAlpha = 0x1f;
        i++;
    }
    mUnk_148 += 0x10;
}

void CEnvEvRecollection::SubmitDraw(IDrawableListener *listener) {
    s32 i;
    s32 scaleY;
    s32 scaledHalfWidth;
    s32 scaledHalfHeight;
    s32 layerScaleY;

    i = 0;
    while (i < 2) {
        G3_PushMtx();
        MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
        mMaterial.mTexture = mTextures[i];
        mMaterial.mTexturePalette = mTexturePalettes[i];
        mMaterial.mPolygonId = i + 0x32;
        mMaterial.mAlpha = mAlphaRamps[i].mAlpha;
        BuildMaterial(&mMaterial);
        G3_MtxMode(3);
        G3_Identity();
        scaleY = mScaleY;
        G3_Scale(mScaleX, scaleY, 0);
        G3_MtxMode(1);
        s32 halfWidth __attribute__((aligned(4))) = 0x80000;
        s32 halfHeight = 0x60000;
        scaledHalfWidth = FX_Mul(halfWidth, mScaleAnims[i].mValues.mScaleX);
        s32 dx = -(scaledHalfWidth >> 0xc);
        scaledHalfHeight = FX_Mul(halfHeight, mScaleAnims[i].mValues.mScaleY);
        s32 dy = -(scaledHalfHeight >> 0xc);
        G3_Translate(0x80, 0x60, 0);
        G3_Translate(dx, dy, 0);
        layerScaleY = mScaleAnims[i].mValues.mScaleY;
        G3_Scale(mScaleAnims[i].mValues.mScaleX, layerScaleY, 0x1000);
        MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
        G3_PopMtx(1);
        i++;
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEvRecollection::Stop() {}

s32 CEnvEvRecollection::SetupDraw(s32 depth, struct Vec2 *position) {
    CEnvEffectBase::SetupDraw(depth, position);
}

CEnvEvRecollection::~CEnvEvRecollection() {}
