#include "EnvEffect/Filter/EnvEffectSnowFilter.h"
#include "mi_dma_itcm.h"
#include "EnvEffect/EnvEffectAnims.h"
#include "Graphics/DLChainProcessorRelease.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"

const struct AlphaRampPreset gRecollectionAlphaRamps[2] = {{4, {0, 0}, FIXED12_UNIT, -64, 0},
                                                           {3, {0, 0}, 0, 0x40, FIXED12_UNIT}};

const struct ScaleAnimPreset gRecollectionScaleAnims[2] = {
    {0x1400, 0x1400, 0xc, 0xc, 0x1400, FIXED12_UNIT, 0x1400, FIXED12_UNIT, 0, 0},
    {FIXED12_UNIT, FIXED12_UNIT, 0xc, 0xc, 0x1400, FIXED12_UNIT, 0x1400, FIXED12_UNIT, 0, 0}};

CEnvEvRecollection::CEnvEvRecollection() {}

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
    mMaterial.mRepeatMode = G3_TEX_REPEAT_ST;
    mMaterial.mFlipMode = G3_TEX_FLIP_ST;
    BuildMaterial(&mMaterial);
    i = 0;
    mUnused148 = i;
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
    mUnused148 += 0x10;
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
        G3_MtxMode(GX_MTXMODE_TEXTURE);
        G3_Identity();
        scaleY = mScaleY;
        G3_Scale(mScaleX, scaleY, 0);
        G3_MtxMode(GX_MTXMODE_POSITION);
        s32 halfWidth __attribute__((aligned(4))) = 0x80000;
        s32 halfHeight = 0x60000;
        scaledHalfWidth = FX_Mul(halfWidth, mScaleAnims[i].mValues.mScaleX);
        s32 dx = -(scaledHalfWidth >> 0xc);
        scaledHalfHeight = FX_Mul(halfHeight, mScaleAnims[i].mValues.mScaleY);
        s32 dy = -(scaledHalfHeight >> 0xc);
        G3_Translate(0x80, 0x60, 0);
        G3_Translate(dx, dy, 0);
        layerScaleY = mScaleAnims[i].mValues.mScaleY;
        G3_Scale(mScaleAnims[i].mValues.mScaleX, layerScaleY, FIXED12_UNIT);
        MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
        G3_PopMtx(1);
        i++;
    }
    G3_MtxMode(GX_MTXMODE_TEXTURE);
    G3_Identity();
    G3_MtxMode(GX_MTXMODE_POSITION);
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
