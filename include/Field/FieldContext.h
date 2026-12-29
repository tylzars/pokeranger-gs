#pragma once

#include "System/unk_plain_types.h"
#include "matrix_4x3.h"
#include "Actor/Actor.h"
#include "Actor/PlayerGauge.h"
#include "Field/FieldTargetLineHandle.h"
#include "Field/Pokemon/FieldPokemonStates.h"
#include "Field/Actor/FieldCollisionListener.h"
#include "Commu/CommuDataManager.h"
#include "mounted_archive_unmount.h"

class CActorEffect;
#include "command_list.h"
#include "Graphics/Renderer.h"
#include "Actor/PokemonSkillScript.h"
#include "Field/State/FieldState.h"
#include "Scene/scene_ids.h"
class CMapPlacementDataLayerBase;

class IDrawableListener;
FieldMapParams;
class CFieldContext;
class CSkyCapturePokemon;
class CCommuDataManager;
struct NNSG2dBinaryFileHeader;
class CFieldWildPokemon;
class CFieldTargetObject;

class CFieldCompanionState;
class CBinaryFileBase {
public:
    CBinaryFileBase();
    virtual ~CBinaryFileBase();
    void *SetData(void *data, s32 size, s32 isExternal);
    void Release();

    /* 04 */ s32 mDataSize;
    /* 08 */ BOOL mIsDataExternal;
    /* 0c */ struct NNSG2dBinaryFileHeader *mData;
};

// CBinaryFile::mFileLoadState
#define FILE_LOAD_NONE 0
#define FILE_LOAD_QUEUED 1
#define FILE_LOAD_UNCOMPRESSING 2
#define FILE_LOAD_UNCOMPRESSED 3
#define FILE_LOAD_READING 4
#define FILE_LOAD_LOADED 5
class CBinaryFile : public CBinaryFileBase {
public:
    CBinaryFile();
    virtual ~CBinaryFile();
    virtual s32 OnLoad();
    void Unload();

    /* 10 */ s32 mFileId;
    /* 14 */ s32 mFileLoadState;
};

struct Csv2BinHeader {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mRowSize;
    /* 08 */ s32 mRowCount;
};

class CCsv2BinData : public CBinaryFile {
public:
    CCsv2BinData() : mHeader(0) {}
    s32 GetRowCount();
    s32 GetRows();
    void *GetRow(s32 index);
    virtual s32 OnLoad();

    /* 18 */ struct Csv2BinHeader *mHeader;
};

class CScriptData : public CBinaryFile {
public:
    CScriptData();
    virtual ~CScriptData();
    virtual s32 OnLoad();
    ScriptBlock *GetScriptBlock();
};

struct ActorDataRequest;
struct ActorData;
// CActorDataManage::mState: the file of the request at mRequestIndex
#define ACTOR_REQUEST_IDLE 0
#define ACTOR_REQUEST_READING 1
#define ACTOR_REQUEST_LOADED 2
class CActorDataManage {
public:
    CActorDataManage() : mActorData(0), mDataCount(0), mRequests(0), mState(ACTOR_REQUEST_IDLE), mPendingFreeData(0) {}
    virtual ~CActorDataManage();
    void Init(s32 count);
    BOOL DoesDataMatch(struct ActorData *data, s32 fileId, s32 kindMask, s32 loadFlags);
    void DeleteData(struct ActorData *data);
    void DeleteAllData();
    void CancelRequests();
    BOOL UpdateRequests();
    void Release();
    struct ActorData *CreateData(CBinaryFile *file, s32 kindMask, s32 loadFlags, s32 buffer, s32 bufferSize,
                                 s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg);
    struct ActorData *FindData(s32 fileId, s32 kindMask, s32 loadFlags);
    struct ActorData *FindOrLoadData(s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer, s32 bufferSize,
                                     s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg);
    BOOL IsBusy() {
        return mRequestCount != 0 || mPendingFreeData != 0;
    }

    /* 04 */ struct ActorData **mActorData;
    /* 08 */ u32 mDataCount;
    /* 0c */ struct ActorDataRequest *mRequests;
    /* 10 */ s32 mRequestIndex;
    /* 14 */ s32 mRequestCount;
    /* 18 */ s32 mState;
    /* 1c */ CBinaryFile mFile;
    /* 34 */ struct ActorData *mPendingFreeData;
};

class CFieldStationedActorDataManage : public CActorDataManage {
public:
    virtual ~CFieldStationedActorDataManage();
    void LoadStationedData(s32 tableIndex);

    /* 38 */ ActorData *mShadowData;
};

struct FieldMapCollision;
struct LoadedMessageFile;
class CTextureVramBlock;
class CFieldPartyNpc;
struct FieldManageCapacities;
#define PLAYER_JUMP_STEP_ARC 0
#define PLAYER_JUMP_STEP_FALL 1
#define PLAYER_JUMP_STEP_LAND 2
#define PLAYER_JUMP_STEP_DROP_WAIT 3
#define PLAYER_JUMP_PLAIN 0
#define PLAYER_JUMP_SKIP_BLOCKED 1
#define PLAYER_JUMP_DROP_SKIP_BLOCKED 2

// Tiles of the floor attribute layer (CMapPlacementDataLayerFloorAttribute::GetTile on MAP_LAYER_FLOOR_ATTRIBUTE)
#define FLOOR_TILE_SLIPPERY 12
#define FLOOR_TILE_CLIMB 14
#define FLOOR_TILE_PUSH_UP 15
#define FLOOR_TILE_PUSH_RIGHT 16
#define FLOOR_TILE_PUSH_DOWN 17
#define FLOOR_TILE_PUSH_LEFT 18
#define FLOOR_TILE_PUSH_UP_RIGHT 19
#define FLOOR_TILE_PUSH_DOWN_RIGHT 20
#define FLOOR_TILE_PUSH_DOWN_LEFT 21
#define FLOOR_TILE_PUSH_UP_LEFT 22
#define FLOOR_TILE_CARRY_UP 23
#define FLOOR_TILE_CARRY_RIGHT 24
#define FLOOR_TILE_CARRY_DOWN 25
#define FLOOR_TILE_CARRY_LEFT 26
#define FLOOR_TILE_CARRY_UP_RIGHT 27
#define FLOOR_TILE_CARRY_DOWN_RIGHT 28
#define FLOOR_TILE_CARRY_DOWN_LEFT 29
#define FLOOR_TILE_CARRY_UP_LEFT 30
#define FLOOR_TILE_CLIMB_OTHER 31
// Tiles of the wall attribute layer that the player jumps from (MAP_LAYER_WALL_ATTRIBUTE)
#define WALL_TILE_JUMP_RIGHT 51
#define WALL_TILE_JUMP_LEFT 52
#define WALL_TILE_JUMP_DOWN 53
#define WALL_TILE_JUMP_UP 54
#define WALL_TILE_HIGH_JUMP_RIGHT 55
#define WALL_TILE_HIGH_JUMP_LEFT 56
#define WALL_TILE_HIGH_JUMP_DOWN 57
#define WALL_TILE_HIGH_JUMP_UP 58
#define WALL_TILE_SKIP_JUMP_RIGHT 59
#define WALL_TILE_SKIP_JUMP_LEFT 60
#define WALL_TILE_SKIP_JUMP_DOWN 61
#define WALL_TILE_SKIP_JUMP_UP 62
// CFieldPlayer::mMoveState (also CommuPlayerState::mState below bit 0x80)
#define PLAYER_MOVE_STOPPED 0
#define PLAYER_MOVE_WALK 1
#define PLAYER_MOVE_KNOCKBACK 3
#define PLAYER_MOVE_CAPTURE 4
#define PLAYER_MOVE_GAME_OVER 5
#define PLAYER_MOVE_JUMP 6
#define PLAYER_MOVE_CLEAR_OBJECT 9
#define PLAYER_MOVE_BY_SPEED 0xa
// CFieldPlayer::mRideKind (also SaveBlock::mRideKind): the Pokemon ridden
#define PLAYER_RIDE_NONE -1
#define PLAYER_RIDE_RAIKOU 0
#define PLAYER_RIDE_ENTEI 1
#define PLAYER_RIDE_SUIKUN 2
#define PLAYER_RIDE_RATYS 3
// CFieldPlayer::mRideActionState (SetRideActionState): the dash and the pose of the ridden Pokemon
#define RIDE_ACTION_NONE 0
#define RIDE_ACTION_DASH_START 1
#define RIDE_ACTION_DASH_WINDUP 2
#define RIDE_ACTION_DASH 3
#define RIDE_ACTION_DASH_END 4
#define RIDE_ACTION_POSE_START 5
#define RIDE_ACTION_POSE 6
#define RIDE_ACTION_CRY 7
#define RIDE_ACTION_SHAKE 8
#define RIDE_ACTION_FINISH 9
#define RIDE_ACTION_END 10
// The state shared with the other players (GetCommuState, JumpToCommuState)
#define TARGET_COMMU_IDLE 0
#define TARGET_COMMU_ON 1
#define TARGET_COMMU_OFF 2
#define TARGET_COMMU_MATCH_OPEN 3
// CFieldTargetObject::mKind (TargetObjectParam::mKind): the class CreateTargetObject builds
#define TARGET_KIND_PLAIN 0
#define TARGET_KIND_SWITCH_PRESS 1
#define TARGET_KIND_SWITCH_ONCE 2
#define TARGET_KIND_COUPLED_DOOR 3
#define TARGET_KIND_BOSS_ZONE 4
#define TARGET_KIND_THUNDER_BAR 5
#define TARGET_KIND_MINE 6
#define TARGET_KIND_FALL_ROCK 7
#define TARGET_KIND_FALL_ROCK_GROUND 8
#define TARGET_KIND_STAY_ROCK 9
#define TARGET_KIND_STAY_ROCK_FOR_ACTION 10
#define TARGET_KIND_CLUMBLE_FLOOR 11
#define TARGET_KIND_POKE_SWITCH 12
#define TARGET_KIND_RAIKOU_JUMP 13
#define TARGET_KIND_DROP_ITEM_1P 14
#define TARGET_KIND_DROP_ITEM_3P 15
#define TARGET_KIND_DROP_ITEM_5P 16
#define TARGET_KIND_SPLINTER_FLOOR 17
#define TARGET_KIND_FLYING_PLATE 18
#define TARGET_KIND_FALL_FLOOR 19
#define TARGET_KIND_ELECTRIC_FLOOR 20
#define TARGET_KIND_STAY_ROCK_EXPLOSION 21
#define TARGET_KIND_FALL_ROCK_PLAYER 22
#define TARGET_KIND_THROW_ROCK 23
#define TARGET_KIND_MAGMA_FLOOR 24
#define TARGET_KIND_SPOUT 25
#define TARGET_KIND_TREASURE_BOX 26
#define TARGET_KIND_TREASURE_EFFECT 27
#define TARGET_KIND_SUIKUN_JUMP 28
#define TARGET_KIND_FALL_ICICLE 29
#define TARGET_KIND_FALL_VERTICAL 30
#define TARGET_KIND_WILD_POKEMON_LINK 31
#define TARGET_KIND_PLAIN_ON_MAP 32
#define TARGET_KIND_COUPLED_DOOR_FLAT 33
// What a box of CFieldTargetObjectTreasureBox holds (mPlacementValue5, gCommuData.mBoxContents)
#define TREASURE_CONTENTS_NONE -1
#define TREASURE_CONTENTS_TIME_30 1
#define TREASURE_CONTENTS_TIME_60 2
#define TREASURE_CONTENTS_TIME_90 3
#define TREASURE_CONTENTS_GAUGE_20 4
#define TREASURE_CONTENTS_GAUGE_40 5
#define TREASURE_CONTENTS_GAUGE_60 6
#define TREASURE_CONTENTS_POKEMON 7
#define TREASURE_CONTENTS_POKEMON_2 8
#define TREASURE_CONTENTS_POKEMON_3 9
#define TREASURE_CONTENTS_SPEED_UP 10
#define TREASURE_CONTENTS_DAMAGE_CUT 11
#define TREASURE_CONTENTS_POWER_UP 12
#define TREASURE_CONTENTS_BOOST 13
class CFieldPlayer : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::SetAnim;
    CFieldPlayer();
    s32 StopMoving();
    void StartKnockBack();
    BOOL StartGameOver();
    void MoveTowardPoint(struct FieldMapCollision *mapData, struct Vec2 *point, s32 animId, s32 frames, s32 setsFacing);
    BOOL StartJumpToTile(s32 angle, s32 speedX, s32 speedY, s32 gravity, s32 maxFallSpeed, s32 goalDistance,
                         s32 landingHeight, s32 landingTime, s32 jumpKind);
    void ApplyPlayerData();
    void ApplyRideData();
    void UpdateActorAndTimers(s32 frames);
    virtual BOOL IsFootStepAnim();
    virtual void Update(s32 frames);
    virtual s32 GetFootStepInterval();
    virtual BOOL IsTouchHit(s32 touchX, s32 touchY);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 touchX, s32 touchY);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 touchX, s32 touchY);
    virtual void OnTouchExited(CFieldContext *context, s32 touchX, s32 touchY);
    virtual s32 OnTouchHeld(CFieldContext *context, s32 touchX, s32 touchY);
    virtual s32 KnockBack(s32 speedX, s32 speedY, s32 frameCount, s32 damage, s32 invincibleFrames, s32 animId);
    virtual void ResetMoveState();
    virtual void ClearInvincibility();
    void ResetRideAction();
    BOOL IsRideActionFinishing();
    void SetRideActionTimer(s32 frames);
    void StartInstantMove(s32 goalX, s32 goalY);

    void SetInvincibleTimer(s32 frames) {
        mInvincibleTimer = frames;
    }
    void SetRideActionState(s32 state) {
        mRideActionState = state;
    }
    void SetActionFrames(s32 frames) {
        mActionFrames = frames;
    }
    void SetActionFrameCount(s32 frameCount) {
        mActionFrameCount = frameCount;
    }
    s32 GetActionFrames() {
        return mActionFrames;
    }
    s32 GetActionFrameCount() {
        return mActionFrameCount;
    }

    /* 7f4 */ s32 mMoveState;
    /* 7f8 */ s32 mSpeed;
    /* 7fc */ s32 mMaxSpeed;
    /* 800 */ s32 mCollisionRadius;
    /* 804 */ s32 mUnused804;
    /* 808 */ CFieldTouchable mTouchable;
    /* 81c */ struct ActorData *mPlayerData;
    /* 820 */ struct ActorData *mRideData;
    /* 824 */ struct ActorData *mRide2ShadowData;
    /* 828 */ BOOL mIsRiding;
    /* 82c */ s32 mMoveStateTimer;
    /* 830 */ s32 mIdleFrames;
    /* 834 */ struct Vec2 mMoveVelocity;
    /* 83c */ s8 mRideKind;
    /* 83d */ u8 pad_83d[0x3];
    /* 840 */ BOOL mIsDashing;
    /* 844 */ u16 mRideScore;
    /* 846 */ u8 pad_846[0x2];
    /* 848 */ s32 mInvincibleTimer;
    /* 84c */ s32 mKnockbackAnimId;
    /* 850 */ s32 mLandingAngle;
    /* 854 */ s32 mJumpStep;
    /* 858 */ s32 mLandingHeight;
    /* 85c */ s32 mJumpDistance;
    /* 860 */ s32 mJumpGoalDistance;
    /* 864 */ s32 mJumpGravity;
    /* 868 */ s32 mJumpMaxFallSpeed;
    /* 86c */ s32 mLandingTimer;
    /* 870 */ s32 mRideActionState;
    /* 874 */ s32 mActionFrames;
    /* 878 */ s32 mActionFrameCount;
    /* 87c */ BOOL mHasJumpPoint;
    /* 880 */ s32 mRideActionTimer;
    /* 884 */ s32 mMapId;
    /* 888 */ CTextureVramBlock *mPlayerVramBlock;
    /* 88c */ CTextureVramBlock *mSharedVramBlock;
};

class CFieldNpc : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::SetAnim;
    void SetTouchRect(s32 offsetX, s32 offsetY, s16 width, s16 height);
    CFieldNpc();
    s32 RunTouchScript(CFieldContext *context);
    virtual BOOL IsTouchHit(s32 x, s32 y);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual void Update(s32 elapsedFrames);
    virtual void Reset();
    virtual void Enable();
    virtual void Disable();
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchExited(CFieldContext *context, s32 x, s32 y);
    virtual ~CFieldNpc() {}

// set, never read
    /* 7f4 */ struct Vec2 mUnused7F4;
    /* 7fc */ s16 mTouchOffsetX;
    /* 7fe */ s16 mTouchOffsetY;
    /* 800 */ s16 mTouchWidth;
    /* 802 */ s16 mTouchHeight;
    /* 804 */ s32 mTouchRadius;
    /* 808 */ CFieldTouchable mTouchable;
    /* 81c */ FieldCollisionShape mCollisionShape;
    /* 83c */ u16 mScriptNumber;
    /* 83e */ u8 pad_83e[0x2];
    /* 840 */ ScriptRunner mScriptRunner;
    /* 864 */ u8 mScriptStack[0x80];
};
// Bits of CFieldPartyNpc::mFollowFlags
#define PARTY_NPC_FOLLOW_STANDING 1
#define PARTY_NPC_FOLLOW_ABSORBED 2
#define PARTY_NPC_FOLLOW_TAKES_FACING 4

class CFieldPartyNpc : public CFieldNpc {
public:
    CFieldPartyNpc();
    virtual ~CFieldPartyNpc() {}
    virtual void Update(s32 frames);
    virtual void Reset();
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);

    /* 8e4 */ char mTouchFunction[0x20];
    /* 904 */ CFieldFollowTrail mFollowTrail;
    /* a1c */ BOOL mIsAbsorbing;
    /* a20 */ s32 mFollowFlags;
// set, never read
    /* a24 */ s32 mUnusedA24;
};

class CFieldPlayerGauge : public CPlayerGauge, public IFieldTouchInputListener, public IFieldButtonInputListener {
public:
    CFieldPlayerGauge();
    virtual void UpdateGauge(s32 frames);
    virtual BOOL IsTouchHit(s32 x, s32 y);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchExited(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchHeld(CFieldContext *context, s32 x, s32 y);
    virtual u16 GetWantedKeys(u16 activeKeys);
    virtual u16 OnKeyPressed(CFieldContext *context, u16 pressedKeys);
    virtual u16 OnKeyHeld(CFieldContext *context, u16 downKeys);
    virtual u16 OnKeyReleased(CFieldContext *context, u16 downKeys);
    virtual u16 OnKeyRepeated(CFieldContext *context, u16 downKeys);

    /* 2dcc */ CFieldTouchable mTouchable;
    /* 2de0 */ CFieldButtonable mButtonable;
};

struct PokemonScriptSlot;

struct CFieldPokemonScriptManage {
    CFieldPokemonScriptManage();
    virtual ~CFieldPokemonScriptManage();
    void InitSlots();
    BOOL ReleaseSlots();
    BOOL LoadScript(s32 slotIndex, s32 fileId);
    struct ScriptBlock *GetScriptBlock(s32 scriptNumber);

    /* 04 */ struct PokemonScriptSlot *mSlots;
};

struct FieldPokemonScriptValues {
    /* 0 */ s32 mValues[0xa];
};
// CFieldPokemon::mShownMoveState: how the drawn Pokemon follows its mover. A hop uses OUT to jump and SWITCH to pause
#define SHOWN_MOVE_IDLE 0
#define SHOWN_MOVE_OUT 1
#define SHOWN_MOVE_SWITCH 2
#define SHOWN_MOVE_IN 3
#define SHOWN_MOVE_END 4

class CFieldPokemon : public CFieldActor, public IFieldTouchInputListener {
public:
    BOOL ShowIconForCode(s32 code);
    void ShowIcon(s32 iconKind);
    CFieldPokemon();
    virtual ~CFieldPokemon() {}
    void ResetPokemonFields();
    BOOL ClearIconCode();
    void UpdateShownPosition(s32 elapsedFrames);
    void UpdateShownPositionTwin(s32 elapsedFrames);
    void UpdateFadeMove(s32 elapsedFrames);
    void UpdateStretchMove(s32 elapsedFrames);
    void UpdateAnimMove(s32 elapsedFrames);
    void UpdateHopMove(s32 elapsedFrames);
    s32 FindPlayerInSight(Vec2 pos, s32 angle, s32 range, u32 spread, Vec2 *center, s32 radius);
    s32 FindPlayerInSightFromSelf(s32 range, s32 spread, Vec2 *center, s32 radius);
    void FindPlayerInSightFromEffect(s32 range, s32 spread, struct Vec2 *center, s32 radius);
    virtual void Update(s32 elapsedFrames);
    virtual void Reset();
    virtual void SetAnim(s32 animId, s32 restart);
    virtual void SetPositionAndHeight(s32 x, s32 y, s32 height);
    virtual void SetPositionXY(s32 x, s32 y);
    virtual void SetPosition(struct Vec2 *position);
    virtual Vec2 *GetPosition();
    virtual s32 IsMoving();
    virtual BOOL IsMoveDone();
    virtual void SaveState(struct ActorSaveState *saveState);
    virtual void RestoreState(struct ActorSaveState *saveState);
    virtual s32 StartLeavingView(struct Vec2 position);
    virtual void OnLeaveJump();
    virtual BOOL IsTouchHit(s32 x, s32 y);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchExited(CFieldContext *context, s32 x, s32 y);
    virtual void OnCollision(CFieldActor *actor, s32 contactState);
    virtual void SetupAtPosition(s32 x, s32 y, s32 angle, s32 roamX, s32 roamY, struct ActorData *actorData,
                                 s32 animId);
    virtual void SendShownBits(s32 unused);
    virtual void SetBehaviorIndex(s32 behaviorIndex);
    virtual void SetRoamCenter(struct Vec2 *center, s32 radius);
    virtual s32 IsShown();
    virtual void SpawnFloorEffect();
    void SetTouchRect(s32 centerX, s32 centerY, s32 width, s32 height);
    void StartPokemonStream();
    BOOL ClearIconCodeIfSet();
    void ResetShownPosition();

    /* 07f4 */ struct Vec2 mRoamCenter;
// set, never read
    /* 07fc */ s32 mRoamRadius;
// set, never read
    /* 0800 */ s32 mRoamRadiusSquared;
    /* 0804 */ class CFieldPokemonState *mState;
    /* 0808 */ s32 mActionState;
    /* 080c */ s32 mMoveCommand;
    /* 0810 */ s32 mMoveSpeed;
    /* 0814 */ struct RectS32 mTouchRect;
    /* 0824 */ CFieldTouchable mTouchable;
    /* 0838 */ struct PokeParam *mPokeParam;
    /* 083c */ Vec2 mShownPosition;
    /* 0844 */ s32 mShownMoveState;
    /* 0848 */ s32 mShownMoveFrames;
    /* 084c */ Vec2 mHopPosition;
    /* 0854 */ s32 mHopXPerFrame;
    /* 0858 */ s32 mHopYPerFrame;
    /* 085c */ u16 mPokemonId;
// only ever 0
    /* 085e */ u8 mIconCode;
    /* 085f */ s8 mBehaviorIndex;
    /* 0860 */ u32 mIsStateSuspended : 1;
    /* 0860 */ u32 mIsPartyMember : 1;
    /* 0860 */ u32 mIsPartnerShown : 1;
    /* 0860 */ u32 mIsPartner : 1;
    /* 0860 */ u32 mUnusedStateBits : 28;
};

// CFieldUpper.mScreenKind and mNextScreenKind
#define FIELD_UPPER_SCREEN_NONE 0
#define FIELD_UPPER_SCREEN_NORMAL 1
#define FIELD_UPPER_SCREEN_TARGET 2
#define FIELD_UPPER_SCREEN_POKEMON 3
#define FIELD_UPPER_SCREEN_SINGLE 4
#define FIELD_UPPER_SCREEN_LOBBY 5
// CFieldUpper.mSwitchState
#define FIELD_UPPER_SWITCH_NONE 0
#define FIELD_UPPER_SWITCH_FADE_OUT 1
#define FIELD_UPPER_SWITCH_LOAD 2
#define FIELD_UPPER_SWITCH_RELOAD 3
#define FIELD_UPPER_SWITCH_FADE_IN 4
class CFieldUpper {
public:
    CFieldUpper();
    void EnablePlayerFollow();
    void DisablePlayerFollow();
    void UpdateScreenSwitch();
    BOOL IsScreenReady();
    virtual ~CFieldUpper();
    virtual void Init();
    virtual s32 Load();
    virtual void Release();
    virtual s32 UpdateUpper(s32 elapsedFrames);
    virtual void Draw();
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    virtual void Reset();
    void ReleaseScreen();
    void CreateScreen(s32 screenKind);
    void ChangeScreen(s32 screenKind, s32 isTimed, s32 isForced, s32 isImmediate);
    BOOL LoadNextScreen(BOOL isBlocking);

    /* 04 */ s32 mScreenKind;
    /* 08 */ s32 mNextScreenKind;
    /* 0c */ class CUpperScreenBase *mScreen;
    /* 10 */ s32 mSwitchState;
    /* 14 */ s32 mReturnFrames;
    /* 18 */ BOOL mUsesFade;
    /* 1c */ BOOL mIsReturnTimed;
};

class CFieldColorFilter : public CDrawable {
public:
    CFieldColorFilter();
    void Update(s32 frames);
    void AddFilterDrawable();
    virtual ~CFieldColorFilter();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);

    /* 0c */ s32 mFilterFlags;
    /* 10 */ u16 mColor;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mAlpha;
    /* 18 */ s32 mStartAlpha;
    /* 1c */ s32 mGoalAlpha;
    /* 20 */ s32 mFadeFrameCount;
    /* 24 */ s32 mElapsedFrames;
};

// Header of a large bitmap map: size in pixels and the format and palettes of each layer.
struct LargeBmpMapHeader {
    /* 00 */ u16 mWidth;
    /* 02 */ u16 mHeight;
    /* 04 */ u16 mBlockSize;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mLayerFormats[6];
    /* 0e */ u8 mLayerPlttCounts[6];
};

// One loaded piece of a CLargeBmpMapLayerObjects layer.
struct LargeBmpMapObject {
    /* 00 */ s32 mTexAddress;
    /* 04 */ s32 mPlttIndex;
    /* 08 */ s16 mX;
    /* 0a */ s16 mY;
    /* 0c */ s16 mDrawX;
    /* 0e */ s16 mDrawY;
    /* 10 */ struct LargeBmpMapObject *mNext;
    /* 14 */ s32 mLayerIndex;
};

// Grid of 16 pixel textured quads drawn from command lists.
class CLargeBmpMapLayerPlane : public CDrawable {
public:
    CLargeBmpMapLayerPlane();
    virtual ~CLargeBmpMapLayerPlane();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    void InitBuffers(BOOL isTall);
    void ReleaseBuffers();
    void BuildCommandLists(s32 texAddress, s32 plttAddress, s32 texFormat, s32 polygonId, s32 alpha,
                           s32 isColor0Transparent);
    void SetTilePalette(s32 tileIndex, s32 plttAddress, s32 texFormat);

    /* 0c */ u8 mSetupList[0x60];
    /* 6c */ void *mTileList;
    /* 70 */ u16 mTileListCapacity;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ s32 mSetupListSize;
    /* 78 */ s32 mTileListSize;
// set, never read
    /* 7c */ s32 mUnused7C;
    /* 80 */ s32 mPlttAddress;
    /* 84 */ struct CommandListWriter mMatrixWriter;
    /* 98 */ struct CommandListWriter mTranslateWriter;
    /* ac */ u8 pad_ac[0x8];
    /* b4 */ s32 **mTilePaletteWords;
    /* b8 */ MtxFx43 mMatrix;
    /* e8 */ u16 mViewWidth;
    /* ea */ u16 mViewHeight;
    /* ec */ u16 mTileColumns;
    /* ee */ u16 mTileRows;
};

// Layer of loose 32 pixel pieces.
class CLargeBmpMapLayerObjects : public CDrawable {
public:
    CLargeBmpMapLayerObjects();
    virtual ~CLargeBmpMapLayerObjects();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);

    void SetIsTall(BOOL isTall);
    void NopLargeBmpMapLayerObjects();
    void AddObject(struct LargeBmpMapObject *object, s32 layer);

    /* 0c */ struct LargeBmpMapObject *mFirstObject;
    /* 10 */ s32 mDepth;
    /* 14 */ u16 mScreenX;
    /* 16 */ u16 mScreenY;
    /* 18 */ s32 mTexFormat;
    /* 1c */ u8 mPolygonId;
    /* 1d */ u8 mAlpha;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mPlttAddress;
    /* 24 */ u16 mViewWidth;
    /* 26 */ u16 mViewHeight;
    /* 28 */ BOOL mIsTall;
};

// Map bigger than the screen: one plane and four piece layers, streamed in 32 pixel blocks while scrolling.
struct CLargeBmpMapBase : public CDrawable {
    CLargeBmpMapBase();
    virtual ~CLargeBmpMapBase();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *view);
    virtual void SubmitDraw(IDrawableListener *listener);
    void LoadMap(s32 letterIndex, s32 mapNumber, s32 subNumber, s32 x, s32 y, s32 isTall);
    void LoadFile(char *name, s32 isTall);
    void LoadMapData(void *archive, s32 isTall);
    void InitMap(struct LargeBmpMapHeader *header, s32 isTall);
    void ReleaseData();
    void ReleaseDataWrapper();
    void SetupLayers(s32 polygonId, s32 alpha);
    void ScrollTo(s32 x, s32 y);
    void NopLargeBmpMap();
    void LoadBlock(s32 column, s32 rowIndex, u8 **buffer, BOOL isDirect);
    void LoadBlockColumn(s32 column, s32 row, BOOL isDirect);
    void AddDrawablesAt(struct Vec2 *center);
    void AddDrawables(s32 x, s32 y, s32 unused);
    s32 GetEntrySize(s32 index);
    BOOL ReadEntry(s32 index, void *dest);
    void LoadView(s32 x, s32 y);
    void LoadBlockRow(s32 column, s32 row, BOOL isDirect);
    void ScrollToCenter(s32 unused, s32 x, s32 y);
    void SetSortKeys(s32 planeSortKey, s32 sortKey0, s32 sortKey1, s32 sortKey2, s32 sortKey3);

    /* 000c */ CBinaryFile mPaletteFile;
// only unloaded, never loaded
    /* 0024 */ CBinaryFile mUnusedFile;
    /* 003c */ struct LargeBmpMapHeader *mHeader;
    /* 0040 */ u8 **mRowBuffers;
    /* 0044 */ u8 **mColumnBuffers;
    /* 0048 */ s32 mBlockColumns;
    /* 004c */ s32 mBlockRows;
    /* 0050 */ u16 mViewWidth;
    /* 0052 */ u16 mViewHeight;
    /* 0054 */ u16 mTileColumns;
    /* 0056 */ u16 mTileRows;
    /* 0058 */ CLargeBmpMapLayerPlane mPlane;
    /* 0148 */ CLargeBmpMapLayerObjects mObjectLayers[4];
    /* 01f8 */ struct LargeBmpMapObject mObjects[0xa0];
    /* 10f8 */ u8 *mBlockBuffer;
    /* 10fc */ u32 mObjectUsedBits[5];
    /* 1110 */ s32 mWidthInTiles;
    /* 1114 */ s32 mHeightInTiles;
    /* 1118 */ s32 mWidthInBlocks;
    /* 111c */ s32 mHeightInBlocks;
    /* 1120 */ s32 mScrollX;
    /* 1124 */ s32 mScrollY;
    /* 1128 */ s32 mLoadedX;
    /* 112c */ s32 mLoadedY;
    /* 1130 */ s32 mScrollFrames;
    /* 1134 */ s32 mTileRowSize;
    /* 1138 */ s32 mMapRowSize;
    /* 113c */ s32 mViewRowSize;
    /* 1140 */ s32 mTexAddress;
    /* 1144 */ s32 mPlttAddress;
    /* 1148 */ s32 mTexSize;
    /* 114c */ s32 mPlttSize;
    /* 1150 */ s32 mDepthCount;
    /* 1154 */ s32 mEndDepth;
    /* 1158 */ s32 mTexVramKey;
    /* 115c */ s32 mPlttVramKey;
    /* 1160 */ s32 mMapLetterIndex;
    /* 1164 */ s32 mMapNumber;
    /* 1168 */ s32 mMapSubNumber;
    /* 116c */ struct AcfHeader *mArchive;
    /* 1170 */ void *mHeaderBuffer;
    /* 1174 */ BOOL mHasLoaded;
    /* 1178 */ BOOL mIsTall;
};

struct FieldCamera {
    void Init();
    FieldCamera() : mTargetActor(NULL), mGoalOffsetX(0), mGoalOffsetY(0), mOffset(0, 0), mOffsetSpeed(0x100000) {}
    void MoveTo(const struct Vec2 &position, s32 frames);
    void Update(s32 frames);
    void SetViewPosition(struct Vec2 position);
    void SetGoalOffset(const struct Vec2 &offset, s32 speed);
    void ResetOffset();
    void StartRotation(s32 isDecreasing, s32 goalAngle, s32 frames);

    /* 00 */ Camera mCamera;
    /* 14 */ CActor *mTargetActor;
    /* 18 */ struct Vec2 mPosition;
    /* 20 */ s32 mGoalX;
    /* 24 */ s32 mGoalY;
    /* 28 */ s32 mMoveXPerFrame;
    /* 2c */ s32 mMoveYPerFrame;
    /* 30 */ s32 mElapsedFrames;
    /* 34 */ u32 mMoveFrameCount;
    /* 38 */ s32 mGoalOffsetX;
    /* 3c */ s32 mGoalOffsetY;
    /* 40 */ struct Vec2WithConstructors mOffset;
    /* 48 */ s32 mOffsetSpeed;
    /* 4c */ struct RectS32 mBounds;
    /* 5c */ BOOL mIsShaking;
    /* 60 */ s32 mShakeRange;
    /* 64 */ u16 mRotationAngle;
    /* 66 */ u16 mGoalAngle;
    /* 68 */ s32 mIsAngleDecreasing;
    /* 6c */ s32 mRotationTimer;
    /* 70 */ struct Vec2 mCenter;
};

struct FieldCompanionManage {
    FieldCompanionManage();
    ~FieldCompanionManage();
    void SetPartner(class CFieldPokemon *pokemon);
    void AddFollower(class CFieldPokemon *pokemon);
    void RemoveFollower(class CFieldPokemon *pokemon);
    CFieldCompanionState *AllocState();
    void Init(CFieldPlayer *leader, CFieldCompanionState *partnerState);
    void ReleaseStates();
    void ReleaseFollowers();
    s32 FreeState(CFieldCompanionState *state);

    /* 000 */ CActor *mLeader;
    /* 004 */ class CFieldPokemon *mFollowers[8];
    /* 024 */ s32 mMaxFollowers;
    /* 028 */ u32 mFollowerCount;
// set, never read
    /* 02c */ s32 mUnused2C;
    /* 030 */ s32 mUsedStateMask;
    /* 034 */ CFieldCompanionState mStates[8];
    /* 9d4 */ CFieldCompanionState *mPartnerState;
    /* 9d8 */ CFieldPartnerPokemonState mOwnPartnerState;
};

struct MapPlacementData {
    MapPlacementData();
    ~MapPlacementData();
    BOOL Load(s32 fileId);
    BOOL CreateLayers();
    void Release();
    class CMapPlacementDataLayerBase *CreateLayer(u8 *data);
    void *FindLayer(s32 kind);

    /* 00 */ BOOL mIsCreated;
    /* 04 */ class CMapPlacementDataLayerBase **mLayers;
    /* 08 */ s32 mLayerCount;
    /* 0c */ CBinaryFile mFile;
};

struct FieldEventRectManage {
    FieldEventRectManage();
    ~FieldEventRectManage();
    void CreateRects(s32 count);
    void ReleaseRects();
    s32 SetRect(s32 left, s32 top, s32 width, s32 height, s32 index, s32 scriptNumber);
    BOOL UpdateRects(class CFieldContext *context, struct Vec2 *point);

    /* 0 */ s32 mRectCount;
    /* 4 */ struct FieldEventRect *mRects;
};

struct CPlayerGauge;

struct FieldMapScript {
    s32 Unload();
    s32 RunEnter();
    s32 RunReturn();
    s32 Load(s32 fileId);
    s32 RunProc();
    s32 RunLeave();

    /* 00 */ CScriptData mScript;
    /* 18 */ class ScriptRunner mRunner;
    /* 3c */ u8 mStack[0x100];
};

class CActorEffectManage : public CActorManage {
public:
    CActorEffectManage();
    virtual ~CActorEffectManage();
    virtual CActor *CreateActor();
    virtual CActorEffect *AddEffect(s32 kind);
};
// CFieldActorEffectManage::mFadeState
#define FIELD_FADE_NONE 0
#define FIELD_FADE_OUT 1
#define FIELD_FADE_OUT_DONE 2
#define FIELD_FADE_IN 3

class CFieldActorEffectManage : public CActorEffectManage {
public:
    CFieldActorEffectManage();
    virtual ~CFieldActorEffectManage() {}
    virtual void InitActors(s32 capacity);
    virtual void ReleaseActors();
    virtual void UpdateActors(s32 frames);
    virtual void Draw();
    virtual CActorEffect *AddEffect(s32 kind);
    void SetUpdating(CActorEffect *effect, s32 enable);
    void SetUpdatingOnce(CActorEffect *effect, s32 enable);
    void SetDrawing(CActorEffect *effect, s32 enable);
    void SetDrawingOnce(CActorEffect *effect, s32 enable);

    /* 14 */ s32 *mUpdateBits;
    /* 18 */ s32 *mDrawBits;
    /* 1c */ s32 *mUpdateOnceBits;
    /* 20 */ s32 *mDrawOnceBits;
    /* 24 */ s32 mFadeState;
    /* 28 */ s32 mFadeFrames;
    /* 2c */ s32 mFadeFrameCount;
// set, never read
    /* 30 */ s16 mCaptureSceneArg;
    /* 32 */ u8 pad_32[0x2];
    /* 34 */ s32 mRideObjectId;
};
// ActorDataAsyncLoad::mState
#define ACTOR_LOAD_IDLE 0
#define ACTOR_LOAD_READING 1
#define ACTOR_LOAD_DONE 2

struct ActorDataAsyncLoad {
    ActorDataAsyncLoad() : mState(0), mKindMask(0), mLoadFlags(0), mData(NULL) {}
    ~ActorDataAsyncLoad() {
        mFile.Unload();
    }
    void UnloadFile();
    BOOL UpdateLoad();
    BOOL StartLoad(class CActorDataManage *dataManage, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer,
                   s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg);

    /* 00 */ s32 mState;
    /* 04 */ s32 mKindMask;
    /* 08 */ s32 mLoadFlags;
    /* 0c */ CBinaryFile mFile;
    /* 24 */ struct ActorData *mData;
    /* 28 */ s32 mBuffer;
    /* 2c */ s32 mBufferSize;
    /* 30 */ s32 mCharAddress;
    /* 34 */ s32 mCharArg;
    /* 38 */ s32 mPaletteAddress;
    /* 3c */ s32 mPaletteArg;
    /* 40 */ class CActorDataManage *mDataManage;
};

extern class CFieldPartyManage gFieldPartyManage;

extern class CFieldPartyNpcManage gFieldPartyNpcManage;

struct FieldManageCapacities {
    /* 00 */ s32 mCapacities[12];
};
// Bits of CFieldContext::mTouchFlags, the values of the FieldTouchFlags fields of those names
#define FIELD_TOUCH_CHARGE 0x10
#define FIELD_TOUCH_TELEPORT 0x20
#define FIELD_TOUCH_RIDE 0x40
#define FIELD_TOUCH_TARGET_CLEAR 0x80

struct FieldTouchFlags {
    FieldTouchFlags() {
        mStartsPartyAbsorb = 0;
        mStartsMenu = 0;
        mStartsGetoff = 0;
        mStartsSign = 0;
        mStartsCharge = 0;
        mStartsTeleport = 0;
        mStartsRide = 0;
        mStartsTargetClear = 0;
    }

    /* 00 */ s32 mStartsPartyAbsorb : 1;
    /* 00 */ s32 mStartsMenu : 1;
    /* 00 */ s32 mStartsGetoff : 1;
    /* 00 */ s32 mStartsSign : 1;
    /* 00 */ s32 mStartsCharge : 1;
    /* 00 */ s32 mStartsTeleport : 1;
    /* 00 */ s32 mStartsRide : 1;
    /* 00 */ s32 mStartsTargetClear : 1;
    /* 00 */ u32 mUnusedRequestBits : 24;
};

struct RideJumpPoint {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ u32 mIsSet : 1;
    /* 4 */ u32 mNoButton : 1;
};
// Bits of CFieldContext::mActiveFlags (GetActiveFlags): what is updated and drawn
#define FIELD_ACTIVE_PLAYER_UPDATE 1
#define FIELD_ACTIVE_PLAYER_DRAW 2
#define FIELD_ACTIVE_PARTNER_UPDATE 4
#define FIELD_ACTIVE_PARTNER_DRAW 8
#define FIELD_ACTIVE_PARTY_UPDATE 0x10
#define FIELD_ACTIVE_PARTY_DRAW 0x20
#define FIELD_ACTIVE_NPC_UPDATE 0x40
#define FIELD_ACTIVE_NPC_DRAW 0x80
#define FIELD_ACTIVE_TARGET_LOGIC 0x100
#define FIELD_ACTIVE_TARGET_DRAW 0x200
#define FIELD_ACTIVE_WILD_UPDATE 0x400
#define FIELD_ACTIVE_WILD_DRAW 0x800
#define FIELD_ACTIVE_EVENT_ACTOR_UPDATE 0x1000
#define FIELD_ACTIVE_EVENT_ACTOR_DRAW 0x2000
#define FIELD_ACTIVE_EVENT_RECTS 0x4000
// set by most field states, no test of it found
#define FIELD_ACTIVE_UNTESTED 0x8000
#define FIELD_ACTIVE_MAP_EVENT_SCRIPT 0x10000
#define FIELD_ACTIVE_PARTY_NPC_UPDATE 0x40000
#define FIELD_ACTIVE_PARTY_NPC_DRAW 0x80000
#define FIELD_ACTIVE_WILD_PAUSED 0x100000
// several bits at once: every drawing bit, and the updates of all actors the player or a script moves
#define FIELD_ACTIVE_ALL_DRAW 0x82aaa
#define FIELD_ACTIVE_ACTORS_UPDATE 0x41055
// Bits of CFieldContext::mUpdateFlags
#define FIELD_UPDATE_TOUCH 1
#define FIELD_UPDATE_WORLD 2
// CFieldContext::mPartyLoadState
#define PARTY_LOAD_STATE_NONE 0
#define PARTY_LOAD_STATE_PARTNER 1
#define PARTY_LOAD_STATE_WAIT_PARTNER 2
#define PARTY_LOAD_STATE_MEMBER 3
#define PARTY_LOAD_STATE_WAIT_MEMBER 4
#define PARTY_LOAD_STATE_NPC 5
#define PARTY_LOAD_STATE_WAIT_NPC 6
#define PARTY_LOAD_STATE_FINISH 7
// CFieldContext.mStateId and mNextStateId: the states GetState returns, NONE when no change is asked
#define FIELD_STATE_NONE 0
#define FIELD_STATE_NORMAL 1
#define FIELD_STATE_TARGET_CLEAR 2
#define FIELD_STATE_TO_CAPTURE 3
#define FIELD_STATE_MAP_JUMP 4
#define FIELD_STATE_RIDE_POKEMON 5
#define FIELD_STATE_GETOFF_POKEMON 6
#define FIELD_STATE_AUTHORING_EVENT 7
#define FIELD_STATE_TO_SIGN 8
#define FIELD_STATE_TO_TITLE 9
#define FIELD_STATE_COMMU_CLEAR 0xa
#define FIELD_STATE_COMMU_GAME_OVER 0xb
#define FIELD_STATE_COMMU_AREA_CHANGE 0xc
#define FIELD_STATE_MENU 0xd
#define FIELD_STATE_TO_FREE_SKY 0xe
#define FIELD_STATE_TO_EVENT_SKY 0xf
#define FIELD_STATE_CHAPTER_JUMP 0x10
#define FIELD_STATE_CHARGE 0x11
#define FIELD_STATE_TELEPORT 0x12
#define FIELD_STATE_POKE_PORT 0x13
#define FIELD_STATE_PARTNER_ADD 0x14
#define FIELD_STATE_PARTY_ABSORB 0x15
#define FIELD_STATE_TO_GAME_OVER 0x16
#define FIELD_STATE_RESTART 0x17
#define FIELD_STATE_COMMU_TARGET_CLEAR 0x18
#define FIELD_STATE_COMMU_AUTHORING_EVENT 0x19
#define FIELD_STATE_COMMU_WAITING_ROOM 0x1a
// CFieldContext.mJumpMapId: no jump target, set when a state that may jump is left
#define FIELD_JUMP_MAP_NONE 0xffff

class CFieldContext {
public:
    CFieldContext();
    void LoadMapContents(FieldMapParams *params, s32 kindMask, BOOL isMultiPlay);
    void SetRide0JumpPoint(s32 direction, s32 x, s32 y, s32 flag);
    void ClearRide0JumpPoints();
    void SetRide2JumpPoint(s32 direction, s32 x, s32 y, s32 flag);
    void ClearRide2JumpPoints();
    s32 ComputeDistanceVolume(struct Vec2 *position, s32 minVolume, s32 innerRange, s32 outerRange);
    inline virtual ~CFieldContext();
    virtual void InitField(FieldMapParams *params);
    virtual void ReleaseField();
    virtual void UpdateField(s32 frames, CCommuDataManager *commuData);
    virtual void DrawField();
    virtual void UpdateAfterSwap();
    virtual void JumpToStartPoint(s32 mapId, s32 startPoint, class CCommuDataManager *commuData);
    virtual void JumpToPosition(s32 mapId, s32 x, s32 y, u16 angle, s32 commuData);
    virtual void SetupMap(FieldMapParams *params);
    virtual void UnloadMap();
    virtual CFieldPlayer *GetPlayer(s32 index);
    virtual class CActor *GetPlayerActor(s32 index);
    virtual struct FieldCompanionManage *GetCompanions(s32 playerIndex) {
        return &mCompanions;
    }
    virtual void *GetState(s32 stateId);
    virtual CFieldWildPokemon *FindWildPokemonAtPlayer();
    virtual s32 GetActiveFlags();
    virtual void UpdateFieldAfterVBlank();
    virtual s32 GetPacketCounter();
    virtual s32 GetOwnAid();
    virtual s32 GetCaptureBgIndex();
    virtual s32 GetPlayerGaugeMax(s32 playerIndex);
    virtual s32 GetGauge(s32 playerIndex);
    virtual s32 GetSecondGauge(s32 playerIndex);
    virtual s32 GetPlayerSecondGaugeMax(s32 playerIndex);
    virtual void SetGaugeMax(s32 gaugeMax, s32 playerIndex);
    virtual void SetGauge(s32 gauge, s32 playerIndex);
    virtual void SetSecondGauge(s32 secondGauge);
    virtual void NopFieldContext();
    virtual BOOL IsHiddenMineShown();
    virtual s32 GetMapFrames();
    virtual FieldMapParams *GetMapParams();
    virtual class CActor *GetPartnerPokemon(s32 index);
    virtual s32 GetFramesPerUpdate();
    virtual CFieldWildPokemon *CreateWildPokemon();
    virtual void ShowNormalUpperScreen(BOOL isImmediate);

    void ClearPartySlots();
    void SetFieldContext();
    void InitManagers(struct FieldManageCapacities *info);
    void UpdateFieldVisuals(s32 frames);
    void LoadDownloadedChapterFiles(s32 chapter);
    s32 FreePartySlot(CActor *actor);
    CTextureVramBlock *GetPlayerVramBlock();
    CTextureVramBlock *GetSharedVramBlock();
    void RestoreTargetObjects(BOOL skipsFlagged);
    void ReleaseManagers();
    void LoadParty(s32 party, s32 partnerId);
    s32 GetPartnerActorBuffer();
    s32 GetPartyActorBuffer(s32 slot);
    s32 GetPartyNpcActorBuffer(s32 index);
    s32 GetPartyNpcActorBufferSize(s32 index);
    CFieldActor *GetPartyNpc(s32 index);
    s32 UpdatePartyLoad();
    CTextureVramBlock *GetPartnerVramBlock();
    CTextureVramBlock *GetPartyNpcVramBlock(s32 index);
    s32 GetPartyActorBufferSize();
    CFieldPokemon *GetPartyPokemon(s32 slot);
    s32 AllocPartySlot();
    CTextureVramBlock *GetPartyVramBlock(s32 slot);
    void RestoreWildPokemonStates();

    void SetNextState(s32 stateId, s32 stateArg) {
        mNextStateId = stateId;
        mNextStateArg = stateArg;
    }

    void SetReturnPoint(s32 x, s32 y);
    s32 GetReturnPointX();
    s32 GetReturnPointY();
    void SetJumpDestination(u16 mapId, s16 startPoint, s16 x, s16 y, u16 facingAngle) {
        mJumpMapId = mapId;
        mJumpStartPoint = startPoint;
        mJumpX = x;
        mJumpY = y;
        mJumpFacingAngle = facingAngle;
    }
    void FinishMapChange();
    s32 GetPlayerCount();
    BOOL IsPartyLoading();
    void RestoreTargetStates(CCommuDataManager *commuData);
    void ClearActorOutlines();
    void JumpToChapterStart(s32 chapter);
    void ReleaseParty();
    s32 GetPlayerSpotSize();
    void SaveWildPokemonStates();
    void UpdateTouchManagers(s32 frames);
    void PrepareMapChange(s32 mapId);
    void SetContactPokemon(class CFieldPokemon *pokemon);
    s8 *GetScriptFunction();
    void ClearScriptFunction();
    void LoadChapterFiles(s32 chapter);
    s32 SetScriptFunction(const char *name, BOOL isScriptArg, s32 scriptValue);
    void UnloadChapterFiles();
    void AddFieldDrawables();
    BOOL IsOutsidePlayerSpot(struct Vec2 position);
    void LoadPartyForMapKind();
    void StartPartyLoad();

    /* 0004 */ FieldMapParams mMapParams;
    /* 00b0 */ struct FieldCamera mCamera;
    /* 0128 */ CFieldPlayer *mPlayer;
    /* 012c */ CFieldPokemon *mPartnerPokemon;
    /* 0130 */ struct FieldCompanionManage mCompanions;
    /* 0c50 */ struct CLargeBmpMapBase mMap;
    /* 1dcc */ CFieldColorFilter mColorFilter;
    /* 1df4 */ struct FieldMapCollision *mMapCollision;
    /* 1df8 */ class IFieldSystemEventListener *mEventListener;
    /* 1dfc */ struct CActorDataManage mPlayerDataManage;
    /* 1e34 */ struct CActorDataManage mPartyDataManage;
    /* 1e6c */ struct CActorDataManage mMapActorDataManage;
    /* 1ea4 */ struct CActorDataManage mStateDataManage;
    /* 1edc */ struct CActorDataManage mSkillDataManage;
    /* 1f14 */ s32 mStateId;
    /* 1f18 */ s32 mNextStateId;
    /* 1f1c */ s32 mNextStateArg;
    /* 1f20 */ CFieldPokemon *mTargetClearPokemon;
    /* 1f24 */ s32 mUpdateFlags;
    /* 1f28 */ class CFieldPokemon *mContactPokemon;
    /* 1f2c */ s32 mNextSceneId;
    /* 1f30 */ s32 mMapId;
    /* 1f34 */ s32 mMapScreenFileId;
    /* 1f38 */ class CFieldWildPokemonManage *mWildPokemonManage;
    /* 1f3c */ CFieldTargetObjectManage *mTargetObjectManage;
    /* 1f40 */ class CActorManage *mCommuPlayerManage;
    /* 1f44 */ struct CFieldActorManage *mNpcManage;
    /* 1f48 */ CFieldUpper *mUpper;
    /* 1f4c */ CBinaryFile mCollisionFile;
    /* 1f64 */ s32 mActiveFlags;
    /* 1f68 */ u16 mJumpMapId;
    /* 1f6a */ s16 mJumpStartPoint;
    /* 1f6c */ s16 mJumpX;
    /* 1f6e */ s16 mJumpY;
    /* 1f70 */ u16 mJumpFacingAngle;
    /* 1f72 */ u8 pad_1f72[0x2];
    /* 1f74 */ struct MapPlacementData mPlacementData;
    /* 1f98 */ struct FieldEventRectManage mEventRectManage;
    /* 1fa0 */ CScriptData mMapScript;
    /* 1fb8 */ CScriptData mEventRectScript;
    /* 1fd0 */ CScriptData mChapterScript;
    /* 1fe8 */ CScriptData mNpcTalkScript;
    /* 2000 */ CScriptData mCommonScript;
    /* 2018 */ CScriptData mNpcScript;
    /* 2030 */ CScriptData mTargetObjectScript;
    /* 2048 */ struct FieldMapScript mMapEventScript;
    /* 2184 */ struct CPlayerGauge *mPlayerGauge;
    /* 2188 */ s32 mChapterMessageFileId;
    /* 218c */ s8 mScriptFunction[0x20];
    /* 21ac */ BOOL mScriptUsesFade;
    /* 21b0 */ s32 mScriptDismounts;
    /* 21b4 */ s32 mScriptArg;
    /* 21b8 */ s32 mForcesPartyReload;
    /* 21bc */ s32 mFramesPerUpdate;
    /* 21c0 */ s32 mUpdateCount;
    /* 21c4 */ BOOL mUpdatesEnvEffects;
    /* 21c8 */ s32 mPartyLoadState;
    /* 21cc */ s32 mPartyLoadIndex;
    /* 21d0 */ s32 mPartyLoadParty;
    /* 21d4 */ s32 mPartyLoadPartnerId;
    /* 21d8 */ s32 mPartyLoadSlot;
    /* 21dc */ u8 pad_21dc[0x4];
    /* 21e0 */ struct ActorDataAsyncLoad mPartyLoader;
    /* 2224 */ struct RideJumpPoint mRide0JumpPoints[8];
    /* 2264 */ BOOL mIsRide0JumpPointsClear;
    /* 2268 */ struct RideJumpPoint mRide2JumpPoints[8];
    /* 22a8 */ BOOL mIsRide2JumpPointsClear;
    /* 22ac */ BOOL mIsGameOver;
    /* 22b0 */ s32 mChapter;
    /* 22b4 */ s32 mMapMessageFileId;
    /* 22b8 */ u16 mMapKind;
    /* 22ba */ u16 mWeather;
    /* 22bc */ struct CFieldPokemonScriptManage mPokemonScriptManage;
    /* 22c4 */ CActorDataManage mEffectDataManage;
    /* 22fc */ CFieldActorEffectManage mEffectManage;
    /* 2334 */ struct FieldTouchFlags mTouchFlags;
    /* 2338 */ s32 mTouchedChargePokemon;
    /* 233c */ s32 mTouchedTeleportPokemon;
    /* 2340 */ s32 mTouchedRideObjectId;
    /* 2344 */ CFieldPokemon *mTouchedPokemon;
    /* 2348 */ void *mActorBuffer;
    /* 234c */ CFieldPokemon *mPartyPokemons;
    /* 2350 */ CFieldPartyNpc *mPartyNpcs;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mPartySlotBits;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ CTextureVramBlock *mPlayerVramBlock;
    /* 2360 */ CTextureVramBlock *mPartnerVramBlock;
    /* 2364 */ CTextureVramBlock *mSharedVramBlock;
    /* 2368 */ CTextureVramBlock *mPartyVramBlocks;
    /* 236c */ CTextureVramBlock **mPartyNpcVramBlocks;
    /* 2370 */ void *mChapterScriptBuffer;
    /* 2374 */ void *mChapterMessageBuffer;
    /* 2378 */ struct LoadedMessageFile *mChapterMessageFile;
};

inline CFieldContext::CFieldContext()
    : mPlayer(0), mMapCollision(0), mEventListener(0), mStateId(FIELD_STATE_NONE), mNextStateId(FIELD_STATE_NONE),
      mTargetClearPokemon(0), mUpdateFlags(-1), mNextSceneId(SCENE_ID_UNSET), mWildPokemonManage(0),
      mTargetObjectManage(0), mCommuPlayerManage(0), mNpcManage(0), mPlayerGauge(0), mChapterMessageFileId(-1),
      mFramesPerUpdate(1), mIsRide0JumpPointsClear(FALSE), mIsRide2JumpPointsClear(FALSE), mTouchedChargePokemon(0),
      mTouchedTeleportPokemon(0), mTouchedRideObjectId(0), mTouchedPokemon(0), mChapterScriptBuffer(0),
      mChapterMessageBuffer(0) {
    for (s32 i = 0; i < 32; i++) {
        mScriptFunction[i] = 0;
    }
}

struct Vec2;
// A list of collision shapes, each linked to the next.
class FieldCollisionList {
public:
    FieldCollisionList();
    BOOL CollideCircle(struct Segment *segment, s32 radius, s32 actorAddress, struct Vec2 *outPosition,
                       struct Vec2 *outNormal, s32 *outFraction);
    void ClearHitFlags();
    void AddShape(struct FieldCollisionShape *shape);
    BOOL PushCircleOut(struct Vec2 *position, s32 radius, struct Vec2 *outPosition);

    /* 0 */ struct FieldCollisionShape *mFirst;
};
