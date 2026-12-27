#pragma once

#include "main/code_02022580.h"
#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"
#include "main/code_02012fe8.h"
#include "code_0207178c.h"
#include "matrix_4x3_basic_2.h"

struct MassEmitterSprite;
struct Unk020305c4;
struct Unk020305c4B;
struct EnvEffectParamRecord;
struct AlphaRamp;
struct MassEmitterView;
struct MassEmitterParticleView;
struct MassEmitterSprite;
struct Unk0209bdb8;

// The emitter as the particle state functions read it.
struct MassEmitterView {
    /* 000 */ s32 pad_00[3];
    /* 00c */ BOOL mIsDone;
    /* 010 */ u8 pad_10[0x8e];
    /* 09e */ u16 mAlpha;
    /* 0a0 */ s32 pad_a0[21];
    /* 0f4 */ s32 mUpdateFrames;
    /* 0f8 */ s32 pad_f8[3];
    /* 104 */ struct EnvEffectParamRecord *mParamRecords[4];
    /* 114 */ struct Unk020305c4 *mAnimRecords[2];
    /* 11c */ s32 pad_11c[194];
    /* 424 */ struct UnkS16x2 *mPoints;
};

// MassEmitterParticle with its offset and drift offset as vectors.
struct MassEmitterParticleView {
    /* 00 */ s32 mPositionX;
    /* 04 */ s32 mPositionY;
    /* 08 */ s32 mStartPositionX;
    /* 0c */ s32 mStartPositionY;
    /* 10 */ struct Unk020031ac mOffset;
    /* 18 */ s32 mVelocityX;
    /* 1c */ s32 mVelocityY;
    /* 20 */ struct Unk020031ac mDriftOffset;
    /* 28 */ s32 mDriftVelocityX;
    /* 2c */ s32 mDriftVelocityY;
    /* 30 */ s32 pad_30[2];
    /* 38 */ u16 mDriftAngle;
    /* 3a */ u16 mIsFading;
    /* 3c */ u16 mTiltDegrees;
    /* 3e */ u8 pad_3e[0x2];
// mDelayTimer: counted down before a restart or a spawn; states 0 and 9 keep 0xff in it, state 17 counts it up
    /* 40 */ u8 mDelayTimer;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u8 mDelayMin;
    /* 43 */ u8 mDelayRange;
// mSpinAngle: the sprite's own angle in states 1 and 12, an interval in states 10 and 17, else a lap count of 0 to
// 2
    /* 44 */ u16 mSpinAngle;
    /* 46 */ u16 mAngle;
    /* 48 */ u16 mEndAngle;
    /* 4a */ s16 mStartAngle;
    /* 4c */ u8 pad_4c[0x2];
    /* 4e */ s16 mStartRadius;
    /* 50 */ s16 mBaseRadius;
    /* 52 */ s16 mMaxRadius;
    /* 54 */ s32 mRadius;
    /* 58 */ s32 mRadiusPerCall;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mSpeed;
    /* 64 */ s16 mAnglePerCall;
    /* 66 */ u16 mPointIndex;
    /* 68 */ u16 mTimer;
    /* 6a */ u16 mLifeFrameCount;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s16 mAimOffsetY;
    /* 76 */ u16 mRadialDelayRange;
    /* 78 */ s16 mAreaOffsetX;
    /* 7a */ s16 mAreaOffsetY;
    /* 7c */ s16 mAreaWidth;
    /* 7e */ s16 mAreaHeight;
};

extern const struct Unk0209bdb8 gMassEmitterFadeOutRamp;

void AdvanceOrbitParticle(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                          struct MassEmitterSprite *sprite);
s32 AdvanceFastOrbitParticle(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                             struct MassEmitterSprite *sprite);
void AdvanceGrowingOrbitState10(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                                struct MassEmitterSprite *sprite);
void AdvanceSpinningParticle(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                             struct MassEmitterSprite *sprite);
void AdvanceAreaParticle(struct MassEmitterView *emitter, struct MassEmitterParticleView *particle,
                         struct MassEmitterSprite *sprite);

// turns `a` by `b` degrees and adds the point of a1: the pair comes in by value (its copy is the dead 8 bytes on the
// stack)
static inline void AdvanceOrbitParticle_inline(Unk020031ac *a0, struct MassEmitterParticleView *a1, Unk020031ac a,
                                               s32 b) {
    struct Vec3 d;
    struct Vec3 c;
    MtxFx43 m;

    d.x = a.mUnk_00;
    d.y = 0;
    d.z = a.mUnk_04;
    MTX_Identity43_(&m);
    b <<= 0xc;
    MTX_RotX43_(&m, FX_SinCosTable_[DEG_TO_ANGLE(b) >> 4 << 1], FX_SinCosTable_[(DEG_TO_ANGLE(b) >> 4 << 1) + 1]);
    MTX_MultVec43(&d, &m, &c);
    s32 y = a1->mPositionY + c.z;
    a0->mUnk_00 = a1->mPositionX + c.x;
    a0->mUnk_04 = y;
}
