#pragma once

#include "EnvEffect/EnvEffectManage.h"
#include "EnvEffect/EnvEffMassEmitter.h"
#include "EnvEffect/EnvEffectLenzFlare.h"
#include "matrix_4x3_vector_multiply.h"

struct MassEmitterSprite;
struct AlphaRampPreset;

extern const struct AlphaRampPreset gMassEmitterFadeOutRamp;

// turns `a` by `b` degrees and adds the point of a1: the pair comes in by value (its copy is the dead 8 bytes on the
// stack)
static inline void SetOrbitPosition(Vec2 *position, struct MassEmitterParticle *particle, Vec2 offset, s32 degrees) {
    struct Vec3 offsetVec;
    struct Vec3 turnedOffset;
    MtxFx43 rotation;

    offsetVec.x = offset.mX;
    offsetVec.y = 0;
    offsetVec.z = offset.mY;
    MTX_Identity43_(&rotation);
    degrees <<= 0xc;
    MTX_RotX43_(&rotation, FX_SinCosTable_[DEG_TO_ANGLE(degrees) >> 4 << 1],
                FX_SinCosTable_[(DEG_TO_ANGLE(degrees) >> 4 << 1) + 1]);
    MTX_MultVec43(&offsetVec, &rotation, &turnedOffset);
    s32 y = particle->mPositionY + turnedOffset.z;
    position->mX = particle->mPositionX + turnedOffset.x;
    position->mY = y;
}
