#pragma once

#include "System/unk_plain_types.h"
#include "Actor/ActorData.h"
#include "Field/FieldTargetLineHandle.h"
#include "Field/FieldContext.h"
#include "System/types.h"

struct Vec2;

// CFieldTargetObject::mParamIndex: the parameter row of the treasure box of a multiplayer quest
#define TARGET_PARAM_INDEX_TREASURE_BOX 0x10c
// CFieldTargetObject::mParamIndex: a target object that is drawn at all times
#define TARGET_PARAM_INDEX_ALWAYS_DRAWN 0x94

// CFieldTargetObject::mState (SetState, IsOnState), also of the derived classes that keep this SetState
#define TARGET_STATE_UNSET -1
#define TARGET_STATE_IDLE 0
#define TARGET_STATE_TURNING_ON 1
#define TARGET_STATE_ON 2
#define TARGET_STATE_TURNING_OFF 3
#define TARGET_STATE_OFF 4
// CFieldTargetObjectTreasureBox::mState, after the states of CFieldTargetObject
#define TREASURE_BOX_STATE_MATCH_OPENING 5
#define TREASURE_BOX_STATE_MATCH_OPEN 6
// Bits of CFieldTargetObject::mParamFlags, copied from TargetObjectParam::mFlags
#define TARGET_PARAM_AREA_SHAPE 1
#define TARGET_PARAM_FLOOR_OBJECT 2
#define TARGET_PARAM_BLOCK_SHAPE 4
#define TARGET_PARAM_NO_SHADOW 8
#define TARGET_PARAM_DARK_SPOT 0x10
#define TARGET_PARAM_SKIP_RESTORE 0x20

// SetPlacementData: the map gives no value, the class takes its own
#define TARGET_PLACEMENT_VALUE_UNSET 0xffff

class CFieldContext;
class CFieldTargetObject : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::SetAnim;
    CFieldTargetObject();
    s32 GetTouchRadius();
    BOOL TryStartTouch(CFieldContext *context);
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void Enable();
    virtual void Disable();
    virtual void SetPositionAndHeight(s32 x, s32 y, s32 height);
    virtual void SetPositionXY(s32 x, s32 y);
    virtual void SetPosition(struct Vec2 *position);
    virtual void JumpToCommuState(s32 commuState);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetTouchSquare(s32 x, s32 y, s32 radius);
    virtual void SetTouchRect(s32 x, s32 y, s32 width, s32 height);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual BOOL IsOnState(s32 state);
    virtual BOOL IsOn();
    virtual BOOL HasTurnedOn();
    virtual void JumpToOn();
    virtual void JumpToOff();
    virtual BOOL IsTouchHit(s32 x, s32 y);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchHeld(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchEntered(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchExited(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    virtual void OnCollision(CFieldActor *other, s32 arg);
    virtual void SetPlacementData(s32 kind, s32 placementValue1OrFlag, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual void NopTargetObject();
    virtual s32 GetCommuState();
    virtual s32 SetState(s32 state, s32 seqArcIndex);
    void InitAreaCollision(s32 offsetX, s32 offsetY, s32 width, s32 height, BOOL isEllipse);
    void StartSeqArcByDistance(s32 seqArcIndex);
    void TurnOnIfActorNear(CFieldContext *context);
    BOOL IsInArea(Vec2 *point);

    /* 7f4 */ struct RectS32 mTouchRect;
    /* 804 */ CFieldTouchable mTouchable;
    /* 818 */ FieldCollisionShape mAreaShape;
    /* 838 */ FieldCollisionShape mBlockShape;
    /* 858 */ s32 mState;
    /* 85c */ s32 mPlacementValue1;
    /* 860 */ u32 mPlacementValue2;
    /* 864 */ s32 mPlacementValue3;
    /* 868 */ s32 mPlacementValue4;
    /* 86c */ s32 mPlacementValue5;
    /* 870 */ s32 mParamIndex;
    /* 874 */ u8 mIsAreaShapeEnabled : 1;
    /* 874 */ u8 mIsBlockShapeEnabled : 1;
    /* 875 */ u8 mParamFlags;
    /* 876 */ u16 mKind;
    /* 878 */ u16 mTouchScriptNumber;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ class ScriptRunner mScriptRunner;
    /* 8a0 */ u8 mScriptStack[0x80];
    /* 920 */ struct TargetObjectParam *mParam;
};

class CFieldTargetObjectPokeSwitch : private CFieldTargetObject {
public:
    CFieldTargetObjectPokeSwitch();
    virtual ~CFieldTargetObjectPokeSwitch();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    void ShowLinkedPokemon();
};

class CFieldTargetObjectRaikouJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectRaikouJump();
    virtual void Draw();
    virtual void SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
};

class CFieldTargetObjectSuikunJump : public CFieldTargetObject {
public:
    virtual ~CFieldTargetObjectSuikunJump();
    virtual void Draw();
    virtual void SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
};

class CFieldTargetObjectFallRock : private CFieldTargetObject {
public:
    CFieldTargetObjectFallRock();
    virtual void Draw();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 startFrame, s32 intervalFrames, u16 dropHeight, u16 fallSpeed,
                                  u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);

    /* 924 */ s32 mUnused924;
    /* 928 */ BOOL mIsDropped;
    /* 92c */ BOOL mStopsAtGround;
    /* 930 */ BOOL mDropsOnPlayer;
};

class CFieldTargetObjectFallRockGround : public CFieldTargetObjectFallRock {
public:
    virtual void SetPlacementData(s32 kind, s32 startFrame, s32 intervalFrames, u16 dropHeight, u16 fallSpeed,
                                  u16 placementValue5);
};

class CFieldTargetObjectFallRockPlayer : public CFieldTargetObjectFallRock {
public:
    virtual void SetPlacementData(s32 kind, s32 startFrame, s32 intervalFrames, u16 dropHeight, u16 fallSpeed,
                                  u16 placementValue5);
};

class CFieldTargetObjectStayRock : public CFieldTargetObject {
public:
    CFieldTargetObjectStayRock();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
};

class CFieldTargetObjectStayRockForAction : public CFieldTargetObjectStayRock {
public:
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
};

class CFieldTargetObjectStayRockExplosion : public CFieldTargetObjectStayRock {
public:
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
};

class CFieldTargetObjectClumbleFloor : private CFieldTargetObject {
public:
    CFieldTargetObjectClumbleFloor();
    virtual ~CFieldTargetObjectClumbleFloor();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 collapseFrames, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);

    /* 924 */ s32 mStandFrames;
};

class CActor;

class CFieldTargetObjectTreasureEffect : private CFieldTargetObject {
public:
    CFieldTargetObjectTreasureEffect();
    virtual ~CFieldTargetObjectTreasureEffect();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 kind);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
};

class CFieldTargetObjectFallIcicle : private CFieldTargetObject {
public:
    CFieldTargetObjectFallIcicle();
    virtual ~CFieldTargetObjectFallIcicle();
    virtual void Draw();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 startFrame, s32 waitFrames, u16 dropHeight, u16 fallSpeed, u16 range);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);

    /* 924 */ s32 mWaitFrames;
    /* 928 */ BOOL mIsDropped;
};
// CFieldTargetObjectFallVertical::mState
#define FALL_VERTICAL_STATE_WAIT 0
#define FALL_VERTICAL_STATE_FALL 2
#define FALL_VERTICAL_STATE_DELAY 4

class CFieldTargetObjectFallVertical : private CFieldTargetObject {
public:
    CFieldTargetObjectFallVertical();
    virtual ~CFieldTargetObjectFallVertical();
    virtual void Draw();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void JumpToOn();
    virtual void JumpToOff();
    virtual void SetPlacementData(s32 kind, s32 dropDelay, s32 repeatDelay, u16 dropHeight, u16 fallSpeed, u16 range);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);

    /* 924 */ s32 mDropTimer;
    /* 928 */ s32 mRepeatTimer;
    /* 92c */ BOOL mIsDropped;
    /* 930 */ u8 pad_930[0x4];
    /* 934 */ struct Vec2 mStartPosition;
    /* 93c */ s32 mDropHeight;
};

extern s32 gTreasureEffectSeqArcs[];

class CFieldTargetObjectSwitchOnce : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchOnce();
    virtual ~CFieldTargetObjectSwitchOnce();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void CheckPressed(class CFieldContext *context);
};

class CFieldTargetObjectSwitchPress : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchPress();
    virtual ~CFieldTargetObjectSwitchPress();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void UpdatePressed(class CFieldContext *context);
};

class CFieldTargetObjectDoorCoupledWithSwitch : private CFieldTargetObject {
public:
    CFieldTargetObjectDoorCoupledWithSwitch();
    virtual ~CFieldTargetObjectDoorCoupledWithSwitch();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void SetPlacementData(s32 kind, s32 linkCount, s32 firstSwitchIndex, u16 secondSwitchIndex,
                                  u16 thirdSwitchIndex, u16 fourthSwitchIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    void CheckCoupledSwitches(class CFieldContext *context);
};

class CFieldTargetObjectBossZone : private CFieldTargetObject {
public:
    CFieldTargetObjectBossZone();
    virtual ~CFieldTargetObjectBossZone();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
};

class CFieldTargetObjectThrowRock : public CFieldTargetObject {
public:
    CFieldTargetObjectThrowRock();
    virtual ~CFieldTargetObjectThrowRock();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 waitFrames, s32 speed, u16 damage, u16 placementValue4,
                                  u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    BOOL CheckFlightEnd(CFieldContext *context);

    /* 924 */ s32 mWaitFrames;
    /* 928 */ s32 mThrowStep;
    /* 92c */ struct Vec2 mStartPosition;
};

class CFieldTargetObjectMagmaFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectMagmaFloor();
    virtual ~CFieldTargetObjectMagmaFloor();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetPlacementData(s32 kind, s32 width, s32 height, u16 damage, u16 placementValue4,
                                  u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void UpdateState(CFieldContext *context);
    BOOL CheckPlayerHit(CFieldContext *context);

    /* 924 */ s32 mUnused924;
};
// the spout kind that CFieldTargetObjectSpout takes from mPlacementValue4
#define SPOUT_KIND_STEAM 0
#define SPOUT_KIND_SILENT 1
#define SPOUT_KIND_STEAM_STRONG 2
// CFieldTargetObjectSpout::mState
#define SPOUT_STATE_WAIT 0
#define SPOUT_STATE_SPOUT 1
#define SPOUT_STATE_REST 2

class CFieldTargetObjectSpout : public CFieldTargetObject {
public:
    CFieldTargetObjectSpout();
    virtual ~CFieldTargetObjectSpout();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void JumpToOn();
    virtual void SetPlacementData(s32 kind, s32 restFrames, s32 spoutFrames, u16 startFrame, u16 variant, u16 degrees);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    void UpdateCycle(CFieldContext *context);
    s32 GetCycleFrames();
    BOOL CheckPlayerHit(CFieldContext *context);
    void AddEffect(s32 duration);
    void SyncCycle();

    /* 924 */ u32 mSpoutFrameCount;
    /* 928 */ u32 mCycleFrameCount;
    /* 92c */ u16 mAngle;
    /* 92e */ u8 pad_92e[0x2];
    /* 930 */ s32 mSeqArcIndex;
    /* 934 */ s32 mRotationXX;
    /* 938 */ s32 mRotationXY;
    /* 93c */ s32 mRotationYX;
    /* 940 */ s32 mRotationYY;
    /* 944 */ s32 mCycleStartFrame;
    /* 948 */ u32 mHitDelayFrameCount;
    /* 94c */ s32 mDamage;
};

class CFieldPlayer;
class CFieldTargetObjectThunderBar : private CFieldTargetObject {
public:
    CFieldTargetObjectThunderBar();
    virtual ~CFieldTargetObjectThunderBar();
    virtual void Update(s32 frames);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void UpdateRotationAndHit(CFieldContext *context, class CCommuDataManager *commuData);
    BOOL CheckPlayerHit(CFieldContext *context);

    /* 924 */ u16 mRotationDegrees;
};

class CFieldTargetObjectMine : private CFieldTargetObject {
public:
    CFieldTargetObjectMine();
    virtual ~CFieldTargetObjectMine();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual s32 UpdateTargetObject(s32 frames);
    virtual void SetTouchSquare(s32 x, s32 y, s32 radius);
    virtual void SetTouchRect(s32 x, s32 y, s32 width, s32 height);
    virtual s32 TurnOn(s32 seqArcIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual void SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2, u16 placementValue3,
                                  u16 placementValue4, u16 placementValue5);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    void TurnOnIfPlayerNear(CFieldContext *context);
    void UpdateShownAndHit(CFieldContext *context);
    BOOL IsPlayerInRange(CFieldContext *context, s32 range, CFieldPlayer *player);

    /* 924 */ u16 mUnused924;
    /* 928 */ BOOL mIsShown;
};

class CFieldTargetObjectTreasureBox;

class CFieldTargetObjectTreasureBox : private CFieldTargetObject {
public:
    CFieldTargetObjectTreasureBox();
    virtual ~CFieldTargetObjectTreasureBox();
    BOOL CheckPickUp();
    virtual void Update(s32 frames);
    virtual void JumpToCommuState(s32 commuState);
    virtual s32 UpdateTargetObject(s32 frames);
    virtual s32 TurnOn(s32 playerIndex);
    virtual s32 TurnOff(s32 seqArcIndex);
    virtual s32 ResetState(s32 seqArcIndex);
    virtual BOOL IsOnState(s32 state);
    virtual BOOL HasTurnedOn();
    virtual s32 OnTouchPressed(CFieldContext *context, s32 touchX, s32 touchY);
    virtual void UpdateLocally(class CFieldContext *context, class CCommuDataManager *commuData);
    virtual void UpdateFromCommuState(class CFieldContext *context, s32 commuState, class CCommuDataManager *commuData);
    virtual s32 GetCommuState();
    virtual s32 SetState(s32 newState, s32 seqArcIndex);
    virtual s32 OpenByMatchingFieldMove(s32 playerIndex);
    void StartTreasureEffect(s32 playerIndex);
    void UpdateContents();
    void UpdateState(class CFieldContext *context);

    /* 924 */ BOOL mHasNothingToTake;
    /* 928 */ s32 mPokemonId;
    /* 92c */ BOOL mIsReached;
};

extern const s16 gSpoutHitDelays[];
extern const s16 gSpoutDamages[];
