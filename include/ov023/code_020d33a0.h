#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204f000.h"
#include "code_02079d64.h"
#include "main/code_02012fcc.h"
class CActorDLCell;
class CWaterEnemyObjectManage;

class IDrawableListener;
struct Unk01ff8050B;
class CSkyCapturePokemon;
class CWaterEnemyObject;

struct Vec2;
struct WaterAfterimage {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ class CActorDLCell *mCell;
    /* 0c */ s32 mAlpha;
};

// CWaterActor.mState: nothing steps it
#define WATER_ACTOR_STATE_IDLE 1
// CWaterActor.mFlags: the afterimages are kept and drawn
#define WATER_ACTOR_BLUR 4
class CWaterActor : public CActor {
public:
    class CDrawBlur : public CDrawable {
    public:
        CDrawBlur(CWaterActor *actor) : mActor(actor), mAfterimageCount(0) {}
        virtual ~CDrawBlur() {}
        virtual s32 SetupDraw(s32 depth, struct Vec2 *unused);
        virtual void SubmitDraw(IDrawableListener *listener);

        /* 00c */ CWaterActor *mActor;
        /* 010 */ WaterAfterimage mAfterimages[16];
        /* 110 */ s32 mAfterimageInterval;
        /* 114 */ s32 mAfterimageIntervalFrames;
        /* 118 */ s32 mAfterimageCount;
        /* 11c */ s32 mAfterimageGoalCount;
        /* 120 */ u16 mUnusedColor;
    };

    CWaterActor()
        : mState(WATER_ACTOR_STATE_IDLE), mFlags(0), mHitOffsetX(0), mHitOffsetY(0), mDrawBlur(this), mUnused338(0) {
        MI_CpuFill8(mDrawBlur.mAfterimages, 0, sizeof(mDrawBlur.mAfterimages));
        mHitCircle.mUnk_00 = 0;
        mHitCircle.mUnk_04 = 0;
        mHitCircle.mUnk_08 = 0;
    }
    virtual void Update(s32 frames);
    virtual void Draw();
    BOOL IsHitting(struct UnkS32x3 *circle);
    BOOL HasLeftArea(s32 margin);

    /* 1d4 */ s32 mState;
    /* 1d8 */ s32 mFlags;
    /* 1dc */ UnkS32x3 mHitCircle;
    /* 1e8 */ s32 mHitOffsetX;
    /* 1ec */ s32 mHitOffsetY;
// Distance added per call: along x for the player and enemy moves, along y for a swaying enemy and an env effect
    /* 1f0 */ s32 mSpeed;
// Arc move: its length in frames. Move by distance: the frames remaining
    /* 1f4 */ s32 mMoveFrameCount;
    /* 1f8 */ s32 mGoalX;
    /* 1fc */ u8 pad_1fc[0x4];
    /* 200 */ s32 mMoveFrames;
// Centre of an enemy arc or sway; for the laser, its offset from the shooter
    /* 204 */ Vec2 mMoveCenter;
    /* 20c */ s32 mArcGoalX;
    /* 210 */ s32 mArcGoalY;
    /* 214 */ CDrawBlur mDrawBlur;
    /* 338 */ s32 mUnused338;
};

class CWaterEnvEffect : public CWaterActor {
public:
    virtual ~CWaterEnvEffect();
    virtual void Update(s32 frames);
};

// CWaterEnemyObject.mState: the move that MoveWaterEnemySyscall starts
#define WATER_ENEMY_STATE_MOVE 4
// CWaterEnemyObject.mState: moves along x to mGoalX
#define WATER_ENEMY_STATE_MOVE_TO_X 5
// CWaterEnemyObject.mState: moves along x for a number of frames
#define WATER_ENEMY_STATE_MOVE_BY_DISTANCE 6
// CWaterEnemyObject.mState: move in an arc
#define WATER_ENEMY_STATE_ARC_MOVE 7
// CWaterEnemyObject.mState: sways along x
#define WATER_ENEMY_STATE_SWAY 8
// CWaterEnemyObject flags (CWaterActor.mFlags): the icon is not shown or drawn
#define WATER_ENEMY_ICON_HIDDEN 0x2000000
// CWaterEnemyObject flags: the facing follows the movement
#define WATER_ENEMY_FACES_MOVEMENT 0x4000000
// CWaterEnemyObject flags: UpdateFacing keeps the anim while moving
#define WATER_ENEMY_KEEPS_ANIM 0x8000000
// CWaterEnemyObject flags: the facing does not follow the mover goal
#define WATER_ENEMY_NO_AUTO_FACING 0x10000000
// CWaterEnemyObject flags: its script runs
#define WATER_ENEMY_SCRIPT_RUNNING 0x20000000
// CWaterEnemyObject flags: touching it hits the player
#define WATER_ENEMY_HITS_PLAYER 0x40000000
// CWaterEnemyObject flags: the icon is shown
#define WATER_ENEMY_ICON_SHOWN 0x80000000
class CWaterEnemyObject : public CWaterActor {
public:
    CWaterEnemyObject();
    void UpdateMoveByDistance();
    void UpdateMoveToX();
    void UpdateArcMove();
    void UpdateSway();
    void UpdatePlayerHit();
    void UpdateFacing();
    void UpdateScaleChange();
    void UpdateAlphaChange();
    virtual ~CWaterEnemyObject();
    virtual void Update(s32 frames);
    virtual void Draw();
    void ShowIcon();
    void HideIcon();
    void StartArcMove(Vec2 *goal, s32 arcHeight, s32 frames);
    void StartSway(s32 anglePerCall, s32 radius);
    void StartScaleChange(s32 startScale, s32 goalScale, s32 frames);
    void StartAlphaChange(s32 startAlpha, s32 goalAlpha, s32 frames);
    void StopWithAnim(s32 animId);

    /* 33c */ CActorIcon mIcon;
// Half the chord of the arc, negated; for a sway, the radius
    /* 714 */ s32 mArcHalfLength;
    /* 718 */ s32 mArcHeight;
    /* 71c */ u16 mSwayAngle;
    /* 71e */ u16 mSwayAnglePerCall;
    /* 720 */ ScriptRunner mScriptRunner;
    /* 744 */ u8 mScriptStack[0x80];
    /* 7c4 */ u8 pad_7c4[0x180];
    /* 944 */ s32 mScaleFrames;
    /* 948 */ s32 mScaleFrameCount;
    /* 94c */ s32 mStartScale;
    /* 950 */ s32 mGoalScale;
    /* 954 */ s16 mAlphaFrames;
    /* 956 */ s16 mAlphaFrameCount;
    /* 958 */ s16 mStartAlpha;
    /* 95a */ s16 mGoalAlpha;
};

void StartWaterAfterimages(CWaterActor::CDrawBlur *blur, s32 interval, s32 count, s32 color);
void StopWaterAfterimages(CWaterActor::CDrawBlur *blur);
void UpdateWaterAfterimages(CWaterActor::CDrawBlur *blur, s32 x, s32 y, s32 sortKey, CActorDLCell *cell);
