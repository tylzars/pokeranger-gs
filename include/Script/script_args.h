#pragma once

#include "System/types.h"

// A script command: its arguments and how many there are
typedef s32 (*ScriptSyscallFunc)(s32 *args, s32 argCount);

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

struct QuestFieldSyscallArgs {
    /* 0 */ s32 mQuest;
    /* 4 */ s32 mField;
};

struct QuestValueSyscallArgs {
    /* 0 */ s32 mQuest;
    /* 4 */ s32 mField;
    /* 8 */ s32 mValue;
};

struct SpeedObjectMoveSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mSpeed;
};

struct AddSkyEffectAtSyscallArgs {
    /* 0 */ s32 mEffectId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
};

struct EnemyFacingSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mAngle;
};

struct EnemySpeedSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mSpeed;
};

struct EnemySortKeySyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mSortKey;
};

struct EnemyColorSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mColor;
};

struct MessageIndexSyscallArgs {
    /* 0 */ s32 mFileId;
    /* 4 */ s32 mMessageIndex;
};

struct ObjectAnimSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mAnimId;
};

struct ObjectAngleSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mAngle;
};

struct ObjectPokemonIdSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mPokemonId;
};

struct NthPokemonSyscallArgs {
    /* 0 */ s32 mPokemonId;
    /* 4 */ s32 mNth;
};

struct EnemyAnimSyscallArgs {
    /* 0 */ s32 mEnemyId;
    /* 4 */ s32 mAnimId;
};

struct SeqFadeSyscallArgs {
    /* 0 */ s32 mSeqNo;
    /* 4 */ s32 mFadeFrames;
};

struct SeqArcVolumeSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mVolume;
};

struct SeqArcFadeSyscallArgs {
    /* 0 */ s32 mIndex;
    /* 4 */ s32 mFadeFrames;
};

struct MoveTutorialTouchInArcSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mArcHeight;
    /* c */ s32 mFrames;
};

struct TimedObjectMoveSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mX;
    /* 8 */ s32 mY;
    /* c */ s32 mFrames;
};

struct ObjectArcMoveSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mX;
    /* 08 */ s32 mY;
    /* 0c */ s32 mArcHeight;
    /* 10 */ s32 mFrames;
};

struct ObjectSpeedSyscallArgs {
    /* 0 */ s32 mObjectId;
    /* 4 */ s32 mSpeed;
};

struct ObjectCircleMoveSyscallArgs {
    /* 00 */ s32 mObjectId;
    /* 04 */ s32 mRadius;
    /* 08 */ s32 mStartDegrees;
    /* 0c */ s32 mGoalDegrees;
    /* 10 */ s32 mFrames;
};

struct PointSyscallArgs {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

// The distance and angle commands of the sky enemies: the first two read only the enemy
struct SkyEnemyArcSyscallArgs {
    /* 00 */ s32 mEnemyId;
    /* 04 */ s32 mAngleLimit;
    /* 08 */ s32 mDistanceLimit;
};

struct ScriptFunction;
struct ScriptImport;

/* the header of a loaded script file */
struct ScriptBlock {
    /* 00 */ struct ScriptBlock *mHeaderEnd;
    /* 04 */ struct ScriptFunction *mFunctions;
    /* 08 */ struct ScriptImport *mImports;
    /* 0c */ s32 mData;
    /* 10 */ struct ScriptBlock *mNext;
};
