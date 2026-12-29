#pragma once

#include "System/unk_plain_types.h"
#include "Message/MessageFileData.h"
#include "System/geometry.h"
#include "Actor/Actor.h"
#include "System/types.h"

class CActor;

struct ActorData;

// WaterShotParams.mKind
#define WATER_SHOT_KIND_STRAIGHT 0
#define WATER_SHOT_KIND_SWAY 1
#define WATER_SHOT_KIND_DELAYED 2
#define WATER_SHOT_KIND_LASER 3
struct WaterShotParams {
    /* 00 */ struct ActorData *mActorData;
    /* 04 */ struct ActorData *mExtraActorData;
    /* 08 */ s32 mHitRadius;
    /* 0c */ s32 mSpeed;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mDamage;
    /* 18 */ s32 mKind;
    /* 1c */ s32 mScale;
    /* 20 */ s32 mKindValueX;
    /* 24 */ s32 mKindValueY;
    /* 28 */ s32 mKnockback;
};

// CWaterShotObjectManage.FindFreeShot type: a CWaterShotObject
#define WATER_SHOT_TYPE_OBJECT 0
// CWaterShotObjectManage.FindFreeShot type: the CWaterLaser
#define WATER_SHOT_TYPE_LASER 1
class CWaterShotObjectManage : public CActorManage {
public:
    CWaterShotObjectManage();
    virtual ~CWaterShotObjectManage() {}
    void InitShots();
    CActor *FindFreeShot(s32 type);
    void SetShotParams(s32 paramsIndex, s32 actorDataId, s32 extraDataId, s32 hitRadius, s32 speed, s32 damage,
                       s32 scale);
    void SetShotKind(s32 paramsIndex, s32 kind, struct Vec2 *kindValues);
    void SetShotKnockback(s32 paramsIndex, s32 knockback);
    struct WaterShotParams *GetShotParams(s32 paramsIndex);
    BOOL IsShotActive(s32 shotIndex);

    /* 014 */ u8 pad_14[0x4];
    /* 018 */ struct WaterShotParams mShotParams[8];
    /* 178 */ s32 mUnused178;
};

// CWaterShotObject.mState: not fired
#define WATER_SHOT_STATE_NONE 0
// CWaterShotObject.mState: has hit the player
#define WATER_SHOT_STATE_DONE 1
// CWaterShotObject.mState: moves along y
#define WATER_SHOT_STATE_FLY 2
// CWaterShotObject.mState: eases from mStartPosition to mGoalPosition
#define WATER_SHOT_STATE_GOAL_MOVE 3
// CWaterShotObject.mState: moves along y and sways along x
#define WATER_SHOT_STATE_SWAY 6
// CWaterShotObject.mState: moves along y; a touch starts a delay before the hit
#define WATER_SHOT_STATE_DELAYED 7
// CWaterShotObject.mState: stops after 0x78 frames; only the laser kind sets it, which does not reach it
#define WATER_SHOT_STATE_TIMED 8
// CWaterShotObject.mFlags: the player is tested
#define WATER_SHOT_HIT_ON 2
// CWaterShotObject.mFlags: has been inside the area
#define WATER_SHOT_WAS_IN_AREA 4
// CWaterShotObject.mFlags: still scaling up
#define WATER_SHOT_GROWING 8
// CWaterShotObject.mFlags: the delay of the delayed kind has started
#define WATER_SHOT_DELAY_STARTED 0x10
class CWaterShotObject : public CActorEffect {
public:
    CWaterShotObject();
    void UpdateGoalMove();
    void UpdateFlight();
    void UpdateSway();
    void UpdateDelayed();
    void SetupShot();
    BOOL IsHittingPlayer();
    virtual ~CWaterShotObject();
    virtual void Update(s32 frames);
    void StopOutsideArea();

    /* 26c */ s32 mState;
    /* 270 */ s32 mFlags;
    /* 274 */ s32 mNextState;
    /* 278 */ s32 mShotFrames;
    /* 27c */ s32 mDamage;
    /* 280 */ u16 mSwayAngle;
    /* 282 */ u8 pad_282[0x2];
    /* 284 */ Vec2 mStartPosition;
    /* 28c */ u8 pad_28c[0x4];
    /* 290 */ s32 mSpeedY;
    /* 294 */ s32 mMoveFrameCount;
    /* 298 */ Vec2 mGoalPosition;
    /* 2a0 */ struct WaterShotParams *mParams;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mScaleFrames;
};

extern class CWaterContext *gCurrentWaterContext;

s32 FireWaterShot(CWaterShotObjectManage *manage, CActor *shooter, Vec2 offset, Vec2 goal, s32 frames, s32 paramsIndex);

extern CWaterShotObjectManage gWaterShotObjectManage;

struct WaterInfoText;

struct WaterScriptPlayer;
class CBGText;
struct CWaterUpper;
void ReleaseWaterUpper(CWaterUpper *upper);
void NopWaterUpper(void);
void NopWaterUpperUpdate(struct CWaterUpper *upper, s32 frames);
void LoadWaterInfoText(s32 *messageId);
void NopWaterInfoText(WaterInfoText *infoText);
s32 PrintWaterInfoLine(s32 *unused, CBGText *mainText, CBGText *subText, s32 column, s32 color, s32 messageId,
                       s32 prevCharNo);
