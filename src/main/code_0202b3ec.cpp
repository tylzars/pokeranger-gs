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
#include "unk_virtuals.h"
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

extern const struct AlphaRampPreset gEncounterAlphaRamps[3];
const struct AlphaRampPreset gEncounterAlphaRamps[3] = {
    {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}, {2, {0, 0}, 0x1000, -256, 0}};
extern const struct ScaleAnimPreset gEncounterScaleAnims[3];
const struct ScaleAnimPreset gEncounterScaleAnims[3] = {{0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                                        {0x33, 0x33, 0x33, 0xa, 0x1200, 0, 0x1600, 0, 0x33, 0xa},
                                                        {0x33, 0x33, 0x14, 0xcc, 0x1200, 0, 0x1400, 0, 0x14, 0xcc}};

CEnvEffectEncounter::CEnvEffectEncounter() {}

void CEnvEffectEncounter::Reset() {
    CEnvEffectBase::Reset();
    mInstanceIndex = 0;
}

void CEnvEffectEncounter::InitParticle(struct EncounterParticle *particle) {
    s32 row;
    u32 unused;
    s32 effectId;
    s32 animEffectId;

    row = 0;
    particle->mState = row;
    particle->mUnused20 = 1;
    particle->mOffsetX = row;
    particle->mOffsetY = row;
    particle->mAlpha = 0x1f;
    particle->mDelayTimer = (u16) (data_020c20bc_inline(4) << 1);
    effectId = mEncounterEffectId;
    if (effectId == 0xf2 || (u32) (effectId - 0xf5) <= 1) {
        row = 2;
    }
    InitScaleAnimFromPreset(&gEncounterScaleAnims[row], &particle->mScaleAnim);
    InitAlphaRamp(&gEncounterAlphaRamps[row], &particle->mFade);
    animEffectId = mEncounterEffectId;
    if (animEffectId == 0xf7) {
        particle->mScaleAnim.mMaxSpeedY = 0x800;
        particle->mScaleAnim.mMaxSpeed = 0x800;
        particle->mScaleAnim.mValues.mCountLimit = 0xc;
        particle->mAccelerationYStep = 4;
        particle->mAccelerationY = 0x10;
        particle->mVelocityY = 0;
        particle->mDriftSpeed = 0x33;
        return;
    }
    if (animEffectId == 0xf2 || animEffectId == 0xf6) {
        particle->mScaleAnim.mMaxSpeedY = 0x800;
        particle->mScaleAnim.mMaxSpeed = 0x800;
        particle->mScaleAnim.mValues.mCountLimit = 0xc;
        particle->mAccelerationYStep = 2;
        particle->mAccelerationY = 0x20;
        particle->mVelocityY = 0;
        particle->mDriftSpeed = 0x200;
        return;
    }
    particle->mScaleAnim.mMaxSpeedY = 0x399;
    particle->mScaleAnim.mMaxSpeed = 0x399;
    particle->mScaleAnim.mValues.mCountLimit = 0xa;
    particle->mAccelerationYStep = 0x20;
    particle->mAccelerationY = 0x80;
    particle->mVelocityY = 0;
    particle->mDriftSpeed = 0x800;
}

void CEnvEffectEncounter::Setup(void *setupData) {
    struct EncounterSetup *setup = (struct EncounterSetup *) setupData;
    s32 width __attribute__((aligned(4)));
    CTexture *texture;
    struct TexturePalette *palette;
    s32 effectId;
    struct EncounterParticleGroup *group;
    s32 groupIndex;
    s32 particleIndex;
    struct EncounterParticleGroup *unused;
    struct Vec2 position;
    struct EnvEffectQuad quad;

    mEncounterEffectId = setup->mEffectId;
    SetRectAndPivot(setup->mX, setup->mY, setup->mWidth, setup->mHeight, ENV_PIVOT_CENTER);
    mX = setup->mX;
    mY = setup->mY;
    mWidth = setup->mWidth;
    mHeight = setup->mHeight;
    width = mWidth;
    mPivotX = width / 2;
    mPivotY = mHeight;
    texture = setup->mTexture;
    palette = setup->mTexturePalette;
    mTextureWidth = 8 << texture->mWidthCode;
    mTextureHeight = 8 << texture->mHeightCode;
    mMaterial.mTexture = texture;
    mMaterial.mTexturePalette = palette;
    mMaterial.mPolygonId = setup->mPolygonIdOffset + 0x10;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = 0x1f;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    InitMaterial(&mMaterial);
    quad.mUnused02 = 2;
    quad.mUnused00 = 0;
    quad.mTexS = 0;
    quad.mTexT = 0;
    quad.mUnused14 = 0;
    quad.mUnused18 = 0;
    quad.mBufferSize = 0x70;
    quad.mWidth = mWidth;
    quad.mHeight = mHeight;
    quad.mTextureWidth = mTextureWidth;
    quad.mTextureHeight = mTextureHeight;
    InitQuad(&quad, 0);
    effectId = mEncounterEffectId;
    if (effectId == 0xf2 || effectId == 0xf5 || effectId == 0xf6) {
        mGroupCount = 1;
        mParticleCount = 3;
    } else if (effectId == 0xf7) {
        mGroupCount = 3;
        mParticleCount = 3;
    } else {
        mGroupCount = 8;
        mParticleCount = 3;
    }
    mGroups = (struct EncounterParticleGroup *) AllocMemory(mGroupCount * 0x358, 4);
    group = mGroups;
    for (groupIndex = 0; groupIndex < mGroupCount; group++, groupIndex++) {
        group->mUnused00 = 0;
        group->mParticleCount = mParticleCount;
        group->mDelayTimer = groupIndex * 0x4;
        for (particleIndex = 0; particleIndex < mParticleCount; particleIndex++) {
            InitParticle(&group->mParticles[particleIndex]);
        }
    }
    position.mX = mX * 0x1000;
    position.mY = mY * 0x1000;
    SetPosition(&position, -1);
    mDepthCount = (mParticleCount << 2) * (mGroupCount << 2);
    mTimer = 0x78;
    mIsPlaced = FALSE;
    mScaleX = 0x1000;
    mScaleY = 0x1000;
}

void CEnvEffectEncounter::Release() {
    CEnvEffectBase::Release();
    if (mGroups != NULL) {
        delete mGroups;
        mGroups = NULL;
    }
    mCounter = 0;
}

void CEnvEffectEncounter::Update(u32 elapsed) {
    s32 timer;
    s32 groupIndex;
    s32 groupOffset;
    struct EncounterParticleGroup *group;
    s32 groupDelay;
    s32 particleIndex;
    s32 particleCount;
    struct EncounterParticle *particle;
    s32 delay;
    s32 isAnimDone;
    s32 scaleX;
    s32 effectScaleX;
    s32 scaleY;
    s32 effectScaleY;
    s32 state;
    s32 sine;
    s32 drift;
    s32 nextGroupIndex;
    s32 groupCount;

    if (mVisible == FALSE) {
        Stop();
    }
    timer = mTimer;
    if (timer == 0) {
        mIsDone = TRUE;
        return;
    }
    mTimer = timer - 1;
    groupIndex = 0;
    if (mGroupCount > 0) {
        groupOffset = 0;
        do {
            group = (struct EncounterParticleGroup *) ((u8 *) mGroups + groupOffset);
            groupDelay = group->mDelayTimer;
            if (groupDelay != 0) {
                group->mDelayTimer = groupDelay - 1;
            } else {
                particleIndex = 0;
                particleCount = group->mParticleCount;
                if (particleCount > 0) {
                    particle = group->mParticles;
                    do {
                        delay = particle->mDelayTimer;
                        if (delay != 0) {
                            particle->mDelayTimer = delay - 1;
                        } else {
                            isAnimDone = particle->mScaleAnim.AdvanceAccelerated();
                            scaleX = particle->mScaleAnim.mValues.mScaleX;
                            effectScaleX = mScaleX;
                            particle->mScaleX = FX_Mul(scaleX, effectScaleX);
                            scaleY = particle->mScaleAnim.mValues.mScaleY;
                            effectScaleY = mScaleY;
                            particle->mScaleY = FX_Mul(scaleY, effectScaleY);
                            state = particle->mState;
                            if (state == ENCOUNTER_PARTICLE_GROWING) {
                                if (isAnimDone == 1) {
                                    particle->mState = ENCOUNTER_PARTICLE_FADING;
                                }
                            } else if (state == ENCOUNTER_PARTICLE_FADING) {
                                if (particle->mFade.Advance(0) == 1) {
                                    particle->mAlpha = 0;
                                } else {
                                    particle->mAlpha = particle->mFade.mAlpha;
                                }
                            }
                            particle->mOffsetY = particle->mOffsetY + particle->mVelocityY;
                            particle->mVelocityY = particle->mVelocityY + particle->mAccelerationY;
                            particle->mAccelerationY = particle->mAccelerationY + particle->mAccelerationYStep;
                            if (mEncounterEffectId != 0xf7) {
                                sine = FX_SinCosTable_[(particle->mAngle >> 4) * 2];
                                drift = particle->mDriftSpeed;
                                particle->mOffsetX = particle->mOffsetX + FX_Mul(sine, drift);
                            }
                        }
                        particle++;
                        particleIndex++;
                    } while (particleIndex < group->mParticleCount);
                }
            }
            nextGroupIndex = groupIndex + 1;
            groupIndex = nextGroupIndex;
            groupCount = mGroupCount;
            groupOffset += 0x358;
        } while (nextGroupIndex < groupCount);
    }
    mCounter = mCounter + 1;
}

typedef s32 (*FN)(...);

// non-matching: regs, sched
void CEnvEffectEncounter::SubmitDraw(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct EncounterParticleGroup *v2;
    s32 v3;
    struct EncounterParticle *v5;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    IDrawableListener *v15;

    v1 = p1;
    if (mQuadListSizes[0] != 0) {
        v2 = mGroups;
        for (v3 = mGroupCount - 1; v3 >= 0; v3--) {
            if (v2->mDelayTimer != 0) {
                v2++;
            } else {
                v4 = 0;
                v5 = v2->mParticles;
                while (v4 < (v7 = v2->mParticleCount)) {
                    if (v5->mDelayTimer != 0) {
                        v5++;
                    } else {
                        v8 = mAlpha;
                        if (v8 < v5->mAlpha) {
                            v5->mAlpha = v8;
                        }
                        if (v5->mAlpha != 0) {
                            G3_MtxMode(3);
                            G3_Identity();
                            G3_MtxMode(1);
                            mMaterial.mPolygonId = (0x20 - v3);
                            mMaterial.mAlpha = v5->mAlpha;
                            BuildMaterial(&mMaterial);
                            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                            G3_PushMtx();
                            v9 = mPivotX * 0x1000;
                            v11 = mPivotY * 0x1000;
                            v10 = v5->mScaleX;
                            v12 = v5->mScaleY;
                            v13 = v5->mY + (v5->mOffsetY >> 0xc);
                            G3_Translate((v5->mOffsetX >> 0xc) + v5->mX, v13, v3);
                            G3_Translate(-(FX_Mul(v9, v10) >> 0xc), -((s32) (((s64) v11 * v12 + 0x800) >> 12) >> 0xc),
                                         0);
                            v14 = v5->mScaleY;
                            G3_Scale(v5->mScaleX, v14, 0x1000);
                            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
                            G3_PopMtx(1);
                            v5++;
                        }
                    }
                    v4++;
                }
                v2++;
            }
        }
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    v15 = v1;
    if (!v15) {
        return;
    }
    v15->OnDrawDone();
}

void CEnvEffectEncounter::Start() {
    CEnvEffectBase::SetVisible(TRUE, -1);
}

void CEnvEffectEncounter::Stop() {}

void CEnvEffectEncounter::SetPosition(struct Vec2 *position, s32 unused) {
    struct EncounterParticleGroup *row = mGroups;

    if (mIsPlaced == FALSE) {
        mX = position->mX >> 0xc;
        mY = position->mY >> 0xc;
        for (s32 i = 0; i < mGroupCount; i++) {
            for (s32 j = 0; j < mParticleCount; j++) {
                s32 offsetX;
                InitParticle(&row->mParticles[j]);
                if (mEncounterEffectId == 0xf2) {
                    row->mParticles[j].mX = mX + j * 0x10;
                    offsetX = (mParticleCount * 0x10 + 0xe) / 2;
                    row->mParticles[j].mY = mY - i * 8;
                    row->mParticles[j].mY = mY - 0x18 - data_020c20bc_inline(8);
                } else if (mEncounterEffectId == 0xf6 || mEncounterEffectId == 0xf7) {
                    row->mParticles[j].mX = mX;
                    offsetX = mPivotX + (4 - data_020c20bc_inline(8));
                    row->mParticles[j].mY = mY - 0x18 - data_020c20bc_inline(8);
                } else {
                    row->mParticles[j].mX = mX + j * 0xc;
                    s32 rowWidth = mParticleCount * 0xc;
                    offsetX = (rowWidth + mWidth) / 2;
                    row->mParticles[j].mY = mY + 0x18 - i * 8 - data_020c20bc_inline(0x10);
                }
                if (mEncounterEffectId == 0xf7) {
                    offsetX = 0;
                } else {
                    offsetX -= mPivotX;
                }
                row->mParticles[j].mX -= offsetX;
                row->mParticles[j].mAngle = FX_Atan2Idx(row->mParticles[j].mX - 0x80, row->mParticles[j].mY - 0x60);
            }
            row++;
        }
        mIsPlaced = TRUE;
    } else {
        s32 x = position->mX;
        s32 y = position->mY;
        for (s32 i = 0; i < mGroupCount; i++) {
            for (s32 j = 0; j < mParticleCount; j++) {
                s32 dx = (x >> 0xc) - row->mParticles[j].mX;
                s32 dy = (y >> 0xc) - row->mParticles[j].mY;
                row->mParticles[j].mX += dx;
                row->mParticles[j].mY += dy;
            }
            row++;
        }
    }
}

void CEnvEffectEncounter::SetScale(struct Vec2 *scale, s32 unused) {
    mScaleX = scale->mX;
    mScaleY = scale->mY;
}

void CEnvEffectEncounter::SetAlpha(s32 alpha, s32 unused) {
    mAlpha = alpha;
}

s32 CEnvEffectEncounter::GetEffectId() {
    return mEncounterEffectId;
}

CEnvEffectEncounter::~CEnvEffectEncounter() {}

extern const struct AlphaRampPreset gRainSplashFadeOutRamp;

typedef s32 (*FN)(...);

extern const struct AlphaRampPreset gRainSplashFadeOutRamp;

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
