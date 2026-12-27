#include "unk_plain_types.h"
#include "main/code_0203135c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02031c6c.h"
#include "mi_dma_itcm.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "main/code_02026a44.h"
#include "registers.h"
#include "main/code_02023f64.h"

typedef s32 (*FN)(...);

CEnvEffectGimickStorm::CEnvEffectGimickStorm() {
    mParticleSprites = NULL;
}

void CEnvEffectGimickStorm::ResetWithEffectId(s32 effectId) {
    mEffectId = effectId;
    Reset();
}

void CEnvEffectGimickStorm::Reset() {
    s32 i;

    CEnvEffectBase::Reset();
    i = 0;
    mEffectId = 0x37;
    mInstanceIndex = i;
    mUnusedFC = i;
    do {
        mParamRecords[i] = NULL;
        mAnimRecords[i] = NULL;
        i++;
    } while (i < 4);
    mParticleCount = 0xa;
    mDepthCount = 0xa;
    mParticles = (struct GimickStormParticle *) AllocMemory(mParticleCount * 0x54, 4);
    mParticleSprites = (struct GimickStormSprite *) AllocMemory(mParticleCount * 0x24, 4);
}

void CEnvEffectGimickStorm::Setup(void *data) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) data;
    s32 i __attribute__((aligned(4)));
    struct EnvEffectParamRecord *record;
    CTexture *texture;
    struct EnvEffectParamRecord *materialRecord;

    SetRectAndPivot(setup->mX, setup->mY, setup->mParamRecord->mWidth, setup->mParamRecord->mHeight, ENV_PIVOT_CENTER);
    i = 0;
    mUnusedFC = setup->mUnk_28;
    while (i < 4) {
        mParamRecords[i] = setup->mParamRecords[i];
        mAnimRecords[i] = setup->mAnimRecords[i];
        i++;
    }
    record = setup->mParamRecord;
    mParamRecord = record;
    mTimer = record->mDuration;
    mAnimRecord = setup->mAnimRecord;
    texture = setup->mTexture;
    if (texture) {
        mTexture = texture;
        mTexturePalette = setup->mTexturePalette;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
    } else {
        mTextureHeight = 0x10;
        mTextureWidth = 0x10;
    }
    materialRecord = setup->mParamRecord;
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0x10;
    mMaterial.mRepeatMode = G3_TEX_REPEAT_NONE;
    mMaterial.mFlipMode = G3_TEX_FLIP_NONE;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = materialRecord->mAlpha;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    mQuad.mUnused00 = 0;
    mQuad.mUnused02 = 0;
    mQuad.mBufferSize = 0x38;
    mQuad.mUnused14 = 0;
    mQuad.mUnused18 = 0;
    mQuad.mTexS = materialRecord->mTexS;
    mQuad.mTexT = materialRecord->mTexT;
    mQuad.mWidth = mWidth;
    mQuad.mHeight = mHeight;
    mQuad.mTextureWidth = mTextureWidth;
    mQuad.mTextureHeight = mTextureHeight;
    InitQuad(&mQuad, 0);
    InitParticles(0);
    mUnused180 = 1;
    mWrapCheckFrames = 1;
    mAnimRecord->InitScaleAnim(&mScaleAnim);
    mParamRecord->InitFade(&mFadeInRamp, 1);
    mState = GIMICK_STORM_STATE_IDLE;
    mUpdateFrames = 0;
    mVisible = FALSE;
}

void CEnvEffectGimickStorm::Release() {
    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mParticleSprites != NULL) {
        delete mParticleSprites;
        mParticleSprites = NULL;
    }
    mCounter = 0;
}

const struct AlphaRampPreset gGimickStormFadeOutRamp = {2, {0, 0}, 0x800, -32, 0};
const struct AlphaRampPreset gGimickStormFadeInRamp = {1, {0, 0}, 0x200, 0x20, 0x800};

static inline s32 RandGlobal15(void) {
    return RandFromContext16(&gRandContext, 0) & 0x7fff;
}

BOOL CEnvEffectGimickStorm::AdvanceParticles() {
    BOOL allGone = FALSE;
    s32 goneCount = 0;
    s32 phase = mWrapCheckFrames % 8;
    s32 viewX = mViewX;
    s32 viewY = mViewY;
    struct GimickStormSprite *sprite = mParticleSprites;
    struct GimickStormParticle *particle = mParticles;

    for (s32 i = 0; i < mParticleCount; i++) {
        if (particle->mPresent == FALSE) {
            sprite++;
            goneCount++;
            particle++;
            continue;
        }
        BOOL wrapped = FALSE;
        Vec2 position __attribute__((aligned(4)));
        position.mX = sprite->mPositionX + sprite->mVelocityX;
        position.mY = sprite->mPositionY + sprite->mVelocityY;
        sprite->mPositionX = position.mX;
        sprite->mPositionY = position.mY;
        sprite->mX = (sprite->mPositionX >> 0xc) - viewX;
        sprite->mY = (sprite->mPositionY >> 0xc) - viewY;
        if (i % 8 == phase) {
            if (sprite->mY < -0x60) {
                sprite->mPositionY = viewY + (RandGlobal15() % 16 + 0xf0) << 0xc;
                wrapped = TRUE;
            } else if (sprite->mY > 0x120) {
                sprite->mPositionY = viewY + (-0x30 - RandGlobal15() % 16) << 0xc;
                wrapped = TRUE;
            }
            if (sprite->mX < -0x20) {
                sprite->mPositionX = viewX + (RandGlobal15() % 16 + 0x120) << 0xc;
                wrapped = TRUE;
            } else if (sprite->mX > 0x120) {
                sprite->mPositionX = viewX + (-0x20 - RandGlobal15() % 16) << 0xc;
                wrapped = TRUE;
            }
        }
        if (wrapped == TRUE) {
            if (mEnabled == FALSE) {
                particle->mPresent = FALSE;
            }
            InitAlphaRamp(&gGimickStormFadeInRamp, &particle->mFade);
            mAnimRecord->InitScaleAnim(&particle->mScaleAnim);
        } else {
            particle->mFade.Advance(0);
            particle->mScaleAnim.AdvanceUniform(1);
        }
        sprite->mAlpha = particle->mFade.mAlpha;
        sprite->mScaleX = particle->mScaleAnim.mValues.mScaleX;
        sprite->mScaleY = particle->mScaleAnim.mValues.mScaleY;
        particle++;
        sprite++;
    }
    mWrapCheckFrames++;
    if (goneCount == mParticleCount) {
        allGone = TRUE;
    }
    return allGone;
}

void CEnvEffectGimickStorm::Update(u32 frameCount) {
    s32 state;

    state = mState;
    switch (state) {
        case GIMICK_STORM_STATE_START:
            Start();
            break;
        case GIMICK_STORM_STATE_RUN:
            AdvanceParticles();
            break;
        case GIMICK_STORM_STATE_FADE_OUT:
            AdvanceParticles();
            if (mFadeOutRamp.Advance(0) == 1) {
                mState = GIMICK_STORM_STATE_DONE;
            }
            mAlpha = mFadeOutRamp.mAlpha;
            break;
        case GIMICK_STORM_STATE_DONE:
            mState = GIMICK_STORM_STATE_IDLE;
            break;
    }
    mUpdateFrames = mUpdateFrames + 1;
}

typedef s32 (*FN)(...);

void CEnvEffectGimickStorm::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    struct GimickStormSprite *sprite;
    s32 i;
    u32 spriteAlpha;
    u32 alphaLimit;
    s32 translateY;
    s32 scaleY;
    IDrawableListener *doneListener;

    keptListener = listener;
    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        i = 0;
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = i;
        G3_MtxMode(1);
        sprite = mParticleSprites;
        while (i < mParticleCount) {
            G3_PushMtx();
            spriteAlpha = sprite->mAlpha;
            alphaLimit = mAlpha;
            if (spriteAlpha > alphaLimit) {
                mMaterial.mAlpha = alphaLimit;
            } else {
                mMaterial.mAlpha = spriteAlpha;
            }
            BuildMaterial(&mMaterial);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            translateY = sprite->mY;
            G3_Translate(sprite->mX, translateY, 0);
            scaleY = sprite->mScaleY;
            G3_Scale(sprite->mScaleX, scaleY, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            sprite++;
            i++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    doneListener = keptListener;
    if (!doneListener) {
        return;
    }
    doneListener->OnDrawDone();
}

void CEnvEffectGimickStorm::InitParticles(s32 unused) {
    struct GimickStormSprite *sprite;
    struct GimickStormParticle *particle;
    u32 unusedSecond;
    s32 randomX;
    u32 unusedThird;
    s32 randomSpeed;

    s32 i __attribute__((aligned(4))) = 0;
    sprite = mParticleSprites;
    particle = mParticles;
    while (i < mParticleCount) {
        sprite->mAlpha = 0x10;
        sprite->mColor = 0x7fff;
        sprite->mX = i % 0xa * 0x24 + ((randomX = 0x7fff & RandFromContext16(&gRandContext, 0)) % 0x10 - 8);
        sprite->mY = ((i & 0xfff0) >> 4) * 0xc - 0x100;
        sprite->mPositionX = sprite->mX + mViewX << 0xc;
        sprite->mPositionY = sprite->mY + mViewY << 0xc;
        sprite->mVelocityX = 0;
        randomSpeed = 0x7fff & RandFromContext16(&gRandContext, 0);
        sprite->mVelocityY = (randomSpeed % 8 << 0xa) + 0x4000;
        sprite++;
        InitAlphaRamp(&gGimickStormFadeInRamp, &particle->mFade);
        mAnimRecord->InitScaleAnim(&particle->mScaleAnim);
        particle->mPresent = TRUE;
        particle++;
        i++;
    }
}

struct Vec2WithDestructor : public Vec2 {
    ~Vec2WithDestructor() {}
};

s32 CEnvEffectGimickStorm::SetupDraw(s32 depth, struct Vec2 *camera) {
    Vec2WithDestructor position;

    G3_RestoreMtx(0);
    position.mX = camera->mX >> 0xc;
    position.mY = camera->mY >> 0xc;
    mViewX = position.mX - 0x80;
    mViewY = position.mY - 0x60;
    position.mX -= 0x80;
    position.mY -= 0x60;
    G3_Translate(position.mX, position.mY, depth + mDepthCount);
    if (mVisible == FALSE) {
        CEnvEffectBase::SetVisible(TRUE, -1);
        InitParticles(0);
    }
    return mDepthCount;
}

void CEnvEffectGimickStorm::Start() {
    if (mState == GIMICK_STORM_STATE_IDLE) {
        InitParticles(0);
        mAlpha = 0x1f;
    }
    mState = GIMICK_STORM_STATE_RUN;
    mEnabled = TRUE;
}

void CEnvEffectGimickStorm::Stop() {
    InitAlphaRamp(&gGimickStormFadeOutRamp, &mFadeOutRamp);
    mState = GIMICK_STORM_STATE_FADE_OUT;
    mEnabled = FALSE;
}

void CEnvEffectGimickStorm::SetEffectId(s32 effectId) {
    mEffectId = effectId;
}

CEnvEffectGimickStorm::~CEnvEffectGimickStorm() {}

CEnvEffMassPrimBase::CEnvEffMassPrimBase() {
    mParticles = NULL;
    mParticleSprites = NULL;
    mIsPlaced = FALSE;
    mIsFadedIn = TRUE;
}

void CEnvEffMassPrimBase::InitMaterialAndQuad(struct EnvEffectParamRecord *record) {
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0x10;
    mMaterial.mRepeatMode = G3_TEX_REPEAT_NONE;
    mMaterial.mFlipMode = G3_TEX_FLIP_NONE;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = record->mAlpha;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = record->mRed | (record->mGreen << 5) | (record->mBlue << 0xa);
    InitMaterial(&mMaterial);
    mQuad.mUnused00 = 0;
    mQuad.mUnused02 = 0;
    mQuad.mBufferSize = 0x38;
    mQuad.mUnused14 = 0;
    mQuad.mUnused18 = 0;
    mQuad.mTexS = record->mTexS;
    mQuad.mTexT = record->mTexT;
    mQuad.mWidth = mWidth;
    mQuad.mHeight = mHeight;
    mQuad.mTextureWidth = mTextureWidth;
    mQuad.mTextureHeight = mTextureHeight;
    InitQuad(&mQuad, 0);
}

void CEnvEffMassPrimBase::SetPartSizeAndPivot(s32 part, s32 width, s32 height, u8 pivotMode) {
    s32 partWidth;
    s32 partHeight;

    mWidths[part] = width;
    mHeights[part] = height;
    if (pivotMode == ENV_PIVOT_TOP) {
        partWidth = mWidths[part];
        mPivotXs[part] = partWidth / 2;
        mPivotYs[part] = 0;
    } else {
        if (pivotMode == ENV_PIVOT_BOTTOM) {
            mPivotXs[part] = mWidths[part] / 2;
            mPivotYs[part] = mHeights[part];
        } else {
            mPivotXs[part] = mWidths[part] / 2;
            partHeight = mHeights[part];
            mPivotYs[part] = partHeight / 2;
        }
    }
    mFixedPivotXs[part] = mPivotXs[part] << 0xc;
    mFixedPivotYs[part] = mPivotYs[part] << 0xc;
}

void CEnvEffMassPrimBase::SetPartTexture(s32 part, CTexture *texture, struct TexturePalette *texturePalette) {
    if (texture) {
        mTextures[part] = texture;
        mTexturePalettes[part] = texturePalette;
        mTextureWidths[part] = 8 << mTextures[part]->mWidthCode;
        mTextureHeights[part] = 8 << mTextures[part]->mHeightCode;
        return;
    }
    mTextures[part] = NULL;
    mTexturePalettes[part] = NULL;
    mTextureWidths[part] = mTextureHeights[part] = 0x10;
}

void CEnvEffMassPrimBase::InitPartMaterialAndQuad(s32 part, struct EnvEffectParamRecord *record) {
    s32 index __attribute__((aligned(4))) = part;

    mMaterials[index].mTexture = mTextures[index];
    mMaterials[index].mTexturePalette = mTexturePalettes[index];
    mMaterials[index].mPolygonId = 0x10;
    mMaterials[index].mRepeatMode = G3_TEX_REPEAT_NONE;
    mMaterials[index].mFlipMode = G3_TEX_FLIP_NONE;
    mMaterials[index].mPaletteIndex = 0;
    mMaterials[index].mAlpha = record->mAlpha;
    mMaterials[index].mPolygonFlags = 0;
    mMaterials[index].mColor = record->mRed | (record->mGreen << 5) | (record->mBlue << 0xa);
    mQuads[index].mUnused00 = 0;
    mQuads[index].mUnused02 = 0;
    mQuads[index].mBufferSize = 0x38;
    mQuads[index].mUnused14 = 0;
    mQuads[index].mUnused18 = 0;
    mQuads[index].mTexS = record->mTexS;
    mQuads[index].mTexT = record->mTexT;
    mQuads[index].mWidth = mWidths[index];
    mQuads[index].mHeight = mHeights[index];
    mQuads[index].mTextureWidth = mTextureWidths[index];
    mQuads[index].mTextureHeight = mTextureHeights[index];
    InitQuad(&mQuads[index], part + 1);
}

void CEnvEffMassPrimBase::StartFade(s32 isFadeIn, s32 frameCount) {
    s32 frames;
    s32 levelStart;
    s32 fixedMaxAlpha;
    s32 goalLevel;
    s32 fadeOutMaxAlpha;
    AlphaRampPreset ramp;

    if (frameCount > 1) {
        frames = frameCount << 0xc;
        ramp.mLevelPerFrame = (0x1000000 / (s64) frames);
        if (isFadeIn == TRUE) {
            ramp.mMode = ALPHA_RAMP_RISE;
            levelStart = 0;
            ramp.mGoalLevel = mMaxAlpha;
            fixedMaxAlpha = mMaxAlpha << 0xc;
            goalLevel = ((levelStart << 32 | 0x1f000000) / (s64) fixedMaxAlpha);
        } else {
            ramp.mMode = ALPHA_RAMP_FALL;
            ramp.mGoalLevel = 0;
            ramp.mLevelPerFrame = -ramp.mLevelPerFrame;
            fadeOutMaxAlpha = mMaxAlpha << 0xc;
            levelStart = (0x1f000000 / (s64) fadeOutMaxAlpha);
            goalLevel = 0;
        }
        ramp.mGoalLevel = goalLevel;
        ramp.mLevel = levelStart;
        InitAlphaRamp(&ramp, &mFade);
        return;
    }
    if (isFadeIn == TRUE) {
        mAlpha = mMaxAlpha;
        CEnvEffectBase::SetVisible(TRUE, -1);
        mIsFadedIn = TRUE;
        return;
    }
    mAlpha = 1;
    CEnvEffectBase::SetVisible(FALSE, -1);
    mIsFadedIn = FALSE;
}

s32 CEnvEffMassPrimBase::AdvanceFade() {
    u32 alpha;

    mFade.Advance(0);
    alpha = mFade.mAlpha;
    if (alpha > 1) {
        CEnvEffectBase::SetVisible(TRUE, -1);
    } else {
        CEnvEffectBase::SetVisible(FALSE, -1);
    }
    return alpha;
}

void CEnvEffMassPrimBase::ResetFade() {
    SetAlphaRampLevel(0x1000, &mFade);
}

void CEnvEffMassPrimBase::Release() {
    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mParticleSprites == NULL) {
        return;
    }
    delete mParticleSprites;
    mParticleSprites = NULL;
}

void CEnvEffMassPrimBase::InitParticles(s32 unused) {}
