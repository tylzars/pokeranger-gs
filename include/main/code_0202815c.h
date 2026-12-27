#pragma once

#include "types.h"

struct Vec2;

struct MassEmitterSetup;
class EnvEffectManage;
struct EnvEffectModelFile;
struct MassEmitterRow;
class CSkyActor;

struct MassEmitterRow {
    /* 00 */ u16 mEffectId;
    /* 02 */ u16 mFirstParamIndex;
    /* 04 */ u16 mParamCount;
    /* 06 */ u8 mKind;
    /* 07 */ u8 pad_07[0x1];
    /* 08 */ s16 mTiltDegrees;
    /* 0a */ s16 mAnglePerCall;
    /* 0c */ s16 mRadius;
    /* 0e */ s16 mMaxRadius;
    /* 10 */ u8 mPartParticleCount;
    /* 11 */ u8 mPartCapacity;
    /* 12 */ s16 mAnglePerParticle;
    /* 14 */ s16 mStartAngle;
    /* 16 */ s16 mEndAngle;
    /* 18 */ u16 mPolygonId;
    /* 1a */ u16 mDrawOrder;
};

extern const struct MassEmitterRow gMassEmitterRows[20];
