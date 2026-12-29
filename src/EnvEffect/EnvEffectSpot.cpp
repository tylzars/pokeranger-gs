#include "EnvEffect/Filter/EnvEffectFilter.h"
#include "mi_dma_itcm.h"
#include "Graphics/DLChainProcessorRelease.h"
#include "g3_inlines.h"
#include "cache_flush_and_invalidate.h"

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
    mUnusedF0 = 0;
    SetRectAndCenterPivot(-0x40, -0x40, 0x80, 0x80);
}

void CEnvEffectSpot::SetRectAndCenterPivot(s32 x, s32 y, s32 width, s32 height) {
    s32 rectWidth;
    s32 rectHeight;

    mX = x;
    mY = y;
    mWidth = width;
    mHeight = height;
    rectWidth = mWidth;
    mPivotX = rectWidth / 2;
    rectHeight = mHeight;
    mPivotY = rectHeight / 2;
}

void CEnvEffectSpot::SetPosition(struct Vec2 *position, s32 unused) {
    mX = position->mX >> 0xc;
    mY = position->mY >> 0xc;
}

void CEnvEffectSpot::SetScale(struct Vec2 *scale, s32 unused) {
    s32 newScale;

    newScale = ((s64) scale->mX & -0x1000) / mWidth;
    mScale = newScale;
    mPulseScaleOffset = MUL_FIXED12_ROUNDED(newScale, 2);
}

static inline void SetUnusedSpotFlag(CEnvEffectSpot *spot, s32 isSet) {
    if (!isSet) {
        spot->mUnusedF0 = 0;
    } else {
        spot->mUnusedF0 = 1;
    }
}

#pragma opt_propagation off
void CEnvEffectSpot::Setup(void *data) {
    struct SpotSetup *setup = (struct SpotSetup *) data;
    s32 unused;
    CTexture *texture;
    struct TexturePalette *texturePalette;
    struct EnvEffectQuad quad;
    s32 baseTextureSize;

    SetRectAndCenterPivot(setup->mX, setup->mY, setup->mWidth, setup->mHeight);
    SetUnusedSpotFlag(this, setup->mUnusedSpotFlag);
    baseTextureSize = 8;
    texture = setup->mTexture;
    texturePalette = setup->mTexturePalette;
    mTextures[1] = texture;
    mTexturePalettes[1] = texturePalette;
    mTextures[0] = setup->mPulseTexture;
    mTexturePalettes[0] = setup->mPulseTexturePalette;
    mTextureWidth = baseTextureSize << texture->mWidthCode;
    mTextureHeight = baseTextureSize << texture->mHeightCode;
    mScale = FIXED12_UNIT;
    mPulseScaleOffset = 0x800;
    mPolygonId = 0x3f;
    mMaterial.mTexture = texture;
    mMaterial.mTexturePalette = texturePalette;
    mMaterial.mPolygonId = mPolygonId;
    mMaterial.mRepeatMode = G3_TEX_REPEAT_NONE;
    mMaterial.mFlipMode = G3_TEX_FLIP_NONE;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = setup->mAlpha;
    mMaterial.mPolygonFlags = GX_POLYGON_ATTR_MISC_XLU_DEPTH_UPDATE;
    mMaterial.mColor = 0x7ed6;
    InitMaterial(&mMaterial);
    quad.mUnused02 = 2;
    quad.mUnused00 = 0;
    quad.mTexS = 0;
    quad.mTexT = 0;
    quad.mUnused14 = 0;
    quad.mUnused18 = 0;
    quad.mBufferSize = ((baseTextureSize * 2 + 3) & ~3) + baseTextureSize * 8 + 32;
    quad.mWidth = mWidth;
    quad.mHeight = mWidth;
    quad.mTextureWidth = mTextureWidth;
    quad.mTextureHeight = mTextureHeight;
    InitQuad(&quad, 0);
}

#pragma opt_propagation reset

void CEnvEffectSpot::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectSpot::Update(u32 frameCount) {
    mCounter = (u16) (++mCounter);
}

void CEnvEffectSpot::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    s32 i;
    s32 scale;
    s32 pivotX;
    s32 pivotY;
    s32 sine;
    s32 scaledX;
    s32 scaledY;
    s32 offsetY;
    s32 offsetX;
    IDrawableListener *doneListener;

    keptListener = listener;
    if (mVisible == TRUE) {
        if (mQuadListSizes[0] != 0) {
            for (i = 0; i < 2; i++) {
                G3_MtxMode(GX_MTXMODE_TEXTURE);
                G3_Identity();
                G3_MtxMode(GX_MTXMODE_POSITION);
                mMaterial.mTexture = (mTextures[i]);
                mMaterial.mTexturePalette = (mTexturePalettes[i]);
                if (i == 0) {
                    mMaterial.mAlpha = 0x1f;
                    mMaterial.mPolygonFlags = 0;
                } else {
                    mMaterial.mAlpha = 1;
                    mMaterial.mPolygonFlags = GX_POLYGON_ATTR_MISC_XLU_DEPTH_UPDATE;
                }
                BuildMaterial(&mMaterial);
                DC_FlushRange(mMaterialList, mMaterialListSize);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                G3_PushMtx();
                scale = mScale;
                pivotX = mPivotX << 0xc;
                pivotY = mPivotY << 0xc;
                if (i == 0) {
                    offsetX = scale + mPulseScaleOffset;
                    sine = FX_SinCosTable_[((u16) (mCounter << 8) >> 4) * 2];
                    scale = offsetX + (MUL_FIXED12_ROUNDED(sine, 0x114) + 0x114);
                }
                scaledX = MUL_FIXED12_ROUNDED(pivotX, scale);
                scaledY = MUL_FIXED12_ROUNDED(pivotY, scale);
                offsetX = scaledX >> 0xc;
                offsetY = scaledY >> 0xc;
                G3_Translate(mX - offsetX, mY - offsetY, 0);
                G3_Translate(offsetX, offsetY, 0);
                G3_Translate(-offsetX, -offsetY, 0);
                G3_Scale(scale, scale, FIXED12_UNIT);
                MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
                G3_PopMtx(1);
            }
        }
        G3_MtxMode(GX_MTXMODE_TEXTURE);
        G3_Identity();
        G3_MtxMode(GX_MTXMODE_POSITION);
    }
    doneListener = keptListener;
    if (!doneListener) {
        return;
    }
    doneListener->OnDrawDone();
}

s32 CEnvEffectSpot::SetupDraw(s32 depth, struct Vec2 *camera) {
    CEnvEffectBase::SetupDraw(depth, camera);
}

s32 CEnvEffectSpot::GetEffectId() {
    return 0xe8;
}

CEnvEffectSpot::~CEnvEffectSpot() {}
