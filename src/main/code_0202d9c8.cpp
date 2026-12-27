#include "unk_plain_types.h"
#include "fx_mtx44.h"
#include "main/code_02024ca4.h"
#include "main/code_0202d9c8.h"
#include "main/code_0202d984.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

const struct StormSmokeScalePreset gStormSmokeScalePresets[2] = {{0, 0x50, 0, 0}, {0, 0x28, 1, 1}};
const struct AlphaRampPreset gStormSmokeRampPresets[2] = {{1, {0, 0}, 0, 0x80, 0xaaa}, {2, {0, 0}, 0xaaa, -0x200, 0}};
const struct UnkS32x4 gStormSmokeScaleDeltas[2] = {{-0xc, -0xc, -0xc, -5}, {-0x1b, -0x1b, -0x1b, -5}};
const struct ScaleLimits gStormSmokeScaleLimits[2] = {{0x200, 0x200, 0x200, 0x399}, {0x866, 0x866, 0x866, 0x399}};
const struct StormSmokeScaleStart gStormSmokeScaleStarts[2] = {{0xa00, 0xa00, 0xa00, 0x1b, 0},
                                                               {0x1000, 0x1000, 0x1000, 0x1b, 0}};

// non-matching: sched
CEnvEffectStormSmoke::CEnvEffectStormSmoke() {
    mUnused1DC = mUnused1E4 = mUnused1F0 = 0;
    mUnused1EC = 0;
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mUnusedEC = 0;
    mY = 0;
    mX = 0;
}

void CEnvEffectStormSmoke::Reset() {
    s32 i;

    CEnvEffectBase::Reset();
    i = 0;
    mCounter = i;
    mTextureWidth = i;
    mTextureHeight = i;
    mSortEntryCount = i;
    mUnusedFC = i;
    do {
        mSortEntries[i] = NULL;
        i++;
    } while (i < 0x30);
}

void CEnvEffectStormSmoke::InitPuff(struct SmokePuff *puff) {
    s32 presetIndex;

    presetIndex = 0;
    puff->mUnused0A = presetIndex;
    puff->mUnused28 = 1;
    puff->mOffsetX = presetIndex;
    puff->mOffsetY = presetIndex;
    puff->mAlpha = 0x1f;
    puff->mAccelerationYStep = 0x20;
    puff->mAccelerationY = 0x80;
    puff->mVelocityY = presetIndex;
    puff->mShrinkInterval = presetIndex;
    if (mSetupEffectId == 0xff) {
        presetIndex = 1;
    }
    InitPuffScaleAnim(presetIndex, &puff->mScaleAnim, 1);
    InitLevelRamp(presetIndex, &puff->mFade);
}

void CEnvEffectStormSmoke::UpdatePuffOrbit(struct SmokePuff *puff) {
    s32 radius;
    s32 sinIndex;
    s32 sine;
    Vec3 position;
    Vec3 circlePoint;
    MtxFx43 tilt;

    radius = puff->mRadius;
    sinIndex = puff->mAngle >> 4 << 1;
    sine = FX_SinCosTable_[sinIndex];
    circlePoint.x = FX_Mul(radius, sine) + 0x80000;
    circlePoint.y = 0;
    circlePoint.z = (s32) (((s64) radius * (FX_SinCosTable_[sinIndex + 1]) + 0x800) >> 12) + 0x80000;
    MTX_Identity43_(&tilt);
    MTX_RotX43_(&tilt, SIN_OF_ANGLE(DEG_TO_ANGLE(315 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(315 << 12)));
    MTX_MultVec43(&circlePoint, &tilt, &position);
    puff->mX = position.x >> 0xc;
    puff->mY = position.z >> 0xc;
    puff->mAngle = puff->mAngle + puff->mAnglePerCall;
}

void CEnvEffectStormSmoke::Setup(void *setupData) {
    struct StormSmokeSetup *setup = (struct StormSmokeSetup *) setupData;
    s32 eight;
    struct SmokeRing *ring;
    s32 i;
    s32 j;
    u16 startAngle;
    struct EnvEffectQuad quad __attribute__((aligned(4)));

    SetRectAndPivot(setup->mX, setup->mY, setup->mWidth, setup->mHeight, ENV_PIVOT_CENTER);
    mUnusedFC = setup->mUnused20 == 0 ? FALSE : TRUE;
    mSetupEffectId = setup->mEffectId;
    CTexture *texture = setup->mTexture;
    struct TexturePalette *palette = setup->mTexturePalette;
    mTexture = texture;
    mTexturePalette = palette;
    eight = 8;
    mTextureWidth = eight << texture->mWidthCode;
    mTextureHeight = eight << texture->mHeightCode;
    mDepthCount = 2;
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0x30;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = 0;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    quad.mUnused02 = 2;
    quad.mUnused00 = 0;
    quad.mTexS = 0;
    quad.mTexT = 0;
    quad.mUnused14 = 0;
    quad.mUnused18 = 0;
    quad.mBufferSize = ((eight * 2 + 3) & ~3) + eight * 8 + 0x20;
    quad.mWidth = mWidth;
    quad.mHeight = mWidth;
    quad.mTextureWidth = mTextureWidth;
    quad.mTextureHeight = mTextureHeight;
    InitQuad(&quad, 0);
    if (mSetupEffectId == 0xff) {
        mRingCount = 1;
        mPuffsPerRing = 8;
    } else {
        mRingCount = 1;
        mPuffsPerRing = 3;
    }
    mRings = (struct SmokeRing *) AllocMemory(mRingCount * sizeof(struct SmokeRing), 4);
    ring = mRings;
    for (i = 0; i < mRingCount; i++) {
        j = 0;
        ring->mUnused00 = j;
        ring->mUpdatedPuffCount = mPuffsPerRing;
        ring->mDelayTimer = i * 4;
        ring->mPuffCount = mPuffsPerRing;
        startAngle = data_020c20bc_inline(0x10) << 0xc;
        for (; j < ring->mPuffCount; j++) {
            InitPuff(&ring->mPuffs[j]);
            if (mSetupEffectId == 0xff) {
                ring->mPuffs[j].mAngle = startAngle - 0x10000 / ring->mPuffCount * j;
                ring->mPuffs[j].mAnglePerCall = 0x100;
                ring->mPuffs[j].mMinRadius = (i * 0xc + 0x10) << 0xc;
                ring->mPuffs[j].mRadius = ring->mPuffs[j].mMinRadius + 0x60000;
                ring->mPuffs[j].mDelayTimer = j + data_020c20bc_inline(0xc);
            } else {
                ring->mPuffs[j].mAngle = startAngle + (data_020c20bc_inline(0x80) << 9);
                ring->mPuffs[j].mRadius = (0x70 - j * 4) << 0xc;
                ring->mPuffs[j].mAnglePerCall = 0x100;
                ring->mPuffs[j].mDelayTimer = j * 8 + data_020c20bc_inline(8);
                ring->mPuffs[j].mShrinkFrames = 0;
                InitLevelRamp(0, &ring->mPuffs[j].mFade);
            }
            ring->mPuffs[j].mShrinkFrames = 0;
            InitLevelRamp(0, &ring->mPuffs[j].mFade);
            UpdatePuffOrbit(&ring->mPuffs[j]);
        }
        ring++;
    }
    SetEffectId(0xf0);
    mIsStarted = FALSE;
}

void CEnvEffectStormSmoke::Release() {
    CEnvEffectBase::SetVisible(FALSE, -1);
    CEnvEffectBase::Release();
    if (mRings != NULL) {
        delete mRings;
        mRings = NULL;
    }
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectStormSmoke::Update(u32 elapsed) {
    s32 entryCount;
    s32 j;
    s32 i;

    if (mIsStarted == FALSE) {
        mIsStarted = TRUE;
        mTimer = 0x50;
        mCounter = 0;
        CEnvEffectBase::SetVisible(TRUE, -1);
        return;
    }
    entryCount = 0;
    for (j = 0; j < mRingCount; j++) {
        struct SmokeRing *ring = &mRings[j];
        for (i = 0; i < ring->mUpdatedPuffCount; i++) {
            struct SmokePuff *puff = &ring->mPuffs[i];
            if (puff->mDelayTimer != 0) {
                puff->mDelayTimer--;
                continue;
            }
            if (mSetupEffectId == 0xff) {
                AdvanceScaleAnim(&puff->mScaleAnim);
            }
            u32 shrinkFrames = puff->mShrinkFrames;
            if (puff->mShrinkInterval <= shrinkFrames) {
                u32 maxAnglePerCall;
                if (mSetupEffectId == 0xff) {
                    puff->mRadius -= 0x1400;
                    if (puff->mRadius < puff->mMinRadius) {
                        puff->mRadius = puff->mMinRadius;
                    }
                    maxAnglePerCall = 0x400;
                    puff->mAnglePerCall += 8;
                } else {
                    puff->mRadius -= 0x1400;
                    if (puff->mRadius < 0x20000) {
                        puff->mRadius = 0x20000;
                    }
                    maxAnglePerCall = 0x800;
                }
                if (puff->mAnglePerCall >= maxAnglePerCall) {
                    puff->mAnglePerCall = maxAnglePerCall;
                }
                puff->mShrinkFrames = 0;
            } else {
                puff->mShrinkFrames = shrinkFrames + 1;
            }
            AdvanceLevelRamp(&puff->mFade, FALSE);
            puff->mAlpha = MUL_FIXED12_ROUNDED(puff->mFade.mLevel, 0x1f000) >> 0xc;
            if (puff->mAlpha == 0) {
                puff->mAlpha = 1;
            }
            if (mTimer == 8) {
                InitLevelRamp(1, &ring->mPuffs[i].mFade);
            }
            UpdatePuffOrbit(puff);
            ring->mSortEntries[i].mSortKey = ring->mPuffs[i].mY << 0xc;
            ring->mSortEntries[i].mPuff = puff;
            mSortEntries[entryCount] = &ring->mSortEntries[i];
            entryCount++;
        }
    }
    func_0208cbbc((u16 *) mSortEntries, entryCount, 4, (s32(*)(...)) CompareSmokeSortEntries, 0);
    mSortEntryCount = entryCount;
    mDepthCount = entryCount;
    mCounter += 0x800;
    if (mTimer != 0) {
        mTimer -= 1;
        return;
    }
    Release();
    mIsDone = TRUE;
}

s32 CompareSmokeSortEntries(struct SmokeSortEntry **entryA, struct SmokeSortEntry **entryB) {
    s32 keyB;
    s32 keyA;

    keyB = (*entryB)->mSortKey;
    keyA = (*entryA)->mSortKey;
    if (keyA < keyB) {
        return -1;
    }
    return keyA != keyB;
}

typedef s32 (*FN)(...);

void CEnvEffectStormSmoke::SubmitDraw(IDrawableListener *listener) {
    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        s32 i __attribute__((aligned(4)));
        for (i = 0; i < mSortEntryCount; i++) {
            struct SmokeSortEntry *entry = mSortEntries[i];
            if (entry) {
                struct SmokePuff *puff = entry->mPuff;
                if (puff->mAlpha != 0) {
                    G3_MtxMode(3);
                    G3_Identity();
                    G3_MtxMode(1);
                    mMaterial.mPolygonId = 0x20;
                    mMaterial.mAlpha = puff->mAlpha;
                    BuildMaterial(&mMaterial);
                    MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                    G3_PushMtx();
                    s32 scaledPivotX = mPivotX << 0xc;
                    s32 scaledPivotY = mPivotY << 0xc;
                    scaledPivotX = MUL_FIXED12_ROUNDED(scaledPivotX, puff->mScaleAnim.mScaleX) >> 0xc;
                    scaledPivotY = MUL_FIXED12_ROUNDED(scaledPivotY, puff->mScaleAnim.mScaleY) >> 0xc;
                    s32 y = puff->mY + (puff->mOffsetY >> 0xc);
                    reg_G3_MTX_TRANS = puff->mX + (puff->mOffsetX >> 0xc);
                    reg_G3_MTX_TRANS = y;
                    reg_G3_MTX_TRANS = 0;
                    s32 angle = (u16) mCounter >> 4;
                    G3_RotZ(FX_SinCosTable_[angle * 2], FX_SinCosTable_[angle * 2 + 1]);
                    G3_Translate(-scaledPivotX, -scaledPivotY, 0);
                    s32 scaleY = puff->mScaleAnim.mScaleY;
                    reg_G3_MTX_SCALE = puff->mScaleAnim.mScaleX;
                    reg_G3_MTX_SCALE = scaleY;
                    reg_G3_MTX_SCALE = 0x1000;
                    MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
                    G3_PopMtx(1);
                }
            }
        }
    }
    if (listener) {
        listener->OnDrawDone();
    }
}

void CEnvEffectStormSmoke::Start() {}

void CEnvEffectStormSmoke::Stop() {
    mUnused104 = 2;
    mTimer = 0x3c;
}

void CEnvEffectStormSmoke::InitPuffScaleAnim(s32 presetIndex, struct ScaleAnimState *anim, s32 setsScales) {
    u8 stepKind = gStormSmokeScalePresets[presetIndex].mStepKind;
    u8 countLimit = gStormSmokeScalePresets[presetIndex].mCountLimit;
    anim->mIsPingPong = presetIndex;
    anim->mStepKind = stepKind;
    anim->mCountLimit = countLimit;
    anim->mCount = 0;
    if (setsScales == 1) {
        anim->mScaleX = gStormSmokeScaleStarts[presetIndex].mScaleX;
        anim->mScaleY = gStormSmokeScaleStarts[presetIndex].mScaleY;
        anim->mScaleZ = gStormSmokeScaleStarts[presetIndex].mScaleZ;
    }
    anim->mAcceleration = gStormSmokeScaleStarts[presetIndex].mAcceleration;
    anim->mSpeed = gStormSmokeScaleStarts[presetIndex].mSpeed;
    anim->mDeltas = (struct UnkS32x4 *) &gStormSmokeScaleDeltas[gStormSmokeScalePresets[presetIndex].mDeltaIndex];
    anim->mLimits = (struct ScaleLimits *) &gStormSmokeScaleLimits[gStormSmokeScalePresets[presetIndex].mLimitIndex];
}

s32 CEnvEffectBase::AdvanceScaleAnim(struct ScaleAnimState *anim) {
    s32 reachedLimit;
    s32 step;
    s32 stepKind;
    s32 minScaleX;
    s32 minScaleY;
    s32 nextScaleX;
    s32 maxScaleX;
    s32 uniformScale;
    s32 bothScaleX;
    s32 bothMaxX;
    s32 bothScaleY;
    s32 bothMaxY;
    s32 tallScaleY;
    s32 tallMaxY;
    s32 v15;
    s32 v16;
    s32 nextCount;

    reachedLimit = 0;
    step = 0;
    for (;; step++) {
        if (step == 1) {
            break;
        }
        stepKind = anim->mStepKind;
        switch (stepKind) {
            case SCALE_STEP_DELTAS:
                anim->mScaleX = anim->mScaleX + anim->mDeltas->mUnk_00;
                anim->mScaleY = anim->mScaleY + anim->mDeltas->mUnk_04;
                anim->mScaleZ = anim->mScaleZ + anim->mDeltas->mUnk_08;
                minScaleX = anim->mLimits->mLimitX;
                if (anim->mScaleX < minScaleX) {
                    anim->mScaleX = minScaleX;
                }
                minScaleY = anim->mLimits->mLimitY;
                if (anim->mScaleY < minScaleY) {
                    anim->mScaleY = minScaleY;
                }
                anim->mAcceleration = anim->mAcceleration + anim->mDeltas->mUnk_0c;
                break;
            case SCALE_STEP_UNIFORM:
                nextScaleX = anim->mScaleX + anim->mSpeed;
                anim->mScaleX = nextScaleX;
                maxScaleX = anim->mLimits->mLimitX;
                if (nextScaleX > maxScaleX) {
                    anim->mScaleX = maxScaleX;
                }
                uniformScale = anim->mScaleX;
                anim->mScaleZ = uniformScale;
                anim->mScaleY = uniformScale;
                break;
            case SCALE_STEP_BOTH:
                bothScaleX = anim->mScaleX + anim->mSpeed;
                anim->mScaleX = bothScaleX;
                bothMaxX = anim->mLimits->mLimitX;
                if (bothScaleX > bothMaxX) {
                    anim->mScaleX = bothMaxX;
                }
                bothScaleY = anim->mScaleY + anim->mSpeed;
                anim->mScaleY = bothScaleY;
                bothMaxY = anim->mLimits->mLimitY;
                if (bothScaleY > bothMaxY) {
                    anim->mScaleY = bothMaxY;
                }
                anim->mScaleZ = anim->mScaleX;
                break;
            case SCALE_STEP_SQUASH:
                anim->mScaleX = anim->mScaleX - anim->mSpeed;
                tallScaleY = anim->mScaleY + anim->mSpeed;
                anim->mScaleY = tallScaleY;
                tallMaxY = anim->mLimits->mLimitY;
                if (tallScaleY > tallMaxY) {
                    anim->mScaleY = tallMaxY;
                }
                anim->mScaleZ = anim->mScaleX;
                break;
        }
        if (anim->mScaleX < 0) {
            anim->mScaleX = 1;
        }
        if (anim->mSpeed > anim->mLimits->mSpeedLimit) {
            anim->mSpeed = anim->mLimits->mSpeedLimit;
        } else {
            anim->mSpeed += anim->mAcceleration;
        }
        nextCount = anim->mCount + 1;
        anim->mCount = nextCount;
        if ((u32) (nextCount & 0xff) >= anim->mCountLimit) {
            reachedLimit = 1;
        }
        if (reachedLimit == 1) {
            break;
        }
    }
    return reachedLimit;
}

void CEnvEffectStormSmoke::InitLevelRamp(s32 presetIndex, struct AlphaRamp *ramp) {
    s32 mode;
    s32 level;
    s32 levelPerFrame;
    s32 goalLevel;

    mode = gStormSmokeRampPresets[presetIndex].mMode;
    ramp->mPresetIndex = presetIndex;
    level = gStormSmokeRampPresets[presetIndex].mLevel;
    ramp->mMode = mode;
    levelPerFrame = gStormSmokeRampPresets[presetIndex].mLevelPerFrame;
    ramp->mLevel = level;
    goalLevel = gStormSmokeRampPresets[presetIndex].mGoalLevel;
    ramp->mLevelPerFrame = levelPerFrame;
    ramp->mGoalLevel = goalLevel;
}

s32 CEnvEffectBase::AdvanceLevelRamp(struct AlphaRamp *ramp, BOOL allowsZero) {
    s32 reachedGoal;
    s32 step;
    s32 mode;
    s32 goalLevel;

    reachedGoal = 0;
    step = 0;
    while (TRUE) {
        ramp->mLevel = ramp->mLevel + ramp->mLevelPerFrame;
        mode = ramp->mMode;
        if (mode != 1) {
            if (mode == 2 && ramp->mLevel < 0) {
                if (allowsZero == 0) {
                    ramp->mLevel = 1;
                } else {
                    ramp->mLevel = 0;
                }
                reachedGoal = 1;
            }
        } else {
            goalLevel = ramp->mGoalLevel;
            if (ramp->mLevel > goalLevel) {
                reachedGoal = 1;
                ramp->mLevel = goalLevel;
            }
        }
        if (step != 1) {
            step++;
            continue;
        }
        break;
    }
    return reachedGoal;
}

s32 CEnvEffectStormSmoke::SetupDraw(s32 baseDepth, struct Vec2 *viewPosition) {
    CEnvEffectBase::SetupDraw(baseDepth, viewPosition);
}

CEnvEffectStormSmoke::~CEnvEffectStormSmoke() {}

typedef s32 (*FN)(...);
