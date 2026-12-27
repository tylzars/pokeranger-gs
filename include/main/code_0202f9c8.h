#pragma once

#include "types.h"

struct EnvEffectAnimRecord;
struct ScaleAnim;
struct EnvEffectCorners;
struct ScaleAnim;
struct ScaleAnimPreset;

struct EnvEffectAnimRecord {
    void InitScaleAnim(struct ScaleAnim *scaleAnim);
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mScaleX;
    /* 08 */ s32 mScaleY;
    /* 0c */ s32 mSpeed;
    /* 10 */ s32 mAcceleration;
    /* 14 */ s32 mMaxScaleX;
    /* 18 */ s32 mMinScaleX;
    /* 1c */ s32 mMaxScaleY;
    /* 20 */ s32 mMinScaleY;
    /* 24 */ u8 pad_24[0x4];
};

struct ScaleAnimPreset {
    /* 00 */ s32 mScaleX;
    /* 04 */ s32 mScaleY;
    /* 08 */ s32 mAcceleration;
    /* 0c */ s32 mSpeed;
    /* 10 */ s32 mMaxScaleX;
    /* 14 */ s32 mMinScaleX;
    /* 18 */ s32 mMaxScaleY;
    /* 1c */ s32 mMinScaleY;
    /* 20 */ s32 mAccelerationY;
    /* 24 */ s32 mSpeedY;
};

extern const struct EnvEffectCorners gNarrowTopCorners[1];

void InitScaleAnimFromPreset(const struct ScaleAnimPreset *preset, struct ScaleAnim *scaleAnim);
