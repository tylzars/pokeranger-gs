#include "main/code_02013730.h"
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

typedef s32 (*FN)(...);

// MassEmitterParticle.mState
#define MASS_PARTICLE_STATE_ORBIT 0
#define MASS_PARTICLE_STATE_SPINNING 1
#define MASS_PARTICLE_STATE_AREA 2
#define MASS_PARTICLE_STATE_HIDDEN_AT_POINT 3
#define MASS_PARTICLE_STATE_CONVERGE_4 4
#define MASS_PARTICLE_STATE_BURST 5
#define MASS_PARTICLE_STATE_FAST_ORBIT 9
#define MASS_PARTICLE_STATE_GROWING_ORBIT_10 0xa
#define MASS_PARTICLE_STATE_SHOWN_AT_POINT 0xb
#define MASS_PARTICLE_STATE_FALLING 0xc
#define MASS_PARTICLE_STATE_CONVERGE_13 0xd
#define MASS_PARTICLE_STATE_CONVERGE_14 0xe
#define MASS_PARTICLE_STATE_FLASHING_ORBIT_15 0xf
#define MASS_PARTICLE_STATE_RADIAL_16 0x10
#define MASS_PARTICLE_STATE_GROWING_ORBIT_17 0x11
#define MASS_PARTICLE_STATE_RADIAL_18 0x12
#define MASS_PARTICLE_STATE_FLASHING_ORBIT_19 0x13
CEnvEffMassEmitter::CEnvEffMassEmitter() {}

CEnvEffMassEmitter::~CEnvEffMassEmitter() {
    Release();
}

void CEnvEffMassEmitter::Reset() {

    CEnvEffectBase::Reset();
    for (s32 part = 0; part < 4; part++) {
        mParamRecords[part] = NULL;
        mAnimRecords[part] = NULL;
    }
    mEnabled = TRUE;
    mAlpha = 0x1f;
}

void CEnvEffMassEmitter::InitParticleBuffers() {
    struct MassEmitterSprite *sprites;
    struct MassEmitterParticle *particles;

    for (s32 part = 0; part < 4; part++) {
        sprites = (struct MassEmitterSprite *) AllocMemory(mPartCapacities[part] * 0xa4, 4);
        mCurrentSprites = sprites;
        (&mPartSprites)[part] = sprites;
        particles = (struct MassEmitterParticle *) AllocMemory(mPartCapacities[part] << 7, 4);
        mCurrentParticles = particles;
        (&mPartParticles)[part] = mCurrentParticles;
    }
    mCurrentParticles = mPartParticles;
    mCurrentSprites = mPartSprites;
    mDepthCount = mParticleCount;
}

void CEnvEffMassEmitter::Setup(void *data) {
    MassEmitterSetup *setup = (MassEmitterSetup *) data;
    s32 part __attribute__((aligned(4)));
    s32 i;
    s32 polygonId;

    part = 0;
    mParticleCount = setup->mPartParticleCount;
    while (part < 4) {
        mPartCapacities[part] = setup->mPartCapacity;
        (&mPartParticleCounts)[part] = setup->mPartParticleCount;
        mParamRecords[part] = setup->mParamRecords[part];
        mAnimRecords[part] = setup->mAnimRecords[part];
        mTextures[part] = setup->mTextures[part];
        mTexturePalettes[part] = setup->mTexturePalettes[part];
        part++;
    }
    InitParticleBuffers();
    for (i = 0; i < 4; i++) {
        if (mParamRecords[i]) {
            SetPartSizeAndPivot(i, mParamRecords[i]->mWidth, mParamRecords[i]->mHeight, mParamRecords[i]->mUnk_12);
            SetPartTexture(i, mTextures[i], mTexturePalettes[i]);
            SetupPartMaterialAndQuad(i, mParamRecords[i]);
        }
    }
    polygonId = setup->mPolygonId;
    mMaterials[0].mPolygonId = polygonId;
    mMaterial.mPolygonId = polygonId;
    SetEffectId(setup->mEffectId);
    mInstanceIndex = 0;
    mKind = setup->mKind;
    SetupParticles(setup);
    mUnk_400 = 1;
    mUnk_404 = 1;
    mTexAnimInterval = 2;
    mUpdateFrames = 0;
    mVisible = TRUE;
}

void CEnvEffMassEmitter::Release() {
    void *sprites;
    void *particles;

    CEnvEffectBase::Release();
    for (s32 part = 0; part < 4; part++) {
        sprites = (&mPartSprites)[part];
        if (sprites != NULL) {
            delete sprites;
            (&mPartSprites)[part] = NULL;
        }
        particles = (&mPartParticles)[part];
        if (particles != NULL) {
            delete particles;
            (&mPartParticles)[part] = NULL;
        }
        mPartCapacities[part] = 0;
    }
}

void CEnvEffMassEmitter::Update(u32 frameCount) {
    s32 count = frameCount;
    s32 i;

    for (i = 0;; i++) {
        if (i == count) {
            return;
        }
        if (mEnabled == TRUE) {
            Advance();
        }
    }
}

typedef void (CEnvEffMassEmitter::*MassEmitterStateFunc)(struct MassEmitterParticle *particle,
                                                         struct MassEmitterSprite *sprite);

MassEmitterStateFunc gMassEmitterStateFuncs[20] = {&CEnvEffMassEmitter::AdvanceOrbitParticle,
                                                   &CEnvEffMassEmitter::AdvanceSpinningParticle,
                                                   &CEnvEffMassEmitter::AdvanceAreaParticle,
                                                   &CEnvEffMassEmitter::PlaceParticleAtPoint,
                                                   &CEnvEffMassEmitter::AdvanceConvergeState4,
                                                   &CEnvEffMassEmitter::AdvanceBurstParticle,
                                                   &CEnvEffMassEmitter::AdvanceOrbitParticle,
                                                   &CEnvEffMassEmitter::AdvanceOrbitParticle,
                                                   &CEnvEffMassEmitter::AdvanceFlashingOrbitParticle,
                                                   (MassEmitterStateFunc) &CEnvEffMassEmitter::AdvanceFastOrbitParticle,
                                                   &CEnvEffMassEmitter::AdvanceGrowingOrbitState10,
                                                   &CEnvEffMassEmitter::ShowParticleAtPoint,
                                                   &CEnvEffMassEmitter::AdvanceFallingParticle,
                                                   &CEnvEffMassEmitter::AdvanceConvergeState13,
                                                   &CEnvEffMassEmitter::AdvanceConvergeState14,
                                                   &CEnvEffMassEmitter::AdvanceFlashingOrbitParticle,
                                                   &CEnvEffMassEmitter::AdvanceRadialState16,
                                                   &CEnvEffMassEmitter::AdvanceGrowingOrbitState17,
                                                   &CEnvEffMassEmitter::AdvanceRadialState18,
                                                   &CEnvEffMassEmitter::AdvanceFlashingOrbitParticle};
const struct Unk0209bdb8 gMassEmitterFadeOutRamp = {2, {0, 0}, 4096, -128, 0};
const struct Unk0209bdb8 gMassEmitterStopFadeRamp = {2, {0, 0}, 0x1000, -64, 0};
const struct Unk0209bdb8 gMassEmitterFastFadeRamp = {2, {0, 0}, 2048, -256, 0};
const struct Unk0209bdb8 gMassEmitterFastestFadeRamp = {2, {0, 0}, 0x1000, -512, 0};
const struct Unk0209bdb8 gMassEmitterFadeInRamp = {1, {0, 0}, 0, 0x400, 0x1000};
const struct Unk0209bdb8 gMassEmitterBrightenRamp = {1, {0, 0}, 0xa80, 0x40, 0xd68};
const struct Unk0209bdb8 gMassEmitterDimRamp = {2, {0, 0}, 0xd00, -128, 0xb00};
const struct Unk0209bdb8 gMassEmitterFallFadeRamp = {2, {0, 0}, 0x1000, -64, 0};
const struct Unk0209bdd8 gMassEmitterScaleAnimState10 = {0x1000, 0x1000, 5, 0x66, 0x1800, 0, 0x3000, 0, 0, 0};
const struct Unk0209bdd8 gMassEmitterScaleAnimState17 = {0x1000, 0x1000, 5, 0x33, 0x1400, 0, 0x1400, 0, 0, 0};

void CEnvEffMassEmitter::Advance() {
    s32 timer;
    struct MassEmitterSprite *sprite = mPartSprites;
    mCurrentSprites = sprite;
    struct MassEmitterParticle *particle = mPartParticles;
    mCurrentParticles = particle;
    for (s32 i = 0; i < mPartParticleCounts; i++) {
        (this->*gMassEmitterStateFuncs[particle->mState])(&mCurrentParticles[i], &mCurrentSprites[i]);
        particle++;
        sprite->mPivotOffsetX = -(MUL_FIXED12_ROUNDED(mFixedPivotXs[0], sprite->mScaleAnim.mUnk_00.mUnk_0c) >> 12);
        sprite->mPivotOffsetY = -(MUL_FIXED12_ROUNDED(mFixedPivotYs[0], sprite->mScaleAnim.mUnk_00.mUnk_10) >> 12);
        Unk020031ac position = sprite->mPosition;
        sprite->mX = position.mUnk_00 >> 12;
        sprite->mY = position.mUnk_04 >> 12;
        if (mUpdateFrames % mTexAnimInterval == 0) {
            sprite->mTexAnim.func_02031148();
        }
        sprite++;
    }
    timer = mTimer;
    switch (timer) {
        case -1:
            break;
        default:
            mTimer = timer - 1;
            break;
        case 0:
            mIsDone = TRUE;
            break;
    }
    mUpdateFrames++;
}

typedef s32 (*FN)(...);

static inline void func_02037054_inline(CEnvEffMassEmitter *self, s32 group) {
    CEnvEffMassEmitter *draw = self;
    s32 i;
    struct MassEmitterSprite *particle = (&self->mPartSprites)[group];

    self->mCurrentSprites = particle;
    for (i = 0; i < (&self->mPartParticleCounts)[group]; particle++, i++) {
        G3_PushMtx();
        u32 life = particle->mAlpha;
        if (life != 0) {
            u32 limit = self->mAlpha;
            if (limit < life) {
                draw->mMaterials[particle->mMaterialIndex].mAlpha = limit;
            } else {
                draw->mMaterials[particle->mMaterialIndex].mAlpha = life;
            }
            self->BuildMaterial(&draw->mMaterials[particle->mMaterialIndex]);
            MI_SendGXCommand(3, self->mMaterialList, self->mMaterialListSize);
            draw->mQuads[group].mTexS = particle->mTexAnim.mUnk_08;
            draw->mQuads[group].mTexT = particle->mTexAnim.mUnk_0a;
            self->BuildQuad(&draw->mQuads[group], 0);
            G3_Translate(particle->mX, particle->mY, 0);
            G3_RotZ(particle->mSin, particle->mCos);
            G3_Translate(particle->mPivotOffsetX, particle->mPivotOffsetY, 0);
            G3_Scale(particle->mScaleAnim.mUnk_00.mUnk_0c, particle->mScaleAnim.mUnk_00.mUnk_10, 0x1000);
            MI_SendGXCommand(3, self->mQuadLists[group], self->mQuadListSizes[group]);
        }
        G3_PopMtx(1);
    }
}

// non-matching: size
void CEnvEffMassEmitter::func_v3(IDrawableListener *a1) {
    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        s32 group __attribute__((aligned(4))) = 0;
        func_02037054_inline(this, group);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (a1 != NULL) {
        a1->OnDrawDone();
    }
}

void CEnvEffMassEmitter::Start() {
    if ((u32) (GetEffectId() - 0xa2) > 2) {
        return;
    }
    mAlpha = 0x1f;
    mVisible = TRUE;
    mEnabled = TRUE;
}

void CEnvEffMassEmitter::Stop() {
    struct MassEmitterParticle *particle;
    struct MassEmitterSprite *sprite;
    s32 i;

    particle = mPartParticles;
    i = 0;
    mCurrentParticles = particle;
    sprite = mPartSprites;
    mCurrentSprites = sprite;
    for (; i < mPartParticleCounts; particle++, sprite++, i++) {
        switch (particle->mState) {
            case MASS_PARTICLE_STATE_ORBIT:
                particle->mAnglePerCall = particle->mAnglePerCall << 1;
                particle->mState = MASS_PARTICLE_STATE_FAST_ORBIT;
                mTexAnimInterval = 1;
                break;
            case MASS_PARTICLE_STATE_FAST_ORBIT:
                func_02030dc8(&gMassEmitterStopFadeRamp, &sprite->mFade);
                func_02030620(&gMassEmitterScaleAnimState10, &sprite->mScaleAnim);
                particle->mTimer = 0xb4;
                particle->mSpinAngle = i % 4;
                particle->mState = MASS_PARTICLE_STATE_GROWING_ORBIT_10;
                mTexAnimInterval = 1;
                break;
            case MASS_PARTICLE_STATE_HIDDEN_AT_POINT:
                particle->mState = MASS_PARTICLE_STATE_SHOWN_AT_POINT;
                particle->mTimer = i % 8 * (i % 2 + 1);
                break;
            case MASS_PARTICLE_STATE_SHOWN_AT_POINT:
                particle->mState = MASS_PARTICLE_STATE_FALLING;
                particle->mTimer = 0x64;
                particle->mDriftVelocityX = FX_SinCosTable_[(particle->mDriftAngle >> 4) * 2];
                particle->mDriftVelocityY = FX_SinCosTable_[(particle->mDriftAngle >> 4) * 2 + 1];
                particle->mDriftVelocityX = MUL_FIXED12_ROUNDED_S64(particle->mDriftVelocityX, 0x1400);
                particle->mDriftVelocityY = MUL_FIXED12_ROUNDED_S64(particle->mDriftVelocityY, 0x1400);
                particle->mDriftOffset.mUnk_00 = 0;
                particle->mDriftOffset.mUnk_04 = 0;
                func_02030dc8(&gMassEmitterFallFadeRamp, &sprite->mFade);
                break;
            case MASS_PARTICLE_STATE_FLASHING_ORBIT_15:
                func_02030d34(&gMassEmitterStopFadeRamp, &sprite->mFade, sprite->mFade.mAlpha);
                func_02030620(&gMassEmitterScaleAnimState17, &sprite->mScaleAnim);
                particle->mTimer = 0x5a;
                particle->mSpinAngle = i % 4 << 1;
                particle->mState = MASS_PARTICLE_STATE_GROWING_ORBIT_17;
                particle->mDelayTimer = 0;
                mUpdateFrames = 0;
                break;
            case MASS_PARTICLE_STATE_FLASHING_ORBIT_19:
                mAlpha = 0xe;
                particle->mState = MASS_PARTICLE_STATE_FLASHING_ORBIT_15;
                break;
            case MASS_PARTICLE_STATE_CONVERGE_13:
            case MASS_PARTICLE_STATE_CONVERGE_14:
                mVisible = FALSE;
                mEnabled = FALSE;
                break;
            case MASS_PARTICLE_STATE_SPINNING:
            case MASS_PARTICLE_STATE_AREA:
            case MASS_PARTICLE_STATE_CONVERGE_4:
            case MASS_PARTICLE_STATE_RADIAL_16:
            case MASS_PARTICLE_STATE_GROWING_ORBIT_17:
            case MASS_PARTICLE_STATE_RADIAL_18:
                mIsDone = TRUE;
                break;
        }
    }
    if (GetEffectId() != 0x84) {
        if (GetEffectId() != 6) {
            return;
        }
    }
    mIsDone = TRUE;
}

// data_020c20bc_inline with the range taken as s32 and narrowed after the draw
static inline u16 SetupParticles_inline(s32 a0) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    u16 max = a0;
    if (max == 0) {
        return gRandContext.mValue >> 16;
    }
    return (gRandContext.mValue >> 16) * max >> 16;
}

void CEnvEffMassEmitter::SetupParticles(struct MassEmitterSetup *setup) {
    s32 kind __attribute__((aligned(4)));
    s32 state;

    s32 angle = setup->mStartAngle;
    if (mKind == 5) {
        mPoints = (struct UnkS16x2 *) setup->mPointFile->mRows;
    }
    mTimer = -1;
    for (s32 part = 0; part < 1; part++) {
        struct MassEmitterSprite *sprite = (&mPartSprites)[part];
        mCurrentSprites = sprite;
        struct MassEmitterParticle *particle = (&mPartParticles)[part];
        mCurrentParticles = particle;
        for (s32 i = 0; i < (&mPartParticleCounts)[part]; i++) {
            particle->mPixelX = setup->mX;
            u16 particleAngle = angle;
            particle->mPixelY = setup->mY;
            particle->mPositionX = particle->mPixelX << 0xc;
            particle->mPositionY = particle->mPixelY << 0xc;
            particle->mStartPositionX = particle->mPositionX;
            particle->mStartPositionY = particle->mPositionY;
            particle->mAngle = particleAngle;
            particle->mSpinAngle = particleAngle;
            particle->mDelayMin = setup->mDelayMin;
            particle->mDelayRange = setup->mDelayRange;
            particle->mRadiusPerCall = setup->mRadiusPerCall;
            particle->mTiltDegrees = setup->mTiltDegrees;
            particle->mAnglePerCall = setup->mAnglePerCall;
            particle->mBaseRadius = setup->mRadius;
            particle->mRadius = particle->mBaseRadius << 0xc;
            particle->mMaxRadius = setup->mMaxRadius;
            particle->mUnk_6c = 1;
            particle->mStartAngle = setup->mStartAngle;
            particle->mEndAngle = setup->mEndAngle;
            particle->mUnk_4c = setup->mAnglePerParticle;
            sprite->mAlpha = 0x1f;
            kind = mKind;
            switch (kind) {
                case 1:
                    particle->mState = MASS_PARTICLE_STATE_ORBIT;
                    break;
                case 2:
                    particle->mLifeFrameCount = setup->mLifeFrameCount;
                    particle->mDelayTimer = setup->mStartDelay;
                    particle->mStartRadius = setup->mRadius;
                    s32 sin = FX_SinCosTable_[(setup->mVelocityAngle >> 4) * 2];
                    particle->mVelocityX = 0;
                    s32 speed = setup->mSpeed;
                    particle->mVelocityY = FX_Mul(speed, sin);
                    particle->mState = MASS_PARTICLE_STATE_SPINNING;
                    break;
                case 3:
                    particle->mUnk_6c = 0;
                    particle->mState = MASS_PARTICLE_STATE_ORBIT;
                    break;
                case 8:
                case 0xc:
                    if (kind == 0xc) {
                        state = MASS_PARTICLE_STATE_FLASHING_ORBIT_15;
                    } else {
                        state = MASS_PARTICLE_STATE_FLASHING_ORBIT_19;
                    }
                    particle->mState = state;
                    particle->mSpinAngle = i % 0x10;
                    particle->mUnk_6c = 0;
                    break;
                case 0xd:
                    particle->mAimOffsetY = -0x10;
                    particle->mRadialDelayRange = 4;
                    particle->mUnk_6c = 0;
                    particle->mState = MASS_PARTICLE_STATE_RADIAL_18;
                    particle->mDelayTimer = particle->mDelayMin + SetupParticles_inline(particle->mDelayRange);
                    break;
                case 0xe:
                case 0xf:
                    particle->mAimOffsetY = 0x40;
                    particle->mRadialDelayRange = 0xc;
                    particle->mUnk_6c = 0;
                    particle->mState = MASS_PARTICLE_STATE_RADIAL_16;
                    particle->mDelayTimer = data_020c20bc_inline(particle->mRadialDelayRange) + 4;
                    break;
                case 0x10:
                    particle->mAimOffsetY = 0x20;
                    particle->mRadialDelayRange = 8;
                    particle->mUnk_6c = 0;
                    particle->mState = MASS_PARTICLE_STATE_RADIAL_16;
                    particle->mDelayTimer = data_020c20bc_inline(particle->mRadialDelayRange) + 4;
                    break;
                case 4:
                    particle->mAreaOffsetX = setup->mAreaOffsetX;
                    particle->mAreaOffsetY = setup->mAreaOffsetY;
                    particle->mAreaWidth = setup->mAreaWidth;
                    particle->mAreaHeight = setup->mAreaHeight;
                    particle->mTimer = 0;
                    particle->mState = MASS_PARTICLE_STATE_AREA;
                    sprite->mAlpha = 0x1c;
                    break;
                case 5:
                    particle->mTimer = 0;
                    particle->mPointIndex = i;
                    particle->mState = MASS_PARTICLE_STATE_HIDDEN_AT_POINT;
                    break;
                case 6:
                case 0xa:
                case 0xb:
                case 0x84:
                    particle->mLifeFrameCount = setup->mLifeFrameCount;
                    particle->mStartRadius = setup->mRadius;
                    particle->mDelayTimer = particle->mDelayMin + SetupParticles_inline(particle->mDelayRange);
                    sin = FX_SinCosTable_[(setup->mVelocityAngle >> 4) * 2];
                    particle->mVelocityX = 0;
                    speed = setup->mSpeed;
                    particle->mVelocityY = FX_Mul(speed, sin);
                    particle->mTimer = 0;
                    sprite->mAlpha = 0;
                    s32 convergeKind = mKind;
                    if (convergeKind == 0xa) {
                        particle->mState = MASS_PARTICLE_STATE_CONVERGE_13;
                    } else if (convergeKind == 0xb) {
                        particle->mState = MASS_PARTICLE_STATE_CONVERGE_14;
                    } else {
                        particle->mState = MASS_PARTICLE_STATE_CONVERGE_4;
                    }
                    break;
                case 7:
                    particle->mLifeFrameCount = setup->mLifeFrameCount;
                    particle->mDelayTimer = setup->mStartDelay;
                    particle->mStartRadius = setup->mRadius;
                    particle->mSpeed = setup->mSpeed;
                    sprite->mAlpha = 1;
                    sprite->mMaterialIndex = 0;
                    mMaterials[0].mPolygonId = 0x3e;
                    particle->mState = MASS_PARTICLE_STATE_BURST;
                    break;
                default:
                    particle->mState = MASS_PARTICLE_STATE_ORBIT;
                    break;
            }
            s32 angleKind = mKind;
            if (angleKind == 1 || angleKind == 0xc || angleKind == 8 || angleKind == 0xd || angleKind == 0xe ||
                angleKind == 0xf || angleKind == 3) {
                angle = (u16) (angle - setup->mAnglePerParticle);
            } else {
                angle = (u16) (angle + setup->mAnglePerParticle);
            }
            particle++;
            sprite++;
        }
    }
    InitParticles(FALSE);
}

static inline void func_020379e0_inline(struct MassEmitterSprite *v3, Unk020031ac p) {
    v3->mX = p.mUnk_00 >> 0xc;
    v3->mY = p.mUnk_04 >> 0xc;
}

void CEnvEffMassEmitter::InitParticles(s32 a1) {
    struct MassEmitterSprite *sprite;
    struct MassEmitterParticle *particle;
    s32 i;
    s32 rotationSin;
    s32 rotationCos;
    s32 index;
    s32 radius;
    s32 sinAngle;
    s32 radiusY;
    s32 cosAngle;
    s32 offsetY;
    s32 v12;
    s32 v13;
    s32 v14;

    rotationSin = FX_SinCosTable_[0];
    rotationCos = FX_SinCosTable_[1];
    sprite = mPartSprites;
    i = 0;
    mCurrentSprites = sprite;
    particle = mPartParticles;
    mCurrentParticles = particle;
    if (mPartParticleCounts <= 0) {
        return;
    }
    do {
        index = particle->mAngle >> 4 << 1;
        radius = particle->mRadius;
        sinAngle = FX_SinCosTable_[index];
        particle->mOffset.mUnk_00 = FX_Mul(radius, sinAngle);
        radiusY = particle->mRadius;
        cosAngle = FX_SinCosTable_[index + 1];
        offsetY = FX_Mul(radiusY, cosAngle);
        particle->mOffset.mUnk_04 = offsetY;
        Unk020031ac position;
        position.mUnk_00 = particle->mPositionX + particle->mOffset.mUnk_00;
        position.mUnk_04 = particle->mPositionY + particle->mOffset.mUnk_04;
        sprite->mPosition = position;
        func_020379e0_inline(sprite, sprite->mPosition);
        mParamRecords[0]->func_02030fe4(&sprite->mTexAnim);
        func_02031054(&sprite->mTexAnim, 0x10);
        mAnimRecords[0]->func_020305c4(&sprite->mScaleAnim);
        sprite->mScaleAnim.func_0203068c(0x100);
        sprite->mScaleAnim.mUnk_00.mUnk_00 = 1;
        mParamRecords[0]->func_02030ad0(&sprite->mFade, 0);
        sprite->mSin = rotationSin;
        sprite->mCos = rotationCos;
        sprite->mMaterialIndex = 0;
        i++;
        particle++;
        sprite++;
    } while (i < mPartParticleCounts);
}

s32 CEnvEffMassEmitter::func_v2(s32 depth, struct Unk020031ac *position) {
    CEnvEffectBase::func_v2(depth, position);
}

void CEnvEffMassEmitter::SetupPartMaterialAndQuad(s32 part, struct EnvEffectParamRecord *record) {
    s32 index __attribute__((aligned(4))) = part;

    mMaterials[index].mTexture = mTextures[index];
    mMaterials[index].mTexturePalette = mTexturePalettes[index];
    mMaterials[index].mPolygonId = 0x28;
    mMaterials[index].mRepeatMode = 0;
    mMaterials[index].mFlipMode = 0;
    mMaterials[index].mPaletteIndex = 0;
    mMaterials[index].mAlpha = record->mAlpha;
    mMaterials[index].mPolygonFlags = 0;
    mMaterials[index].mColor = record->mRed | (record->mGreen << 5) | (record->mBlue << 0xa);
    if (mMaterialList == NULL) {
        mMaterial = mMaterials[index];
        InitMaterial(&mMaterial);
    }
    mQuads[index].mUnk_00 = 0;
    mQuads[index].mUnk_02 = 0;
    mQuads[index].mBufferSize = 0x38;
    mQuads[index].mUnk_14 = 0;
    mQuads[index].mUnk_18 = 0;
    mQuads[index].mTexS = record->mTexS;
    mQuads[index].mTexT = record->mTexT;
    mQuads[index].mWidth = mWidths[index];
    mQuads[index].mHeight = mHeights[index];
    mQuads[index].mTextureWidth = mTextureWidths[index];
    mQuads[index].mTextureHeight = mTextureHeights[index];
    InitQuad(&mQuads[index], part);
}

void CEnvEffMassEmitter::AdvanceOrbitParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite) {
    s32 index;
    s32 radius;
    s32 sinValue;
    s32 cosValue;
    s32 radiusY;
    BOOL hasLapped;
    u32 endAngle;
    u32 angle;
    u32 endLimit;
    s32 isAnimDone;
    s32 delay;
    s32 delayLeft;
    s32 v19;
    s32 v20;
    u32 v21;
    u32 v22;

    index = particle->mAngle >> 4 << 1;
    radius = particle->mRadius;
    sinValue = FX_SinCosTable_[index];
    cosValue = FX_SinCosTable_[index + 1];
    particle->mOffset.mUnk_00 = FX_Mul(radius, sinValue);
    radiusY = particle->mRadius;
    particle->mOffset.mUnk_04 = FX_Mul(radiusY, cosValue);
    hasLapped = FALSE;
    AdvanceOrbitParticle_inline(&sprite->mPosition, particle, *&particle->mOffset, particle->mTiltDegrees);
    particle->mAngle = particle->mAngle + particle->mAnglePerCall;
    endAngle = particle->mEndAngle;
    angle = particle->mAngle;
    endLimit = endAngle + particle->mAnglePerCall << 0x10;
    if (angle >= endAngle && angle < (endLimit >> 0x10)) {
        hasLapped = TRUE;
        particle->mAngle = particle->mStartAngle;
    }
    isAnimDone = sprite->mScaleAnim.func_020307c4(1);
    if (particle->mUnk_6c == 0) {
        delay = particle->mDelayTimer;
        if (delay == 0) {
            if (isAnimDone == 1) {
                sprite->mScaleAnim.mUnk_00.mUnk_18 = -0xa;
                sprite->mScaleAnim.mUnk_00.mUnk_1c = -0x66;
                particle->mDelayTimer = 0xff;
            }
        } else if (delay == 0xff) {
            if (isAnimDone == 1) {
                mAnimRecords[0]->func_020305c4(&sprite->mScaleAnim);
                sprite->mScaleAnim.mUnk_00.mUnk_00 = 1;
            }
        } else {
            delayLeft = delay - 1;
            particle->mDelayTimer = delayLeft;
            if ((delayLeft & 0xff) == 0) {
                mAnimRecords[1]->func_020305c4(&sprite->mScaleAnim);
                sprite->mScaleAnim.mUnk_00.mUnk_00 = 0;
            }
        }
    }
    if (hasLapped != TRUE) {
        return;
    }
    if (particle->mUnk_6c == 0) {
        if (MATH_Rand16_i2(&gRandContext, 0x18) >= 0x14) {
            particle->mDelayTimer = MATH_Rand16_i2(&gRandContext, 0x30) + 0x40;
        }
    }
    particle->mRadius =
        particle->mBaseRadius + (u16) MATH_Rand16_i2(&gRandContext, particle->mMaxRadius - particle->mBaseRadius)
        << 0xc;
}

s32 CEnvEffMassEmitter::AdvanceFastOrbitParticle(struct MassEmitterParticle *particle,
                                                 struct MassEmitterSprite *sprite) {
    s32 index;
    s32 radius;
    s32 sinValue;
    s32 cosValue;
    s32 radiusY;
    BOOL hasLapped;
    u32 endAngle;
    u32 angle;
    u32 endLimit;
    s32 isAnimDone;
    s32 newRadius;

    index = particle->mAngle >> 4 << 1;
    radius = particle->mRadius;
    sinValue = FX_SinCosTable_[index];
    cosValue = FX_SinCosTable_[index + 1];
    particle->mOffset.mUnk_00 = FX_Mul(radius, sinValue);
    radiusY = particle->mRadius;
    particle->mOffset.mUnk_04 = FX_Mul(radiusY, cosValue);
    hasLapped = FALSE;
    AdvanceOrbitParticle_inline(&sprite->mPosition, particle, *&particle->mOffset, particle->mTiltDegrees);
    particle->mAngle = particle->mAngle + particle->mAnglePerCall;
    endAngle = particle->mEndAngle;
    angle = particle->mAngle;
    endLimit = endAngle + particle->mAnglePerCall << 0x10;
    if (angle >= endAngle && angle < (endLimit >> 0x10)) {
        hasLapped = TRUE;
        particle->mAngle = particle->mStartAngle;
    }
    isAnimDone = sprite->mScaleAnim.func_020307c4(1);
    if (particle->mUnk_6c == 0 && isAnimDone == 1) {
        mAnimRecords[0]->func_020305c4(&sprite->mScaleAnim);
        isAnimDone = 1;
        sprite->mScaleAnim.mUnk_00.mUnk_00 = isAnimDone;
    }
    if (hasLapped != TRUE) {
        return isAnimDone;
    }
    particle->mDelayTimer = 0xff;
    newRadius =
        particle->mBaseRadius + (u16) MATH_Rand16_i2(&gRandContext, particle->mMaxRadius - particle->mBaseRadius)
        << 0xc;
    particle->mRadius = newRadius;
    return newRadius;
}

void CEnvEffMassEmitter::AdvanceGrowingOrbitState10(struct MassEmitterParticle *particle,
                                                    struct MassEmitterSprite *sprite) {
    s32 index;
    s32 radius;
    s32 sinValue;
    s32 cosValue;
    s32 radiusY;
    u32 endAngle;
    u32 angle;
    u32 endLimit;
    s32 timer;

    index = particle->mAngle >> 4 << 1;
    radius = particle->mRadius;
    sinValue = FX_SinCosTable_[index];
    cosValue = FX_SinCosTable_[index + 1];
    particle->mOffset.mUnk_00 = FX_Mul(radius, sinValue);
    radiusY = particle->mRadius;
    particle->mOffset.mUnk_04 = FX_Mul(radiusY, cosValue);
    AdvanceOrbitParticle_inline(&sprite->mPosition, particle, *&particle->mOffset, particle->mTiltDegrees);
    particle->mAngle = particle->mAngle + particle->mAnglePerCall;
    endAngle = particle->mEndAngle;
    angle = particle->mAngle;
    endLimit = endAngle + particle->mAnglePerCall << 0x10;
    if (angle >= endAngle && angle < (endLimit >> 0x10)) {
        particle->mAngle = particle->mStartAngle;
    }
    sprite->mScaleAnim.func_020307c4(1);
    sprite->mFade.func_02030e3c(0);
    sprite->mAlpha = sprite->mFade.mAlpha;
    if (mUpdateFrames % particle->mSpinAngle == 0) {
        particle->mBaseRadius = particle->mBaseRadius + 1;
        particle->mRadius = particle->mBaseRadius << 0xc;
    }
    timer = particle->mTimer;
    if (timer == 0) {
        mIsDone = TRUE;
    } else {
        particle->mTimer = timer - 1;
    }
}

void CEnvEffMassEmitter::AdvanceSpinningParticle(struct MassEmitterParticle *particle,
                                                 struct MassEmitterSprite *sprite) {
    s32 index;
    s32 radius;
    s32 sinValue;
    s32 cosValue;
    s32 radiusY;
    s32 timer;
    s32 delay;
    s32 startRadius;
    s32 newIndex;
    s32 newRadius;
    s32 newSin;
    struct AlphaRamp *fade;
    s32 newRadiusY;
    s32 newCos;

    if (particle->mTimer != 0) {
        index = particle->mAngle >> 4 << 1;
        radius = particle->mRadius;
        sinValue = FX_SinCosTable_[index];
        cosValue = FX_SinCosTable_[index + 1];
        particle->mOffset.mUnk_00 = FX_Mul(radius, sinValue);
        radiusY = particle->mRadius;
        particle->mOffset.mUnk_04 = FX_Mul(radiusY, cosValue);
        AdvanceOrbitParticle_inline(&sprite->mPosition, particle, *&particle->mOffset, particle->mTiltDegrees);
        sprite->mSin = FX_SinIdx(particle->mSpinAngle);
        sprite->mCos = FX_CosIdx(particle->mSpinAngle);
        particle->mPositionX += particle->mVelocityX;
        particle->mPositionY += particle->mVelocityY;
        particle->mSpinAngle += 0x200;
        particle->mAngle += particle->mAnglePerCall;
        particle->mRadius += particle->mRadiusPerCall;
        timer = particle->mTimer;
        if (timer == 1) {
            if (sprite->mFade.func_02030e3c(0) == 1) {
                particle->mDelayTimer = particle->mDelayMin + MATH_Rand16_i2(&gRandContext, particle->mDelayRange);
                particle->mTimer = 0;
            }
        } else {
            particle->mTimer = timer - 1;
        }
        sprite->mAlpha = sprite->mFade.mAlpha;
    } else {
        delay = particle->mDelayTimer;
        if (delay != 0) {
            particle->mDelayTimer = delay - 1;
        } else {
            particle->mUnk_70 = 1;
            particle->mPositionX = particle->mStartPositionX;
            particle->mPositionY = particle->mStartPositionY;
            particle->mSpinAngle = MATH_Rand16_i2(&gRandContext, 0x20) << 7;
            startRadius = particle->mStartRadius;
            particle->mBaseRadius = startRadius;
            particle->mRadius = startRadius << 0xc;
            particle->mTimer = particle->mLifeFrameCount;
            newIndex = particle->mAngle >> 4 << 1;
            newRadius = particle->mRadius;
            newSin = FX_SinCosTable_[newIndex];
            fade = &sprite->mFade;
            particle->mOffset.mUnk_00 = FX_Mul(newRadius, newSin);
            newRadiusY = particle->mRadius;
            newCos = FX_SinCosTable_[newIndex + 1];
            particle->mOffset.mUnk_04 = FX_Mul(newRadiusY, newCos);
            func_02030dc8(&gMassEmitterFadeOutRamp, fade);
            mAnimRecords[0]->func_020305c4(&sprite->mScaleAnim);
        }
    }
    sprite->mScaleAnim.func_020307c4(1);
}

static inline BOOL AdvanceAreaParticle_inline(struct MassEmitterSprite *a) {
    return a->mTexAnim.mUnk_05 - 1 == a->mTexAnim.mUnk_04;
}

void CEnvEffMassEmitter::AdvanceAreaParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite) {
    if (particle->mTimer == 0) {
        if (sprite->mFade.func_02030e3c(0) == 1) {
            if (particle->mDelayTimer != 0) {
                sprite->mFade.mAlpha = 1;
                particle->mDelayTimer = particle->mDelayTimer - 1;
            } else {
                particle->mDelayTimer = particle->mDelayMin + MATH_Rand16_i2(&gRandContext, particle->mDelayRange);
                s32 width = particle->mAreaWidth;
                s32 height = particle->mAreaHeight;
                s32 randomX = MATH_Rand16_i2(&gRandContext, width);
                s32 randomY = MATH_Rand16_i2(&gRandContext, height);
                particle->mOffset.mUnk_00 = particle->mAreaOffsetX + randomX - width / 2 << 0xc;
                particle->mOffset.mUnk_04 = particle->mAreaOffsetY + randomY - height / 2 << 0xc;
                Unk020031ac position __attribute__((aligned(4)));
                position.mUnk_00 = particle->mPositionX + particle->mOffset.mUnk_00;
                position.mUnk_04 = particle->mPositionY + particle->mOffset.mUnk_04;
                *&sprite->mPosition = position;
                s32 part = MATH_Rand16_i2(&gRandContext, 4);
                mParamRecords[part]->func_02030fe4(&sprite->mTexAnim);
                mParamRecords[part]->func_02030ad0(&sprite->mFade, 0);
                sprite->mAlpha = sprite->mFade.mAlpha;
                sprite->mScaleAnim.mUnk_00.mUnk_00 = 0;
                sprite->mMaterialIndex = part;
                particle->mTimer = mParamRecords[part]->mUnk_06 + 4;
                if (particle->mEndAngle != 0) {
                    s32 angle = MATH_Rand16_i2(&gRandContext, particle->mEndAngle);
                    if (MATH_Rand16_i2(&gRandContext, 3) > 1) {
                        angle = (u16) (angle + 0x8000);
                    }
                    sprite->mSin = FX_SinIdx(angle);
                    sprite->mCos = FX_CosIdx(angle);
                }
            }
        }
        sprite->mAlpha = sprite->mFade.mAlpha;
    } else {
        particle->mTimer = particle->mTimer - 1;
        AdvanceAreaParticle_inline(sprite);
    }
}

void CEnvEffMassEmitter::PlaceParticleAtPoint(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite) {
    u32 pointIndex;

    if (particle->mTimer != 0) {
        return;
    }
    particle->mOffset.mUnk_00 = mPoints[particle->mPointIndex].mUnk_00 - 0x40 << 0xc;
    particle->mOffset.mUnk_04 = mPoints[particle->mPointIndex].mUnk_02 - 0x28 << 0xc;
    s32 y = particle->mPositionY;
    s32 dy = particle->mOffset.mUnk_04;
    sprite->mPosition.mUnk_00 = particle->mPositionX + particle->mOffset.mUnk_00;
    sprite->mPosition.mUnk_04 = y + dy;
    sprite->mAlpha = 0;
    sprite->mScaleAnim.mUnk_00.mUnk_00 = 0;
    pointIndex = particle->mPointIndex;
    if (pointIndex > 0xc) {
        sprite->mMaterialIndex = 1;
    } else if (pointIndex > 0x15) {
        sprite->mMaterialIndex = 1;
    } else {
        sprite->mMaterialIndex = 0;
    }
    particle->mTimer = 1;
    particle->mDriftAngle =
        FX_Atan2Idx((sprite->mPosition.mUnk_00 >> 0xc) - 0xe0, (sprite->mPosition.mUnk_04 >> 0xc) - 0x90);
}

void CEnvEffMassEmitter::ShowParticleAtPoint(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite) {
    s32 timer;
    s32 pointIndex;
    s32 y;
    s32 offsetY;
    s32 alpha;
    s32 spriteX;
    s32 spriteY;

    timer = particle->mTimer;
    pointIndex = particle->mPointIndex;
    if (timer == 0) {
        particle->mOffset.mUnk_00 = mPoints[pointIndex].mUnk_00 - 0x40 << 0xc;
        particle->mOffset.mUnk_04 = mPoints[pointIndex].mUnk_02 - 0x28 << 0xc;
        particle->mVelocityX = 0;
        particle->mVelocityY = -0x5c00;
        y = particle->mPositionY;
        offsetY = particle->mOffset.mUnk_04;
        spriteX = particle->mPositionX + particle->mOffset.mUnk_00;
        spriteY = y + offsetY;
        sprite->mPosition.mUnk_00 = spriteX;
        sprite->mPosition.mUnk_04 = spriteY;
        sprite->mScaleAnim.mUnk_00.mUnk_00 = 0;
        particle->mTimer = 2;
        alpha = sprite->mAlpha + 6;
        if (alpha > 0xc) {
            alpha = 0xc;
        }
        sprite->mAlpha = alpha;
        particle->mSpinAngle = pointIndex << 9;
        return;
    }
    particle->mTimer = timer - 1;
}

void CEnvEffMassEmitter::AdvanceFallingParticle(struct MassEmitterParticle *particle,
                                                struct MassEmitterSprite *sprite) {
    s32 y;
    s32 offsetY;
    s32 pointIndex;
    s32 variant;
    s32 gravity;
    s32 velocityY;
    s32 driftY;
    s32 driftVelocityY;
    s32 timer;
    MtxFx43 matrix;
    struct Vec3 turned;
    struct Vec3 source;

    if (particle->mTimer != 0) {
        struct Unk020031ac pos = *&particle->mDriftOffset;
        source.x = pos.mUnk_00;
        source.y = 0;
        source.z = pos.mUnk_04;
        MTX_Identity43_(&matrix);
        MTX_RotX43_(&matrix, SIN_OF_ANGLE(DEG_TO_ANGLE(60 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(60 << 12)));
        MTX_MultVec43(&source, &matrix, &turned);
        y = particle->mPositionY;
        offsetY = particle->mOffset.mUnk_04 + turned.z;
        sprite->mPosition.mUnk_00 = particle->mPositionX + (particle->mOffset.mUnk_00 + turned.x);
        sprite->mPosition.mUnk_04 = y + offsetY;
        pointIndex = particle->mPointIndex;
        variant = pointIndex % 4;
        switch (variant) {
            case 0:
                gravity = 0x400;
                break;
            case 1:
                gravity = 0x266;
                break;
            case 2:
                gravity = 0x2cc;
                break;
            case 3:
                gravity = 0x333;
                break;
        }
        velocityY = particle->mVelocityY;
        particle->mOffset.mUnk_04 += velocityY / 2;
        particle->mVelocityY += gravity;
        driftY = particle->mDriftOffset.mUnk_04;
        driftVelocityY = particle->mDriftVelocityY;
        particle->mDriftOffset.mUnk_00 += particle->mDriftVelocityX;
        particle->mDriftOffset.mUnk_04 = driftY + driftVelocityY;
        timer = particle->mTimer;
        if (timer % 4 == variant) {
            particle->mSpinAngle += 0x400;
            sprite->mSin = FX_SinIdx(particle->mSpinAngle);
            sprite->mCos = FX_CosIdx(particle->mSpinAngle);
        }
        sprite->mFade.func_02030e3c(1);
        sprite->mAlpha = sprite->mFade.mAlpha;
        particle->mTimer--;
        return;
    }
    sprite->mAlpha = 0;
}

static inline u16 rand02038bcc(s32 a) {
    return MATH_Rand16_i(&gRandContext, a);
}
void CEnvEffMassEmitter::AdvanceConvergeState4(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite) {
    if (particle->mDelayTimer != 0) {
        particle->mDelayTimer--;
        return;
    }
    if (particle->mTimer != 0) {
        particle->mOffset.mUnk_00 += particle->mVelocityX;
        particle->mOffset.mUnk_04 += particle->mVelocityY;

        struct Unk020031ac pos = *&particle->mOffset;
        MtxFx43 mtx;
        struct Vec3 dst;
        struct Vec3 src;
        s32 angle = particle->mTiltDegrees;
        src.x = pos.mUnk_00;
        src.y = 0;
        src.z = pos.mUnk_04;
        MTX_Identity43_(&mtx);
        angle <<= 0xc;
        MTX_RotX43_(&mtx, FX_SinIdx(DEG_TO_ANGLE(angle)), FX_CosIdx(DEG_TO_ANGLE(angle)));
        MTX_MultVec43(&src, &mtx, &dst);
        s32 py = particle->mPositionY;
        s32 dz = dst.z;
        sprite->mPosition.mUnk_00 = particle->mPositionX + dst.x;
        sprite->mPosition.mUnk_04 = py + dz;
        if (particle->mTimer == 1) {
            if (sprite->mFade.func_02030e3c(0) == 1) {
                particle->mDelayTimer = particle->mDelayMin + rand02038bcc(particle->mDelayRange);
                particle->mTimer = 0;
            }
        } else {
            particle->mTimer--;
        }
        sprite->mAlpha = sprite->mFade.mAlpha;
    } else {
        particle->mUnk_70 = 1;
        particle->mPositionX = particle->mStartPositionX;
        particle->mPositionY = particle->mStartPositionY;
        particle->mSpinAngle = data_020c20bc_inline(0x20) << 7;
        s32 startRadius = particle->mStartRadius;
        particle->mBaseRadius = startRadius;
        particle->mRadius = startRadius << 0xc;
        particle->mTimer = particle->mLifeFrameCount;
        particle->mPositionX = particle->mStartPositionX;
        particle->mPositionY = particle->mStartPositionY;
        s32 idx = particle->mAngle >> 4 << 1;
        particle->mOffset.mUnk_00 = FX_Mul(particle->mRadius, FX_SinCosTable_[idx]);
        particle->mOffset.mUnk_04 = FX_Mul(particle->mRadius, FX_SinCosTable_[idx + 1]);

        struct Unk020031ac pos = *&particle->mOffset;
        MtxFx43 mtx;
        struct Vec3 dst;
        struct Vec3 src;
        s32 angle = particle->mTiltDegrees;
        src.x = pos.mUnk_00;
        src.y = 0;
        src.z = pos.mUnk_04;
        MTX_Identity43_(&mtx);
        angle <<= 0xc;
        MTX_RotX43_(&mtx, FX_SinIdx(DEG_TO_ANGLE(angle)), FX_CosIdx(DEG_TO_ANGLE(angle)));
        MTX_MultVec43(&src, &mtx, &dst);
        s32 py = particle->mPositionY;
        s32 dz = dst.z;
        sprite->mPosition.mUnk_00 = particle->mPositionX + dst.x;
        sprite->mPosition.mUnk_04 = py + dz;
        s32 duration = particle->mTimer - 0x10;
        if (duration < 8) {
            duration = 8;
        }
        duration = duration + (duration << 1) << 0xc;
        particle->mVelocityX = -(s32) ((((s64) particle->mOffset.mUnk_00 << 0xc) / duration));
        particle->mVelocityY = -(s32) ((((s64) particle->mOffset.mUnk_04 << 0xc) / duration));
        func_02030dc8(&gMassEmitterFadeOutRamp, &sprite->mFade);
        mAnimRecords[0]->func_020305c4(&sprite->mScaleAnim);
    }
    sprite->mScaleAnim.func_020307c4(1);
}

void CEnvEffMassEmitter::AdvanceConvergeState13(struct MassEmitterParticle *particle,
                                                struct MassEmitterSprite *sprite) {
    if (particle->mDelayTimer != 0) {
        particle->mDelayTimer--;
        return;
    }
    if (particle->mTimer != 0) {
        particle->mOffset.mUnk_00 += particle->mVelocityX;
        particle->mOffset.mUnk_04 += particle->mVelocityY;

        struct Unk020031ac pos = *&particle->mOffset;
        MtxFx43 mtx;
        struct Vec3 dst;
        struct Vec3 src;
        s32 angle = particle->mTiltDegrees;
        src.x = pos.mUnk_00;
        src.y = 0;
        src.z = pos.mUnk_04;
        MTX_Identity43_(&mtx);
        angle <<= 0xc;
        MTX_RotX43_(&mtx, FX_SinIdx(DEG_TO_ANGLE(angle)), FX_CosIdx(DEG_TO_ANGLE(angle)));
        MTX_MultVec43(&src, &mtx, &dst);
        s32 py = particle->mPositionY;
        s32 dz = dst.z;
        sprite->mPosition.mUnk_00 = particle->mPositionX + dst.x;
        sprite->mPosition.mUnk_04 = py + dz;
        if (particle->mTimer == 1) {
            if (sprite->mFade.func_02030e3c(0) == 1) {
                particle->mDelayTimer = particle->mDelayMin + MATH_Rand16_i2(&gRandContext, particle->mDelayRange);
                particle->mTimer = 0;
                sprite->mFade.mAlpha = 0;
            }
        } else {
            particle->mTimer--;
        }
        sprite->mAlpha = sprite->mFade.mAlpha;
    } else {
        particle->mUnk_70 = 1;
        particle->mPositionX = particle->mStartPositionX;
        particle->mPositionY = particle->mStartPositionY;
        particle->mSpinAngle = data_020c20bc_inline(0x20) << 7;
        s32 startRadius = particle->mStartRadius;
        particle->mBaseRadius = startRadius;
        particle->mRadius = startRadius << 0xc;
        particle->mTimer = particle->mLifeFrameCount;
        particle->mPositionX = particle->mStartPositionX;
        particle->mPositionY = particle->mStartPositionY;
        s32 idx = particle->mAngle >> 4 << 1;
        particle->mOffset.mUnk_00 = FX_Mul(particle->mRadius, FX_SinCosTable_[idx]);
        particle->mOffset.mUnk_04 = FX_Mul(particle->mRadius, FX_SinCosTable_[idx + 1]);

        struct Unk020031ac pos = *&particle->mOffset;
        MtxFx43 mtx;
        struct Vec3 dst;
        struct Vec3 src;
        s32 angle = particle->mTiltDegrees;
        src.x = pos.mUnk_00;
        src.y = 0;
        src.z = pos.mUnk_04;
        MTX_Identity43_(&mtx);
        angle <<= 0xc;
        MTX_RotX43_(&mtx, FX_SinIdx(DEG_TO_ANGLE(angle)), FX_CosIdx(DEG_TO_ANGLE(angle)));
        MTX_MultVec43(&src, &mtx, &dst);
        s32 py = particle->mPositionY;
        s32 dz = dst.z;
        sprite->mPosition.mUnk_00 = particle->mPositionX + dst.x;
        sprite->mPosition.mUnk_04 = py + dz;
        s32 duration = particle->mTimer + 8 << 0xc;
        particle->mVelocityX = -(s32) ((((s64) particle->mOffset.mUnk_00 << 0xc) / duration));
        particle->mVelocityY = -(s32) ((((s64) particle->mOffset.mUnk_04 << 0xc) / duration));
        func_02030dc8(&gMassEmitterFastestFadeRamp, &sprite->mFade);
        mAnimRecords[0]->func_020305c4(&sprite->mScaleAnim);
    }
    sprite->mScaleAnim.func_020307c4(1);
}

extern const struct Unk0209bdb8 gMassEmitterBrightenRamp;
extern const struct Unk0209bdb8 gMassEmitterDimRamp;

void CEnvEffMassEmitter::AdvanceConvergeState14(struct MassEmitterParticle *particle,
                                                struct MassEmitterSprite *sprite) {
    s32 delay;
    s32 timer;
    s32 startRadius;
    s32 index;
    s32 radius;
    s32 sinValue;
    s32 radiusY;
    s32 cosValue;
    s32 offsetX;
    s32 duration;
    s32 offsetY;

    delay = particle->mDelayTimer;
    if (delay != 0) {
        particle->mDelayTimer = delay - 1;
        return;
    }
    if (particle->mTimer != 0) {
        particle->mOffset.mUnk_00 = particle->mOffset.mUnk_00 + particle->mVelocityX;
        particle->mOffset.mUnk_04 = particle->mOffset.mUnk_04 + particle->mVelocityY;
        AdvanceOrbitParticle_inline(&sprite->mPosition, particle, *&particle->mOffset, particle->mTiltDegrees);
        timer = particle->mTimer;
        if (timer == 1) {
            if (sprite->mFade.func_02030e3c(0) == 1) {
                particle->mDelayTimer = particle->mDelayMin + MATH_Rand16_i2(&gRandContext, particle->mDelayRange);
                particle->mTimer = 0;
                sprite->mFade.mAlpha = 0;
            }
        } else {
            particle->mTimer = timer - 1;
        }
        sprite->mAlpha = sprite->mFade.mAlpha;
    } else {
        particle->mUnk_70 = 1;
        particle->mPositionX = particle->mStartPositionX;
        particle->mPositionY = particle->mStartPositionY;
        particle->mSpinAngle = MATH_Rand16_i2(&gRandContext, 0x20) << 7;
        startRadius = particle->mStartRadius;
        particle->mBaseRadius = startRadius;
        particle->mRadius = startRadius << 0xc;
        particle->mTimer = particle->mLifeFrameCount;
        particle->mPositionX = particle->mStartPositionX;
        particle->mPositionY = particle->mStartPositionY;
        index = particle->mAngle >> 4 << 1;
        radius = particle->mRadius;
        sinValue = FX_SinCosTable_[index];
        particle->mOffset.mUnk_00 = FX_Mul(radius, sinValue);
        radiusY = particle->mRadius;
        cosValue = FX_SinCosTable_[index + 1];
        particle->mOffset.mUnk_04 = FX_Mul(radiusY, cosValue);
        AdvanceOrbitParticle_inline(&sprite->mPosition, particle, *&particle->mOffset, particle->mTiltDegrees);
        offsetX = particle->mOffset.mUnk_00;
        duration = particle->mTimer + 8 << 0xc;
        particle->mVelocityX = -(s32) ((((s64) offsetX << 0xc) / duration));
        offsetY = particle->mOffset.mUnk_04;
        particle->mVelocityY = -(s32) ((((s64) offsetY << 0xc) / duration));
        func_02030dc8(&gMassEmitterFastFadeRamp, &sprite->mFade);
        mAnimRecords[0]->func_020305c4(&sprite->mScaleAnim);
    }
    sprite->mScaleAnim.func_020307c4(1);
}

void CEnvEffMassEmitter::AdvanceBurstParticle(struct MassEmitterParticle *particle, struct MassEmitterSprite *sprite) {
    s32 delay;
    s32 y;
    s32 timer;
    s32 startRadius;
    s32 index;
    s32 sinValue;
    s32 radius;
    s32 cosValue;
    s32 radiusY;
    s32 speed;
    s32 speedY;
    s32 spinIndex;
    s32 spinCos;

    delay = particle->mDelayTimer;
    if (delay != 0) {
        particle->mDelayTimer = delay - 1;
        return;
    }
    if (particle->mTimer != 0) {
        particle->mOffset.mUnk_00 = particle->mOffset.mUnk_00 + particle->mVelocityX;
        particle->mOffset.mUnk_04 = particle->mOffset.mUnk_04 + particle->mVelocityY;
        y = particle->mPositionY + particle->mOffset.mUnk_04;
        sprite->mPosition.mUnk_00 = particle->mPositionX + particle->mOffset.mUnk_00;
        sprite->mPosition.mUnk_04 = y;
        timer = particle->mTimer;
        if (timer == 1) {
            if (sprite->mFade.func_02030e3c(0) == 1) {
                particle->mDelayTimer = particle->mDelayMin + MATH_Rand16_i2(&gRandContext, particle->mDelayRange);
                particle->mTimer = 0;
            }
        } else {
            particle->mTimer = timer - 1;
        }
        sprite->mAlpha = sprite->mFade.mAlpha;
    } else {
        particle->mUnk_70 = 1;
        particle->mPositionX = particle->mStartPositionX;
        particle->mPositionY = particle->mStartPositionY;
        particle->mSpinAngle = MATH_Rand16_i2(&gRandContext, 4) << 8;
        startRadius = particle->mStartRadius;
        particle->mBaseRadius = startRadius;
        particle->mRadius = startRadius << 0xc;
        particle->mTimer = particle->mLifeFrameCount;
        particle->mPositionX = particle->mStartPositionX;
        particle->mPositionY = particle->mStartPositionY;
        index = particle->mAngle >> 4 << 1;
        sinValue = FX_SinCosTable_[index];
        radius = particle->mRadius;
        particle->mOffset.mUnk_00 = FX_Mul(radius, sinValue);
        cosValue = FX_SinCosTable_[index + 1];
        radiusY = particle->mRadius;
        particle->mOffset.mUnk_04 = FX_Mul(radiusY, cosValue);
        speed = particle->mSpeed;
        particle->mVelocityX = FX_Mul(speed, sinValue);
        speedY = particle->mSpeed;
        particle->mVelocityY = FX_Mul(speedY, cosValue);
        spinIndex = (u16) -particle->mAngle >> 4 << 1;
        spinCos = FX_SinCosTable_[spinIndex + 1];
        sprite->mSin = FX_SinCosTable_[spinIndex];
        sprite->mCos = spinCos;
        mParamRecords[0]->func_02030ad0(&sprite->mFade, 0);
        mAnimRecords[0]->func_020305c4(&sprite->mScaleAnim);
        sprite->mAlpha = 1;
    }
    sprite->mScaleAnim.func_020307c4(1);
}

void CEnvEffMassEmitter::SetPosition(struct Unk020031ac *position, s32 a2) {
    struct MassEmitterParticle *particle;
    s32 i;

    particle = mPartParticles;
    i = 0;
    mCurrentParticles = particle;
    if (mPartParticleCounts <= 0) {
        return;
    }
    do {
        i++;
        particle->mPixelX = position->mUnk_00 >> 0xc;
        particle->mPixelY = position->mUnk_04 >> 0xc;
        particle->mPositionX = position->mUnk_00;
        particle->mPositionY = position->mUnk_04;
        particle->mStartPositionX = position->mUnk_00;
        particle->mStartPositionY = position->mUnk_04;
        particle++;
    } while (i < mPartParticleCounts);
}

static inline s16 LookupSin(s32 angle) {
    return FX_SinCosTable_[angle >> 4 << 1];
}

static inline s16 LookupCos(s32 angle) {
    return FX_SinCosTable_[(angle >> 4 << 1) + 1];
}

static inline void SetVec3(struct Vec3 *vector, s32 x, s32 y, s32 z) {
    vector->x = x;
    vector->y = y;
    vector->z = z;
}

static inline Unk020031acB TiltVector(Unk020031ac vector, s32 degrees) {
    struct Vec3 source;

    SetVec3(&source, vector.mUnk_00, 0, vector.mUnk_04);
    struct Vec3 turned;
    MtxFx43 matrix;

    MTX_Identity43_(&matrix);
    degrees <<= 0xc;
    u16 sinAngle = DEG_TO_ANGLE(degrees);
    s32 sinValue = LookupSin(sinAngle);
    u16 cosAngle = DEG_TO_ANGLE(degrees);
    s32 cosValue = LookupCos(cosAngle);
    MTX_RotX43_(&matrix, sinValue, cosValue);
    MTX_MultVec43(&source, &matrix, &turned);
    s32 x = turned.x;
    s32 z = turned.z;
    return Unk020031acB(x, z);
}

static inline Unk020031acB AddVectors(const Unk020031ac &left, const Unk020031ac &right) {
    s32 x = left.mUnk_00 + right.mUnk_00;
    s32 y = left.mUnk_04 + right.mUnk_04;
    return Unk020031acB(x, y);
}

void CEnvEffMassEmitter::AdvanceFlashingOrbitParticle(struct MassEmitterParticle *particle,
                                                      struct MassEmitterSprite *sprite) {
    u16 angle = particle->mAngle;
    s32 sin = LookupSin(angle);
    s32 cos = LookupCos(angle);
    particle->mOffset.mUnk_00 = FX_Mul(particle->mRadius, sin);
    particle->mOffset.mUnk_04 = FX_Mul(particle->mRadius, cos);

    Unk020031acB rotated __attribute__((aligned(4))) = TiltVector(*&particle->mOffset, particle->mTiltDegrees);
    Unk020031acB position = AddVectors(*(Unk020031ac *) particle, rotated);
    *&sprite->mPosition = position;
    if (particle->mIsFading == FALSE) {
        particle->mAngle += particle->mAnglePerCall;
        u16 endLimit = particle->mEndAngle + particle->mAnglePerCall;
        if (particle->mAngle >= particle->mEndAngle && particle->mAngle < endLimit) {
            func_02030dc8(&gMassEmitterDimRamp, &sprite->mFade);
            particle->mIsFading = TRUE;
        }
    }
    if (particle->mDelayTimer == 1) {
        EnvEffectParams params;
        params.mEffectId = 0x54;
        params.mPosition.mUnk_00 = sprite->mPosition.mUnk_00;
        params.mPosition.mUnk_04 = sprite->mPosition.mUnk_04;
        gEnvEffectManage.SpawnEffect(&params);
        particle->mDelayTimer = 0;
    }
    sprite->mScaleAnim.func_020307c4(1);
    s32 done = sprite->mFade.func_02030e3c(0);
    if (particle->mIsFading == TRUE && done == 1) {
        particle->mAngle = particle->mStartAngle;
        if (particle->mSpinAngle == 0 && mAlpha == 0x1f) {
            particle->mDelayTimer = data_020c20bc_inline(0xa0) + 0x40;
        }
        particle->mSpinAngle = (particle->mSpinAngle + 1) % 3;
        particle->mRadius =
            particle->mBaseRadius + (u16) (s32) data_020c20bc_inline(particle->mMaxRadius - particle->mBaseRadius)
            << 0xc;
        sprite->mScaleAnim.func_0203068c((u16) (s32) data_020c20bc_inline(0x20));
        func_02030dc8(&gMassEmitterBrightenRamp, &sprite->mFade);
        particle->mIsFading = FALSE;
    }
    sprite->mAlpha = sprite->mFade.mAlpha;
    if (particle->mDelayTimer != 0) {
        particle->mDelayTimer--;
    }
}

void CEnvEffMassEmitter::AdvanceGrowingOrbitState17(struct MassEmitterParticle *particle,
                                                    struct MassEmitterSprite *sprite) {
    s32 index;
    s32 radius;
    s32 sinValue;
    s32 cosValue;
    s32 radiusY;
    u32 endAngle;
    u32 angle;
    u32 endLimit;
    s32 count;
    s32 timer;

    index = particle->mAngle >> 4 << 1;
    radius = particle->mRadius;
    sinValue = FX_SinCosTable_[index];
    cosValue = FX_SinCosTable_[index + 1];
    particle->mOffset.mUnk_00 = FX_Mul(radius, sinValue);
    radiusY = particle->mRadius;
    particle->mOffset.mUnk_04 = MUL_FIXED12_ROUNDED(radiusY, cosValue);
    AdvanceOrbitParticle_inline(&sprite->mPosition, particle, *&particle->mOffset, particle->mTiltDegrees);
    particle->mAngle = particle->mAngle + particle->mAnglePerCall;
    endAngle = particle->mEndAngle;
    angle = particle->mAngle;
    endLimit = endAngle + particle->mAnglePerCall << 0x10;
    if (angle >= endAngle && angle < (endLimit >> 0x10)) {
        particle->mAngle = particle->mStartAngle;
    }
    sprite->mScaleAnim.func_020307c4(1);
    sprite->mFade.func_02030e3c(1);
    sprite->mAlpha = sprite->mFade.mAlpha;
    if (mUpdateFrames % particle->mSpinAngle == 0) {
        count = particle->mDelayTimer;
        if (count % 3 == 0) {
            particle->mBaseRadius = particle->mBaseRadius + 1;
            particle->mRadius = particle->mBaseRadius << 0xc;
        }
        particle->mDelayTimer = particle->mDelayTimer + 1;
    }
    timer = particle->mTimer;
    if (timer == 0) {
        mIsDone = TRUE;
    } else {
        particle->mTimer = timer - 1;
    }
}

static inline s32 AdvanceRadialState16_inline(s32 x, s32 y) {
    return FX_Atan2Idx(x, y);
}

// non-matching: order
void CEnvEffMassEmitter::AdvanceRadialState16(struct MassEmitterParticle *a1, struct MassEmitterSprite *a2) {
    if (a1->mDelayTimer != 0) {
        a2->mAlpha = 0;
        a1->mAngle += a1->mAnglePerCall;
        u16 end = a1->mEndAngle + a1->mAnglePerCall;
        if (a1->mAngle >= a1->mEndAngle && a1->mAngle < end) {
            a1->mAngle = a1->mStartAngle;
        }
        if (--a1->mDelayTimer != 0) {
            return;
        }
        mAnimRecords[0]->func_020305c4(&a2->mScaleAnim);
        mParamRecords[0]->func_02030fe4(&a2->mTexAnim);
        func_02031054(&a2->mTexAnim, 0x10);
        func_02030dc8(&gMassEmitterFadeInRamp, &a2->mFade);
        a2->mMaterialIndex = 0;
        a1->mRadius = a1->mBaseRadius + (u16) (s32) data_020c20bc_inline(a1->mMaxRadius - a1->mBaseRadius) << 0xc;
        return;
    }
    s32 idx = a1->mAngle >> 4 << 1;
    s32 sin = FX_SinCosTable_[idx];
    s32 cos = FX_SinCosTable_[idx + 1];
    a1->mOffset.mUnk_00 = FX_Mul(a1->mRadius, sin);
    a1->mOffset.mUnk_04 = FX_Mul(a1->mRadius, cos);

    struct Unk020031ac pos = *&a1->mOffset;
    MtxFx43 mtx;
    struct Vec3 dst;
    struct Vec3 src;
    s32 angle = a1->mTiltDegrees;
    src.x = pos.mUnk_00;
    src.y = 0;
    src.z = pos.mUnk_04;
    MTX_Identity43_(&mtx);
    angle <<= 0xc;
    MTX_RotX43_(&mtx, FX_SinCosTable_[DEG_TO_ANGLE(angle) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(angle) >> 4 << 1) + 1]);
    MTX_MultVec43(&src, &mtx, &dst);
    s32 y = a1->mPositionY + dst.z;
    a2->mPosition.mUnk_00 = a1->mPositionX + dst.x;
    a2->mPosition.mUnk_04 = y;
    s32 dx, dy;
    dx = a2->mPosition.mUnk_00 >> 0xc;
    dy = a1->mAimOffsetY + (y >> 0xc);
    dx -= a1->mPositionX >> 0xc;
    dy -= a1->mPositionY >> 0xc;
    s32 k = (u16) (FX_Atan2Idx(dx, dy) + 0x8000) >> 4;
    s32 c = FX_SinCosTable_[k * 2 + 1];
    a2->mSin = FX_SinCosTable_[k * 2];
    a2->mCos = c;
    if (a1->mUnk_6c == 0) {
        a2->mScaleAnim.mUnk_00.mUnk_00 = 0;
        a1->mUnk_6c = 1;
    }
    if (a2->mScaleAnim.func_02030888() == 1) {
        a1->mDelayTimer = data_020c20bc_inline(a1->mRadialDelayRange) + 4;
    }
    a2->mFade.func_02030e3c(1);
    a2->mAlpha = a2->mFade.mAlpha;
}

// non-matching: order
void CEnvEffMassEmitter::AdvanceRadialState18(struct MassEmitterParticle *a1, struct MassEmitterSprite *a2) {
    if (a1->mDelayTimer != 0) {
        a2->mAlpha = 0;
        a1->mAngle += a1->mAnglePerCall;
        u16 end = a1->mEndAngle + a1->mAnglePerCall;
        if (a1->mAngle >= a1->mEndAngle && a1->mAngle < end) {
            a1->mAngle = a1->mStartAngle;
        }
        if (--a1->mDelayTimer != 0) {
            return;
        }
        u16 n = data_020c20bc_inline(2);
        mAnimRecords[n]->func_020305c4(&a2->mScaleAnim);
        mParamRecords[n]->func_02030fe4(&a2->mTexAnim);
        func_02031054(&a2->mTexAnim, 0x10);
        func_02030dc8(&gMassEmitterFadeInRamp, &a2->mFade);
        a2->mMaterialIndex = n;
        a1->mRadius = a1->mBaseRadius + (u16) (s32) data_020c20bc_inline(a1->mMaxRadius - a1->mBaseRadius) << 0xc;
        a1->mIsFading = FALSE;
        return;
    }
    s32 idx = a1->mAngle >> 4 << 1;
    s32 sin = FX_SinCosTable_[idx];
    s32 cos = FX_SinCosTable_[idx + 1];
    a1->mOffset.mUnk_00 = FX_Mul(a1->mRadius, sin);
    a1->mOffset.mUnk_04 = FX_Mul(a1->mRadius, cos);

    struct Unk020031ac pos = *&a1->mOffset;
    MtxFx43 mtx;
    struct Vec3 dst;
    struct Vec3 src;
    s32 angle = a1->mTiltDegrees;
    src.x = pos.mUnk_00;
    src.y = 0;
    src.z = pos.mUnk_04;
    MTX_Identity43_(&mtx);
    angle <<= 0xc;
    MTX_RotX43_(&mtx, FX_SinCosTable_[DEG_TO_ANGLE(angle) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(angle) >> 4 << 1) + 1]);
    MTX_MultVec43(&src, &mtx, &dst);
    s32 y = a1->mPositionY + dst.z;
    a2->mPosition.mUnk_00 = a1->mPositionX + dst.x;
    a2->mPosition.mUnk_04 = y;
    s32 dx, dy;
    dx = a2->mPosition.mUnk_00 >> 0xc;
    dy = a1->mAimOffsetY + (y >> 0xc);
    dx -= a1->mPositionX >> 0xc;
    dy -= a1->mPositionY >> 0xc;
    s32 k = (u16) (s32) FX_Atan2Idx(dx, dy) >> 4;
    s32 c = FX_SinCosTable_[k * 2 + 1];
    a2->mSin = FX_SinCosTable_[k * 2];
    a2->mCos = c;
    if (a1->mUnk_6c == 0) {
        a2->mScaleAnim.mUnk_00.mUnk_00 = 0;
        a1->mUnk_6c = 1;
    }
    if (a1->mIsFading == TRUE) {
        if (a1->mDelayTimer == 0 && a2->mFade.func_02030e3c(1) == 1) {
            a1->mDelayTimer = a1->mDelayMin + data_020c20bc_inline((s32) a1->mDelayRange);
        }
    } else if (a2->mTexAnim.mUnk_05 - 1 == a2->mTexAnim.mUnk_04 && (a2->mTexAnim.mUnk_01 & 1) != 0) {
        func_02030d34(&gMassEmitterFastFadeRamp, &a2->mFade, a2->mFade.mAlpha);
        a1->mIsFading = TRUE;
    } else {
        a2->mFade.func_02030e3c(1);
    }
    a2->mAlpha = a2->mFade.mAlpha;
}

void CEnvEffMassEmitter::FadeOut(s32 frameCount) {}

void CEnvEffMassEmitter::FadeIn(s32 frameCount) {}

void CEnvEffMassEmitter::func_v28() {}
