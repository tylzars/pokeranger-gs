#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "main/code_0202b3ec.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_0202bfd0.h"
#include "code_020714b8.h"
#include "code_0207178c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_02013b3c.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_0202ccb0.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_02026a44.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02023108.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"

typedef s32 (*FN)(...);

CEnvEffectLenzFlare::CEnvEffectLenzFlare() {
    mTextureWidth = 0;
    mTextureHeight = 0;
    mY = 0;
    mX = 0;
}

void CEnvEffectLenzFlare::Reset() {
    CEnvEffectBase::Reset();
    mTextureWidth = 0;
    mTextureHeight = 0;
    mUnusedEC = 0;
    mKindValues.mY = 0;
    mUnused448 = 0;
    mUnused450 = 0;
    mUnused454 = 0;
    mUnused458 = 0;
    mKindRed = mKindGreen = mKindBlue = 0x1f;
    SetPartSizeAndPivot(0x40, 0x40, 0x80, 0x80);
}

const struct AlphaRampPreset gLenzFlareAlphaRamps[3] = {
    {2, {0, 0}, 0x1000, -128, 0}, {1, {0, 0}, 0, 0x80, 0x1000}, {2, {0, 0}, 0x20, -256, 0}};

const s32 gLenzFlareColors[11] = {0x2a9c, 0x5b3f, 0x23e8, 0x7fff, 0x7fff, 0x7fff,
                                  0x7fff, 0x7fff, 0x5210, 0x5210, 0x5210};

const s32 gLenzFlareMaterialIndices[11] = {2, 1, 1, 1, 2, 2, 1, 1, 3, 0, 3};

const s32 gLenzFlareScales[11] = {0x1000, 0xb33, 0x1000, 0x800, 0x1000, 0x1000, 0x1000, 0x1800, 0x800, 0x1000, 0x1000};

const struct ScaleAnimPreset gSingleFlareScaleAnim = {0x1000, 0x1000, 0, 0xcc, 0x1199, 0x1000, 0x1199, 0x1000, 0, 0xcc};

const s16 gLenzFlareDistances[11] = {0x18, 0x1e, 0x26, 0x2e, 0x48, 0x5c, 0x64, 0x70, 0x82, 0x94, 0xa0};

void CEnvEffectLenzFlare::InitParticles(s32 unused) {
    s32 i;
    struct LenzFlareSprite *flare;
    s32 offsetX;

    i = 0;
    mWork->mUnused00 = i;
    mWork->mUnused02 = 0xb;
    mWork->mUnused04 = 0xb;
    mWork->mAlphaLimit = 0x1f;
    mWork->mUnused6C4 = 0x1000;
    mLineRoll = 0xaab;
    mLineYaw = i;
    if (mFlareCount > 0) {
        do {
            flare = &mWork->mSprites[i];
            flare->mUnused38 = 0;
            flare->mAlpha = 0x1f;
            if (mKindValues.mY == 1) {
                flare->mColor = 0x7fff;
                flare->mBaseDistance = -0x4000;
                InitScaleAnimFromPreset(&gSingleFlareScaleAnim, &flare->mScaleAnim);
                flare->mScaleAnim.mValues.mIsPingPong = TRUE;
                flare->mBaseScale = 0x1000;
            } else {
                flare->mColor = gLenzFlareColors[i];
                flare->mBaseDistance = -(gLenzFlareDistances[i] << 0xc);
                flare->mBaseScale = gLenzFlareScales[i];
            }
            offsetX = flare->mBaseDistance;
            flare->mDistance = offsetX;
            flare->mPosition.x = offsetX;
            flare->mPosition.y = 0;
            if (mKindValues.mY == 1) {
                flare->mMaterialIndex = 0;
                flare->mPolygonId = 0x30;
            } else {
                flare->mMaterialIndex = gLenzFlareMaterialIndices[i];
                flare->mPolygonId = i + 0x31;
            }
            flare->mX = mX;
            flare->mY = mY + i * 0x20;
            flare->mPosition.y = 0;
            flare->mPosition.z = 0;
            flare->mScale = 0x1000;
            InitAlphaRamp(&gLenzFlareAlphaRamps[2], &flare->mFade);
            i++;
        } while (i < mFlareCount);
    }
    SetLensFlareKind(0, 0);
}

void CEnvEffectLenzFlare::Setup(void *setupData) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) setupData;
    s32 i;
    struct EnvEffectParamRecord *record __attribute__((aligned(4)));

    mSourcePoint.x = 0x100000;
    mSourcePoint.z = 0;
    mSourcePoint.y = 0;
    mUnused414 = 0;
    mUnused410 = 0;
    mSourceYaw = 0;
    mSourceRoll = 0;
    mWork = (struct LenzFlareWork *) AllocMemory(0x6c8, 4);
    if (setup->mEffectId == 0xea) {
        mKindValues.mY = 1;
        mFlareCount = 1;
        mSpread = 0x33;
        mFlareAlpha = 0x1f;
    } else {
        mKindValues.mY = 0;
        mFlareCount = 0xb;
        mSpread = 0x1000;
        mGoalSpread = 0x3000;
        mUnused3E8 = 0x28;
        mFlareAlpha = 1;
    }
    SetEffectId(0xeb);
    mViewDot = 0xe66;
    mPrevViewDot = 0xe66;
    mParamRecord = setup->mParamRecord;
    mAnimRecord = setup->mAnimRecord;
    SetRectAndPivot(setup->mX, setup->mY, setup->mParamRecord->mWidth, setup->mParamRecord->mHeight, ENV_PIVOT_CENTER);
    SetTexture(setup->mTexture, setup->mTexturePalette);
    InitMaterialAndQuad(setup->mParamRecord);
    for (i = 0; i < 4; i++) {
        record = setup->mParamRecords[i];
        if (record != NULL) {
            mParamRecords[i] = record;
            mAnimRecords[i] = setup->mAnimRecords[i];
            mTextures[i] = setup->mTextures[i];
            mTexturePalettes[i] = setup->mTexturePalettes[i];
            SetPartSizeAndPivot(i, mParamRecords[i]->mWidth, mParamRecords[i]->mHeight, mParamRecords[i]->mPivotMode);
            SetPartTexture(i, mTextures[i], mTexturePalettes[i]);
            InitPartMaterialAndQuad(i, mParamRecords[i]);
        }
    }
    InitParticles(0);
    mKindValues.mX = 0;
    mCounter = 0;
    mAlpha = 0x1e;
    ResetFade();
    SetEnabled(TRUE);
    SetVisible(FALSE, -1);
}

void CEnvEffectLenzFlare::Release() {
    CEnvEffectBase::Release();
    if (mWork == NULL) {
        return;
    }
    delete mWork;
    mWork = NULL;
}

const struct LenzFlareAxis gLenzFlareNegZAxis = {{0, 0, -4096}};

void CEnvEffectLenzFlare::Update(u32 elapsed) {
    s32 rollIndex;
    s32 yawIndex;
    s32 pitchIndex;
    s32 i;
    struct LenzFlareSprite *flare;
    s32 sourceYawIndex;
    Vec3 *offset;
    s32 sourceRollIndex;
    Vec3 *rotated;
    Vec3 *direction;
    s32 threshold;
    s32 level;
    s32 axisDot;
    s32 dotChange;
    s32 base;
    s32 square;
    s32 scaledSquare;
    s32 goal;
    s32 goalChange;
    u32 rampAlpha;
    s32 flareAlpha;
    s32 spread;
    s32 goalSpread;
    s32 smallerSpread;
    s32 largerSpread;
    MtxFx43 rotation;
    Vec3 point;
    Vec3 flarePoint;
    MtxFx43 rollMatrix;
    struct LenzFlareAxis axis;
    struct LenzFlareAxis negZAxis;

    if (mEnabled == FALSE) {
        return;
    }
    if (mKindValues.mX == 0) {
        mKindValues.mX = 1;
        CEnvEffectBase::SetVisible(TRUE, -1);
        if (mKindValues.mY == 1) {
            mInstanceIndex = 0;
        } else {
            mInstanceIndex = 1;
        }
    }
    MTX_Identity43_(&rotation);
    rollIndex = mLineRoll >> 4 << 1;
    MTX_RotZ43_(&rotation, (FX_SinCosTable_)[rollIndex], (FX_SinCosTable_)[rollIndex + 1]);
    MTX_Identity43_(&mLineMatrix);
    yawIndex = mLineYaw >> 4 << 1;
    MTX_RotY43_(&mLineMatrix, (FX_SinCosTable_)[yawIndex], (FX_SinCosTable_)[yawIndex + 1]);
    MTX_Concat43(&rotation, &mLineMatrix, &mLineMatrix);
    MTX_Identity43_(&rotation);
    pitchIndex = mLinePitch >> 4 << 1;
    MTX_RotX43_(&rotation, (FX_SinCosTable_)[pitchIndex], (FX_SinCosTable_)[pitchIndex + 1]);
    MTX_Concat43(&rotation, &mLineMatrix, &mLineMatrix);
    i = 0;
    if (mFlareCount > 0) {
        negZAxis = gLenzFlareNegZAxis;
        do {
            flare = &mWork->mSprites[i];
            flare->mPosition.x = flare->mDistance;
            MTX_MultVec43(&flare->mPosition, &mLineMatrix, &flarePoint);
            MTX_Identity43_(&mSourceMatrix);
            sourceYawIndex = mSourceYaw >> 4 << 1;
            MTX_RotY43_(&mSourceMatrix, (FX_SinCosTable_)[sourceYawIndex], (FX_SinCosTable_)[sourceYawIndex + 1]);
            MTX_MultVec43(&mSourcePoint, &mSourceMatrix, &point);
            offset = &point;
            VEC_Add(&flarePoint, offset, offset);
            MTX_Identity43_(&rollMatrix);
            sourceRollIndex = mSourceRoll >> 4 << 1;
            MTX_RotZ43_(&rollMatrix, (FX_SinCosTable_)[sourceRollIndex], (FX_SinCosTable_)[sourceRollIndex + 1]);
            rotated = &point;
            MTX_MultVec43(rotated, &rollMatrix, rotated);
            flare->mX = (point.x >> 0xc) + 0x80;
            flare->mY = (-point.y >> 0xc) + 0x18;
            if (i == 0) {
                if (mCounter % 4 == 0) {
                    mPrevViewDot = mViewDot;
                    axis = negZAxis;
                    direction = &point;
                    VEC_Normalize(direction, direction);
                    mViewDot = VEC_DotProduct(&point, (Vec3 *) &axis);
                }
            }
            flare->mDistance = MUL_FIXED12_ROUNDED(mSpread, flare->mBaseDistance);
            if (mKindValues.mY == 1) {
                UpdateSingleFlareVisibility();
            } else if (i == 0) {
                level = flare->mFade.mLevel;
                threshold = mIsInView == TRUE ? 0xeeb : 0xf33;
                mUnused3E8 = mViewDot;
                if (mViewDot <= threshold) {
                    if (mIsInView == TRUE) {
                        InitAlphaRamp(&gLenzFlareAlphaRamps[0], &flare->mFade);
                        flare->mFade.mLevel = level;
                    }
                    mIsInView = FALSE;
                } else {
                    if (mVisible == FALSE) {
                        if (mIsInView == FALSE) {
                            mUnused3F0 = 0;
                            mIsInView = TRUE;
                            mUnused3E8 = 0x28;
                            InitAlphaRamp(&gLenzFlareAlphaRamps[1], &flare->mFade);
                            flare->mFade.mLevel = mWork->mAlphaLimit;
                        }
                    }
                    CEnvEffectBase::SetVisible(TRUE, -1);
                    axisDot = mViewDot;
                    dotChange = axisDot - mPrevViewDot;
                    if (dotChange < 0) {
                        dotChange = -dotChange;
                    }
                    if (dotChange > 4) {
                        base = MUL_FIXED12_ROUNDED(0x1333 - axisDot, 0x4000) - 0x66;
                        square = MUL_FIXED12_ROUNDED(base, base);
                        scaledSquare = MUL_FIXED12_ROUNDED(square, 0x1800);
                        goal = MUL_FIXED12_ROUNDED(scaledSquare, scaledSquare);
                        if (goal > 0x5c00) {
                            goal = 0x5c00;
                        }
                        goalChange = goal - mGoalSpread;
                        if (goalChange < 0) {
                            goalChange = -goalChange;
                        }
                        if (goalChange > 0xd) {
                            mGoalSpread = goal & ~7;
                        }
                    }
                }
                flare->mFade.Advance(0);
                rampAlpha = flare->mFade.mAlpha;
                flareAlpha = rampAlpha;
                if (rampAlpha <= 1) {
                    CEnvEffectBase::SetVisible(FALSE, -1);
                }
                mFlareAlpha = flareAlpha;
                goalSpread = mGoalSpread;
                spread = mSpread;
                if (spread < goalSpread) {
                    largerSpread = MUL_FIXED12_ROUNDED(spread, 0x1099);
                    mSpread = largerSpread;
                    if (largerSpread >= mGoalSpread) {
                        mSpread = mGoalSpread;
                    }
                } else if (spread > goalSpread) {
                    smallerSpread = MUL_FIXED12_ROUNDED(spread, 0xf66);
                    mSpread = smallerSpread;
                    if (smallerSpread <= mGoalSpread) {
                        mSpread = mGoalSpread;
                    }
                }
                mCounter++;
            }
            if (mKindValues.mY == 0) {
                flare->mScale = flare->mBaseScale;
                flare->mAlpha = mFlareAlpha;
            } else {
                flare->mScaleAnim.AdvanceBoth();
                flare->mScale = flare->mScaleAnim.mValues.mScaleX;
            }
            i++;
        } while (i < mFlareCount);
    }
    mLineYaw = (u16) -mSourceYaw;
    if (mKindValues.mY != 0) {
        return;
    }
    UpdateAlphaLimit();
}

static inline s32 MulFixed(s32 first, s32 second) {
    return FX_Mul(first, second);
}

void CEnvEffectLenzFlare::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    s32 isVisible;
    s32 isEnabled;
    s32 materialIndex;
    struct LenzFlareSprite *flare;
    s32 i;
    u32 alphaLimit;
    u32 alpha;
    s32 pivotX;
    s32 pivotY;
    s32 scale;
    IDrawableListener *doneListener;

    keptListener = listener;
    i = 0;
    if (mQuadListSizes[0] != 0) {
        isVisible = mVisible;
        if (isVisible == TRUE) {
            isEnabled = mEnabled;
            if (isEnabled == TRUE) {
                reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 4;
                *(vu16 *) 0x4000340 = 1;
                flare = mWork->mSprites;
                while (i < mFlareCount) {
                    G3_MtxMode(3);
                    G3_Identity();
                    G3_MtxMode(1);
                    materialIndex = flare->mMaterialIndex;
                    alphaLimit = mKindValues.mY == 0 ? mWork->mAlphaLimit : mAlpha;
                    alpha = flare->mAlpha;
                    if (alpha > alphaLimit) {
                        mMaterials[materialIndex].mAlpha = alphaLimit;
                    } else {
                        mMaterials[materialIndex].mAlpha = alpha;
                    }
                    mMaterials[materialIndex].mColor = flare->mColor;
                    mMaterials[materialIndex].mPolygonId = flare->mPolygonId;
                    mMaterials[materialIndex].mPolygonFlags = 0x800;
                    BuildMaterial(&mMaterials[materialIndex]);
                    MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                    BuildQuad(&mQuads[materialIndex], 0);
                    G3_PushMtx();
                    pivotX = MulFixed(mFixedPivotXs[materialIndex], flare->mScale);
                    pivotY = MulFixed(mFixedPivotYs[materialIndex], flare->mScale);
                    G3_Translate(flare->mX, flare->mY, 0);
                    s32 offsetX = pivotX >> 0xc;
                    s32 offsetY = pivotY >> 0xc;
                    G3_Translate(-offsetX, -offsetY, 0);
                    scale = flare->mScale;
                    G3_Scale(scale, scale, 0x1000);
                    MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
                    G3_PopMtx(1);
                    flare++;
                    i++;
                }
                reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xcffb;
            }
        }
    }
    doneListener = keptListener;
    if (doneListener == NULL) {
        return;
    }
    doneListener->OnDrawDone();
}

void CEnvEffectLenzFlare::UpdateSingleFlareVisibility() {
    if (mViewDot <= 0xb99) {
        CEnvEffectBase::SetVisible(FALSE, -1);
    } else {
        CEnvEffectBase::SetVisible(TRUE, -1);
    }
    if (mVisible != FALSE) {
        return;
    }
    mSpread = 0x3c00;
    mUnused3E8 = 0x28;
}

void CEnvEffectLenzFlare::UpdateAlphaLimit() {
    struct LenzFlareWork *state;
    u16 strength;

    state = mWork;
    if (mVisible == TRUE) {
        if (state->mDimLevel < 0xc00) {
            state->mDimLevel += 0x10;
        } else {
            state->mDimLevel = 0xc00;
        }
        strength = 0x1000 - state->mDimLevel;
        state->mAlphaLimit = MUL_FIXED12_ROUNDED(strength, 0x1f000) >> 0xc;
        return;
    }
    if (state->mHiddenFrames >= 0x4b0) {
        state->mDimLevel = 0;
    } else {
        state->mHiddenFrames++;
    }
}

const u16 gLenzFlareKindColors[6][3] = {{0x1f0, 0x1f0, 0x1f0}, {0x1f0, 0x1a0, 0x180}, {0x160, 0x160, 0x1e0},
                                        {0x100, 0x100, 0x140}, {0x1f0, 0x1f0, 0x1f0}, {0x1f0, 0x1f0, 0x1f0}};

const u8 gLenzFlareCountsByKind[8] = {0xb, 0xb, 4, 3, 0, 0, 0, 0};

s32 CEnvEffectLenzFlare::SetLensFlareKind(s32 kind, s32 frames) {
    s32 isSingle;
    s32 i;
    struct LenzFlareSprite *flare;

    mKind = kind;
    mUnused3E4 = frames;
    isSingle = mKindValues.mY;
    if (isSingle == 0 && isSingle == 0) {
        mFlareCount = gLenzFlareCountsByKind[kind];
    }
    mUnused4D8 = 1;
    mKindRed = gLenzFlareKindColors[mKind][0];
    i = 0;
    mKindGreen = gLenzFlareKindColors[mKind][1];
    mKindBlue = gLenzFlareKindColors[mKind][2];
    flare = mWork->mSprites;
    for (; i < mFlareCount; i++) {
        flare->mColor = (mKindRed >> 4) | (mKindGreen >> 4 << 5) | (mKindBlue >> 4 << 0xa);
        flare++;
    }
}

void CEnvEffMassPrimBase::FadeOut(s32 unused) {
    mAlpha = 1;
    CEnvEffectBase::SetVisible(FALSE, -1);
    mIsFadedIn = FALSE;
}

void CEnvEffMassPrimBase::FadeIn(s32 unused) {
    mAlpha = mMaxAlpha;
    CEnvEffectBase::SetVisible(TRUE, -1);
    mIsFadedIn = TRUE;
}

void CEnvEffectLenzFlare::SetupQuad() {}

void CEnvEffectLenzFlare::Stop() {
    SetEnabled(FALSE);
    SetVisible(FALSE, -1);
}

void CEnvEffectLenzFlare::Start() {
    SetEnabled(TRUE);
    SetVisible(TRUE, -1);
}

void CEnvEffectLenzFlare::SetAngleZ(s32 angle) {
    mSourceRoll = angle;
}

void CEnvEffectLenzFlare::SetAngleY(s32 angle) {
    mSourceYaw = (u16) (-0x4000 - angle);
}

void CEnvEffectLenzFlare::SetAngleX(s32 angle) {
    mSourcePitch = (u16) -angle;
}

s32 CEnvEffectLenzFlare::SetupDraw(s32 depth, struct Vec2 *camera) {
    CEnvEffectBase::SetupDraw(depth, camera);
}

void CEnvEffectLenzFlare::Advance() {}

CEnvEffectLenzFlare::~CEnvEffectLenzFlare() {}

extern const struct AlphaRampPreset gRainSplashFadeOutRamp;

typedef s32 (*FN)(...);

extern const struct AlphaRampPreset gRainSplashFadeOutRamp;

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
