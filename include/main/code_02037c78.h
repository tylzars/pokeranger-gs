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
struct Unk020305c4;
struct Unk020305c4B;
struct EnvEffectParamRecord;
struct AlphaRamp;
struct Unk0209bdb8;

extern const struct Unk0209bdb8 gMassEmitterFadeOutRamp;

// turns `a` by `b` degrees and adds the point of a1: the pair comes in by value (its copy is the dead 8 bytes on the
// stack)
static inline void AdvanceOrbitParticle_inline(Unk020031ac *a0, struct MassEmitterParticle *a1, Unk020031ac a, s32 b) {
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
