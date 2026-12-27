#pragma once

#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "types.h"
#include "main/code_02022580.h"
#include "mi_memory.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"

struct EnvEffectModelFile;
class EnvEffectCache;
class EnvEffectManage;

struct MapTextureRow {
    /* 0 */ u16 mMapId;
    /* 2 */ u8 mParamNos[8];
};

struct MapEmitterPlacement {
    /* 00 */ u16 mMapId;
    /* 02 */ u16 mParamIndex;
    /* 04 */ u8 mPositionNo;
    /* 05 */ u8 mPositionFileNo;
    /* 06 */ u8 mDrawOrderBase;
    /* 07 */ u8 mDrawOrderOffset;
    /* 08 */ u16 mDuration;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mInterval;
    /* 0e */ u16 mIntervalSpread;
    /* 10 */ u8 mSpreadX;
    /* 11 */ u8 mSpreadY;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mAngleDegrees;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mEmitSpeed;
    /* 20 */ u16 mEffectId;
};

struct MapEmitPrimPlacement {
    /* 00 */ u16 mMapId;
    /* 02 */ u16 mParamIndex;
    /* 04 */ u8 mPositionNo;
    /* 05 */ u8 mPositionFileNo;
    /* 06 */ u8 mDrawOrderBase;
    /* 07 */ u8 mDrawOrderOffset;
};

struct MapModelPlacement {
    /* 00 */ u16 mMapId;
    /* 02 */ u16 mModelRowIndex;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mSecondModelRowIndex;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mEffectId;
    /* 0b */ u8 mKind;
    /* 0c */ u16 mScrollDelay;
    /* 0e */ u8 mAnimFileNo;
    /* 0f */ u8 mSecondAnimFileNo;
    /* 10 */ u16 mEndFrame;
    /* 12 */ u16 mFadeOutFrame;
    /* 14 */ u16 mUnused14;
};

extern const struct MapEmitPrimPlacement gMapEmitPrimPlacements[0xf6];
extern const struct MapEmitterPlacement gMapEmitterPlacements[0x96];
extern const struct MapModelPlacement gMapModelPlacements[0x1b4];
extern struct MapTextureRow gMapTextureRows[];
