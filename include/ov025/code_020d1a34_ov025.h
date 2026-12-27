#pragma once

#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02062d28.h"
#include "main/code_0204f000.h"
#include "ov002/code_020d6408_types.h"
#include "main/script_player.h"

struct WaterBackgroundScreenSize;
struct Vec2;

// CDoubleScreenActor.mState
#define DOUBLE_SCREEN_STATE_IDLE 1
// CDoubleScreenActor.mState: a move over a number of frames
#define DOUBLE_SCREEN_STATE_MOVE 4
// CDoubleScreenActor.mState: set by the by distance syscall, no case of Update steps it
#define DOUBLE_SCREEN_STATE_MOVE_BY_DISTANCE 6
// CDoubleScreenActor.mState: move in an arc
#define DOUBLE_SCREEN_STATE_ARC_MOVE 7
// CDoubleScreenActor.mState: x swings while y advances
#define DOUBLE_SCREEN_STATE_SWAY 8
// CDoubleScreenActor.mState: moves to mGoal at mSpeed
#define DOUBLE_SCREEN_STATE_MOVE_BY_SPEED 9
// CDoubleScreenActor.mFlags: the object script runs
#define DOUBLE_SCREEN_OBJECT_SCRIPT_RUNNING 0x20000000
// Bit ORed into an object index to make its actor id
#define DOUBLE_SCREEN_OBJECT_ID_FLAG 0x10000000
class CDoubleScreenActor : public CActor {
public:
    CDoubleScreenActor() : mState(DOUBLE_SCREEN_STATE_IDLE), mFlags(0), mSpeed(0) {}
    virtual void Update(s32 a1);

    /* 1d4 */ s32 mState;
    /* 1d8 */ s32 mFlags;
    /* 1dc */ s32 mSpeed;
    /* 1e0 */ s32 mMoveFrameCount;
    /* 1e4 */ struct Vec2 mGoal;
    /* 1ec */ s32 mMoveFrames;
    /* 1f0 */ s32 mMoveCenterX;
    /* 1f4 */ s32 mMoveCenterY;
    /* 1f8 */ s32 mArcGoalX;
    /* 1fc */ s32 mArcGoalY;
};

class CDoubleScreenObject : public CDoubleScreenActor {
public:
    CDoubleScreenObject();
    void UpdateArcMove();
    void UpdateSway();
    void UpdateMoveBySpeed();
    void UpdateSpeedChange();
    void UpdateScaleChange();
    void UpdateAlphaChange();
    virtual ~CDoubleScreenObject();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual void StartMoveBySpeed(struct Vec2 *a1, s32 a2);
    void SetupIcon();
    void StartSway(s32 a1, s32 a2);
    void StartSpeedChange(s32 a1, s32 a2);
    void StartScaleChange(s32 a1, s32 a2);
    void StartAlphaChange(s32 a1, s32 a2);
    void StartArcMove(Vec2 *a1, s32 a2, s32 a3);
    void StopWithAnim(s32 a1);

    /* 200 */ CActorIcon mIcon;
    /* 5d8 */ s32 mArcHalfLength;
    /* 5dc */ s32 mArcHeight;
    /* 5e0 */ u16 mSwayAngle;
    /* 5e2 */ u16 mSwayAnglePerCall;
    /* 5e4 */ class ScriptRunner mScriptRunner;
    /* 608 */ u8 mScriptStack[0x200];
    /* 808 */ s32 mSpeedFrames;
    /* 80c */ s32 mSpeedFrameCount;
    /* 810 */ s32 mStartSpeed;
    /* 814 */ s32 mGoalSpeed;
    /* 818 */ s32 mScaleFrames;
    /* 81c */ s32 mScaleFrameCount;
    /* 820 */ s32 mStartScale;
    /* 824 */ s32 mGoalScale;
    /* 828 */ s16 mAlphaFrames;
    /* 82a */ s16 mAlphaFrameCount;
    /* 82c */ s16 mStartAlpha;
    /* 82e */ s16 mGoalAlpha;
};

struct BgLayerScroll {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mSpeedX;
    /* 0c */ s32 mSpeedY;
    /* 10 */ s32 mStartSpeedX;
    /* 14 */ s32 mStartSpeedY;
    /* 18 */ s32 mGoalSpeedX;
    /* 1c */ s32 mGoalSpeedY;
    /* 20 */ s32 mSpeedFrames;
    /* 24 */ s32 mSpeedFrameCount;
    /* 28 */ BOOL mIsScrolling;
};

struct DoubleScreenBackground {
    DoubleScreenBackground();
    ~DoubleScreenBackground();
    void Reset();
    void Release();
    void NopDoubleScreenBackground();
    void UpdateScroll();
    void UpdateAfterVBlank();
    void LoadBg(s32 a1, s32 a2, s32 a3);
    void SetScrollSpeed(s32 a1, s32 a2, s32 a3);
    void StartScrollSpeedChange(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 FindScreenSize(const struct WaterBackgroundScreenSize *a1, s32 a2, s32 a3);

    /* 00 */ struct BgLayerScroll mLayers[4];
    /* b0 */ s32 mNextCharBase;
};

struct DoubleScreenScriptPlayer : public TScriptPlayerData<0x80> {
    DoubleScreenScriptPlayer();
    ~DoubleScreenScriptPlayer();
    void Unload();
    void Start();
    void StartFunction(s8 *a1);
    s32 Update();
    /* 258 */ u8 pad_258[0x10];
};

void LoadBinaryFileTwin(void *file, s32 fileId);
