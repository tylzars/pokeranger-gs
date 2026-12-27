#pragma once

#include "types.h"

struct ActorAnim {
    /* 0 */ s32 mId;
    /* 4 */ u16 mDirectionKind;
    /* 6 */ u16 mLoops;
    /* 8 */ s32 mCellBankIndex;
    /* c */ s32 mCommands;
};

struct Unk02010d78 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

// ScaleAnimState.mStepKind
#define SCALE_STEP_DELTAS 0
#define SCALE_STEP_UNIFORM 1
#define SCALE_STEP_BOTH 2
#define SCALE_STEP_SQUASH 3
struct ScaleAnimState {
    /* 00 */ u8 mIsPingPong;
    /* 01 */ u8 mStepKind;
    /* 02 */ u8 mCount;
    /* 03 */ u8 mCountLimit;
    /* 04 */ struct UnkS32x4 *mDeltas;
    /* 08 */ struct ScaleLimits *mLimits;
    /* 0c */ s32 mScaleX;
    /* 10 */ s32 mScaleY;
    /* 14 */ s32 mScaleZ;
    /* 18 */ s32 mAcceleration;
    /* 1c */ s32 mSpeed;
};

struct Unk02042074 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 mUnk_07;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
};

struct Unk0205ba6cY {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct ChapterStartRow {
    /* 0 */ u16 mMapId;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ s16 mX;
    /* 6 */ s16 mY;
    /* 8 */ u8 mStartNo;
};

struct RectS32 {
    s32 x, y, w, h;
};

struct UnkS16x2 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct UnkS16x3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
};

struct UnkS16x4 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

struct ArcMotion {
#ifdef __cplusplus
    s32 Advance(s32 a1);
#endif
    /* 00 */ s32 mRemainingFrames;
    /* 04 */ s32 mHeight;
    /* 08 */ s32 mGravity;
    /* 0c */ s32 mHeightSpeed;
    /* 10 */ s32 mMinHeightSpeed;
    /* 14 */ s32 mXPerFrame;
    /* 18 */ s32 mYPerFrame;
    /* 1c */ s32 mStartX;
    /* 20 */ s32 mStartY;
    /* 24 */ s32 mEndX;
    /* 28 */ s32 mEndY;
};

struct UnkS32x12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct CapturePokemonParam;

struct Vec2 {
#ifdef __cplusplus
    s32 LengthSquared();
    BOOL PickMoveTarget(Vec2 *a1, CapturePokemonParam *a2, s32 a3, s32 a4, BOOL a5);
#endif

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct UnkS32x3 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct UnkS32x4 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
};

struct UnkS32x5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct UnkS32x6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct UnkS32x7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct UnkS32x8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct UnkS32x9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct UnkStruct_020edb9cD {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
};

struct UnkU16x2 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct UnkU16x3 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct UnkU16x4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct UnkU32x2 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct UnkU8x2 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct UnkU8x4 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unkov002_020d8b24 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov002_0212c268 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unkov003_020eb170B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unkov003_020fb8a8C {
    /* 00 */ u16 mUnk_00[8];
    /* 10 */ u16 mUnk_10[8];
    /* 20 */ u8 mUnk_20;
};

// The arguments of a capture command, seen as the command reads them
union CaptureCommandArgs {
    struct {
        /* 0 */ s16 mX;
        /* 2 */ s16 mY;
        /* 4 */ s16 mHeight;
        /* 6 */ s16 mFrames;
    } mMove;
    struct {
        /* 0 */ u16 mDamage;
        /* 2 */ s16 mX;
        /* 4 */ s16 mY;
    } mHit;
    /* 0 */ u16 mHalves[4];
    /* 0 */ u8 mBytes[8];
};
