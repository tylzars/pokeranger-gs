#pragma once

#include "types.h"

// Arguments of script commands that more than one part of the game has
struct TimedPositionSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mFrames;
};

struct SpeedPositionSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mSpeed;
};

struct ObjectAlphaSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mAlpha;
    /* 8 */ s32 mFrames;
};

struct ObjectPositionSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

struct BoxMessageSyscallArgs {
    /* 0 */ s32 mFileId;
    /* 4 */ s32 mMessageIndex;
    /* 8 */ s32 mBoxIndex;
};

struct IndexedValueSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mValue;
};

struct IndexedPositionSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

struct ScreenFadeSyscallArgs {
    /* 0 */ s32 mScreen;
    /* 4 */ s32 mFrames;
    /* 8 */ s32 mMode;
};

struct ColorFilterFadeSyscallArgs {
    /* 0 */ s32 mStartAlpha;
    /* 4 */ s32 mGoalAlpha;
    /* 8 */ s32 mFrames;
};

struct EnemyMoveSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mFrames;
};

struct EnemyArcMoveSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mArcHeight;
    /* 10 */ s32 mFrames;
};

struct EnemyMapPositionSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mMapX;
    /* 8 */ s32 mY;
    /* c */ s32 mMapZ;
};

struct EnemyAngleSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mDegrees;
    /* 8 */ s32 mFrames;
};

struct BgFileSyscallArgs {
    /* 0 */ s32 mBgPlane;
    /* 4 */ s32 mFileId;
};
