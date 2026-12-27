#pragma once

#include "main/code_02022580.h"
#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_02037054.h"
#include "main/code_0202bfd0.h"
#include "main/code_02012fe8.h"
#include "code_0207178c.h"
#include "matrix_4x3_basic_2.h"

struct MassEmitterSprite;
struct EnvEffectAnimRecord;
struct ScaleAnim;
struct EnvEffectParamRecord;
struct AlphaRamp;
struct AlphaRampPreset;

extern const struct AlphaRampPreset gMassEmitterFadeOutRamp;

// turns `a` by `b` degrees and adds the point of a1: the pair comes in by value (its copy is the dead 8 bytes on the
// stack)
static inline void AdvanceOrbitParticle_inline(Vec2 *a0, struct MassEmitterParticle *a1, Vec2 a, s32 b) {
    struct Vec3 d;
    struct Vec3 c;
    MtxFx43 m;

    d.x = a.mX;
    d.y = 0;
    d.z = a.mY;
    MTX_Identity43_(&m);
    b <<= 0xc;
    MTX_RotX43_(&m, FX_SinCosTable_[DEG_TO_ANGLE(b) >> 4 << 1], FX_SinCosTable_[(DEG_TO_ANGLE(b) >> 4 << 1) + 1]);
    MTX_MultVec43(&d, &m, &c);
    s32 y = a1->mPositionY + c.z;
    a0->mX = a1->mPositionX + c.x;
    a0->mY = y;
}
