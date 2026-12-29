#pragma once

#include "System/types.h"
#include "Message/MessageFileData.h"
#include "Scene/SceneIdMethods.h"
#include "Capture/Assist/CapturePartyAssist.h"
#include "System/unk_plain_types.h"
#include "text_canvas_string_and_align.h"
#include "Field/FieldScene.h"
#include "Script/TutorialSyscalls.h"
#include "System/geometry.h"
#include "Graphics/Drawable.h"
#include "EnvEffect/EnvEffectManage.h"
#include "Field/State/FieldState.h"
#include "Field/FieldContext.h"
#include "Commu/Field/CommuFieldUpper.h"
#include "Graphics/LargeBmpMap.h"
#include "Actor/SkillEffectRecord.h"
#include "Field/Party/FieldParty.h"
#include "Field/State/FieldNormalState.h"
#include "Field/Pokemon/FieldWildPokemon.h"
#include "Commu/Field/CommuContextWarpPoints.h"
#include "Commu/CommuDataManager.h"
#include "Field/State/FieldMapJumpState.h"

class CCommuContext;

struct CommuChunkTransfer;
class CCommuWarpPoint;

class CCommuFieldPartnerPokemonState : public CFieldPartnerPokemonState {
public:
    CCommuFieldPartnerPokemonState();
    ~CCommuFieldPartnerPokemonState();
    virtual void OnTouchPress(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchRelease(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchLeave(class CFieldContext *context, class CFieldPokemon *pokemon);

    /* 148 */ BOOL mCanStartTargetClear;
};

// CCommuFieldAreaChangeState::mState
#define COMMU_AREA_CHANGE_STATE_START_FADE 0
#define COMMU_AREA_CHANGE_STATE_WAIT_FADE 1
#define COMMU_AREA_CHANGE_STATE_REQUEST 7
#define COMMU_AREA_CHANGE_STATE_CHANGE 8
class CCommuFieldAreaChangeState : public CFieldState {
public:
    CCommuFieldAreaChangeState();
    ~CCommuFieldAreaChangeState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mState;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ struct MapPlacementData mUnusedPlacementData;
    /* 3c */ struct CommuChunkTransfer mUnusedTransfer;
};

class CCommuWarpPoint : public CFieldActor {
public:
    CCommuWarpPoint();
    void SetExit(s32 area, s32 entrance) {
        mTargetArea = area;
        mEntrance = entrance;
    }

    /* 7f0 */ u8 mTargetArea; // or a COMMU_EXIT_ value
    /* 7f1 */ u8 mEntrance; // the area behind a locked exit
    /* 7f2 */ u8 pad_7f2[0x2];
    /* 7f4 */ s32 mKind; // as the exit marker's mKind
};

// CCommuFieldTargetClearState::mState
#define COMMU_TARGET_CLEAR_STATE_WAIT_LINE 0
#define COMMU_TARGET_CLEAR_STATE_WAIT_RELEASE 1
#define COMMU_TARGET_CLEAR_STATE_CLEARING 6
#define COMMU_TARGET_CLEAR_STATE_END 0xb
// CCommuFieldTargetClearState::mClearStep
#define COMMU_TARGET_CLEAR_STEP_NONE 0
#define COMMU_TARGET_CLEAR_STEP_START 1
#define COMMU_TARGET_CLEAR_STEP_WAIT_OBJECT 2
#define COMMU_TARGET_CLEAR_STEP_DONE 5

// Field state of a wireless player who is clearing a target object with the partner Pokemon.
class CCommuFieldTargetClearState : public CFieldState, public IFieldSystemEventListener {
public:
    CCommuFieldTargetClearState();
    void ClearSelection();
    void ClearOutlines();
    BOOL UpdateTargetClear(CCommuContext *context);
    void CheckTouchRelease();
    void ResetWork();
    void CreateLineActors();
    void CancelLine();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void UpdateAfterField(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
    virtual void OnFieldEvent(s32 event, void *source);
    virtual ~CCommuFieldTargetClearState() {}
    void StartTargetClear();
    BOOL IsSelectionAllowed();

    /* 008 */ class CFieldPokemon *mSelectedPokemon;
    /* 00c */ class CFieldTargetObject *mTargetObject;
    /* 010 */ CFieldTargetLineHandle mLineHandle;
    /* 0bc */ s32 mState;
    /* 0c0 */ s32 mPokemonCount;
    /* 0c4 */ s32 mSkillIds[1];
    /* 0c8 */ u8 pad_c8[0x1fc];
// set, never read
    /* 2c4 */ s32 mUnused2C4;
// set, never read
    /* 2c8 */ s32 mUnused2C8;
    /* 2cc */ s32 mClearStep;
    /* 2d0 */ BOOL mIsPokemonTouched;
// set, never read
    /* 2d4 */ s32 mUnused2D4;
    /* 2d8 */ s32 mNoDragFrames;
};

class CCommuWarpPointManage : public CActorManage {
public:
    virtual ~CCommuWarpPointManage() {}
    virtual CActor *CreateActor();
};

class IDrawableListener;
struct CommuTextQuad;

// The textured quad the player text is drawn on.
struct CommuTextQuad {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mBufferSize;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s16 mTexT;
    /* a */ s16 mTexS;
    /* c */ s16 mWidth;
    /* e */ s16 mHeight;
};

// CommuTextQueue::mState
#define COMMU_TEXT_STATE_IDLE 0
#define COMMU_TEXT_STATE_READ 1
#define COMMU_TEXT_STATE_WAIT 2
// CCommuTextPrimitive::QueueCommand; FIRST_MESSAGE and the four after it show a message
#define COMMU_TEXT_HIDE 1
#define COMMU_TEXT_SHOW 2
#define COMMU_TEXT_PLAYER_NAME 3
#define COMMU_TEXT_FIRST_MESSAGE 4
struct CommuTextQueue {
    /* 00 */ u8 mReadIndex;
    /* 01 */ u8 mWriteIndex;
    /* 02 */ u8 mCommands[16];
    /* 12 */ u16 mState;
    /* 14 */ s16 mWaitTimer;
    /* 16 */ s16 mMessageTimer;
};

class CTexture;
struct TexturePalette;

// The text above a wireless player: the name or a short message, drawn into a texture.
class CCommuTextPrimitive : public CDrawable {
public:
    CCommuTextPrimitive();
    void CreateMaterialCommands(struct EnvEffectMaterial *material);
    void BuildMaterialCommands(struct EnvEffectMaterial *material);
    void CreateQuadCommands(struct CommuTextQuad *quad);
    void DrawText(const void *text);
    void QueueTextureTransfer();
    virtual ~CCommuTextPrimitive();
    virtual s32 SetupDraw(s32 matrixIndex, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Init();
    virtual void Update(s32 frameStep);
    virtual void Release();
    virtual void QueueCommand(s32 command, s32 arg);
    virtual void SetPosition(s32 x, s32 y);
    virtual void SetPositionFx(struct Vec2 position);
    virtual void SetScale(struct Vec2 scale);
    void InitTextCanvas();
    void CreateTexture();
    void AddToRenderer();

    /* 000c */ BOOL mIsShown;
    /* 0010 */ void *mMaterialCommands;
    /* 0014 */ s32 mMaterialCommandsSize;
    /* 0018 */ void *mQuadCommands;
    /* 001c */ s32 mQuadCommandsSize;
    /* 0020 */ s32 mDepthCount;
    /* 0024 */ s32 mPositionX;
    /* 0028 */ s32 mPositionY;
    /* 002c */ s16 mPivotX;
    /* 002e */ s16 mPivotY;
    /* 0030 */ s32 mScaleX;
    /* 0034 */ s32 mScaleY;
    /* 0038 */ u16 mAlpha;
    /* 003a */ u8 pad_3a[0x2];
    /* 003c */ struct EnvEffectMaterial mMaterial;
    /* 0060 */ struct CommuTextQuad mQuad;
// set, never read
    /* 0070 */ u16 mWidth;
// set, never read
    /* 0072 */ u16 mHeight;
    /* 0074 */ s32 mPlayerNameLength;
    /* 0078 */ u8 mPlayerName[0x40];
    /* 00b8 */ struct CommuTextQueue mQueue;
    /* 00d0 */ NNSG2dFont *mFont;
    /* 00d4 */ NNSG2dCharCanvas mCharCanvas;
    /* 00ec */ TextCanvas mTextCanvas;
    /* 00fc */ CTexture *mTexture;
    /* 0100 */ struct TexturePalette *mTexturePalette;
    /* 0104 */ u8 mCharData[0x800];
    /* 0904 */ u8 mTextureData[0x800];
    /* 1104 */ u16 mPaletteColors[1];
    /* 1106 */ u8 pad_1106[0x2];
};
// CCommuFieldAuthoringEventState::mState
#define COMMU_EVENT_STATE_RESET_CAMERA 0
#define COMMU_EVENT_STATE_WAIT_PLAYERS 1
#define COMMU_EVENT_STATE_WAIT_FADE 4
#define COMMU_EVENT_STATE_RUN_SCRIPT 5
#define COMMU_EVENT_STATE_WAIT_FADE_OUT 6
#define COMMU_EVENT_STATE_WAIT_FADE_IN 7
#define COMMU_EVENT_STATE_FINISH 8
#define COMMU_EVENT_STATE_TO_CAPTURE 9

class CCommuFieldAuthoringEventState : public CFieldState {
public:
    ~CCommuFieldAuthoringEventState() {}
    virtual void Enter(CFieldContext *contextArg);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ u8 pad_04[0x44];
    /* 48 */ s32 mState;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ BOOL mUsesFade;
// set, never read
    /* 54 */ s32 mUnused54;
    /* 58 */ class ScriptRunner mScriptRunner;
    /* 7c */ u8 mScriptStack[0x4];
};

extern s32 gUnusedCommuActorLoadCount[];

class CCommuTextPrimitive;

class CCommuFieldPlayerGauge : public CPlayerGauge, public IFieldTouchInputListener, public IFieldButtonInputListener {
public:
    CCommuFieldPlayerGauge();
    virtual void UpdateGauge(s32 frameStep);
    virtual BOOL IsTouchHit(s32 x, s32 y);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchExited(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchHeld(CFieldContext *context, s32 x, s32 y);
    virtual u16 GetWantedKeys(u16 keys);
    virtual u16 OnKeyPressed(CFieldContext *context, u16 keys);
    virtual u16 OnKeyHeld(CFieldContext *context, u16 keys);
    virtual u16 OnKeyReleased(CFieldContext *context, u16 keys);
    virtual u16 OnKeyRepeated(CFieldContext *context, u16 keys);

    /* 2dcc */ CFieldTouchable mTouchable;
    /* 2de0 */ CFieldButtonable mButtonable;
};

struct Vec2;
FieldMapParams;
class CCommuDataManager;
class CFieldPartyManage;
class CFieldTargetObjectManage;
class CFieldWildPokemon;

class CCommuPokemon;
class CCommuFieldState : public CFieldNormalStateBase {
public:
    CCommuFieldState();
    ~CCommuFieldState() {}
    virtual void Proc(CFieldContext *baseContext, s32 frames);
    virtual void UpdateAfterField(CFieldContext *context, s32 frames);
    virtual void Leave(CFieldContext *context);

    /* 08 */ CCommuPlayerControl mCommuPlayerControl;
// set, never read
    /* 88 */ u8 mUnused88;
// set, never read
    /* 8c */ s32 mUnused8C;
};

class CCommuContext : public CFieldContext {
public:
    CCommuContext() {
        mTreasureEffectManage = NULL;
        mCommuUpper = NULL;
        mCommuIcon = NULL;
        mWarpPointManage = NULL;
    }
    CFieldTargetObjectManage *GetTargetObjectManage() {
        return mTargetObjectManage;
    }
    s32 GetPlayerAid(s32 playerIndex);
    void PlaceTreasureBox(s32 objectIndex, BOOL enablesBox);
    void UpdateQuestProgress();
    void UpdateWarpPoints(s32 frameStep);
    BOOL IsEveryPlayerNear(struct Vec2 center, s32 rangeX, s32 rangeY);
    s32 RequestCaptureStart(u16 pokemonId, u16 captureTarget, BOOL isFinal);
    virtual ~CCommuContext();
    virtual void InitField(FieldMapParams *mapParams);
    virtual void ReleaseField();
    virtual void UpdateField(s32 elapsedFrames, CCommuDataManager *commuData);
    virtual void DrawField();
    virtual void JumpToStartPoint(s32 areaIndex, s32 startPoint, class CCommuDataManager *commuData);
    virtual void SetupMap(FieldMapParams *mapParams);
    virtual void UnloadMap();
    virtual CFieldPlayer *GetPlayer(s32 playerIndex);
    virtual class CActor *GetPlayerActor(s32 index);
    virtual FieldCompanionManage *GetCompanions(s32 playerIndex);
    virtual void *GetState(s32 stateId);
    virtual void UpdateFieldAfterVBlank();
    virtual s32 GetPacketCounter();
    virtual s32 GetOwnAid();
    virtual s32 GetCaptureBgIndex();
    virtual s32 GetPlayerGaugeMax(s32 playerIndex);
    virtual s32 GetGauge(s32 playerIndex);
    virtual s32 GetSecondGauge(s32 playerIndex);
    virtual s32 GetPlayerSecondGaugeMax(s32 playerIndex);
    virtual void SetGaugeMax(s32 value, s32 playerIndex);
    virtual void SetGauge(s32 value, s32 playerIndex);
    virtual void SetSecondGauge(s32 value);
    virtual void NopFieldContext();
    virtual BOOL IsHiddenMineShown();
    virtual FieldMapParams *GetMapParams();
    virtual class CActor *GetPartnerPokemon(s32 index);
    virtual s32 GetFramesPerUpdate();
    virtual CFieldWildPokemon *CreateWildPokemon();
    virtual void ShowNormalUpperScreen(BOOL isImmediate);
    virtual void SetCaptureBgIndex(s32 bgIndex);
    virtual s32 GetCaptureSeqKind();
    virtual void SetCaptureSeqKind(s32 seqKind);
    virtual CFieldPartyManage *GetPlayerParty(s32 playerIndex);
    virtual void InitPlayerPartner(s32 playerIndex, s32 pokemonId);
    virtual CCommuFieldPartnerPokemonState *GetPartnerState(s32 playerIndex);
    virtual void WritePlayerState(CCommuDataManager *commuData, s32 aid);
    s32 FillPokemonPlacements(s32 areaIndex, struct FieldPokemonPlacement *placements,
                              class CCommuDataManager *commuData);
    struct ActorData *FindOrLoadPokemonData(s32 pokemonId, s32 kindMask, s32 loadFlags);
    void CheckStateChange();

    /* 237c */ CActorManage *mWarpPointManage;
    /* 2380 */ u8 mUnused2380;
    /* 2381 */ u8 pad_2381[0x3];
    /* 2384 */ BOOL mIsFinalRequested;
    /* 2388 */ s32 mFieldFrames;
    /* 238c */ s32 mCapturePokemonId;
    /* 2390 */ s32 mCaptureTarget;
    /* 2394 */ BOOL mIsFinalCapture;
    /* 2398 */ u8 pad_2398[0x4];
    /* 239c */ u16 mCaptureBgIndex;
    /* 239e */ u16 mCaptureSeqKind;
    /* 23a0 */ BOOL mIsExitBlocked;
    /* 23a4 */ u8 pad_23a4[0x4];
    /* 23a8 */ s32 mHealFrames;
    /* 23ac */ s32 mPrevTimeLeft;
    /* 23b0 */ u8 mMapParams[0x84];
    /* 2434 */ CCommuFieldUpper *mCommuUpper;
    /* 2438 */ struct FieldCompanionManage mPlayerCompanions[4];
    /* 50b8 */ CFieldPartyManage mPlayerParties[4];
    /* 5168 */ CCommuFieldPartnerPokemonState mPartnerStates[4];
    /* 5698 */ CFieldTargetObjectManage *mTreasureEffectManage;
    /* 569c */ CCommuIcon *mCommuIcon;
    /* 56a0 */ CScriptData mQuestScript;
};

class CCommuPokemonManage : public CFieldWildPokemonManage {
public:
    void UpdateLocally(s32 elapsedFrames, class CCommuDataManager *commuData);
    void UpdateFromCommuStates(s32 elapsedFrames, class CCommuDataManager *commuData);
    void ReadPokemonRecord(CCommuDataManager *commuData, CFieldWildPokemon *pokemon, s32 recordIndex);
    virtual ~CCommuPokemonManage() {}
    virtual void UpdateActors(s32 frames) {}
    virtual CActor *CreateActor();
    virtual void UpdateCommu(s32 elapsedFrames, CCommuDataManager *commuData);
    void WritePokemonRecord(CCommuDataManager *commuData, CCommuPokemon *pokemon, s32 recordIndex);
    void CallActScriptWrapper(s32 elapsedFrames, class CFieldWildPokemon *pokemon);
    void StopPokemon(CFieldWildPokemon *pokemon);
};

extern CCommuPlayerManage gCommuPlayerManage;
extern s32 gCommuJumpPokemonPlacementsGuard;

// CCommuFieldMapJumpState::mJumpStep
#define COMMU_JUMP_STEP_START 0
#define COMMU_JUMP_STEP_WAIT_FADE_OUT 1
#define COMMU_JUMP_STEP_JUMP 2
#define COMMU_JUMP_STEP_WAIT_PLAYERS 3
#define COMMU_JUMP_STEP_WAIT_FADE_IN 4
#define COMMU_JUMP_STEP_END 5

class CCommuFieldMapJumpState : public CFieldMapJumpState {
public:
    ~CCommuFieldMapJumpState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
    void StartJumpFadeIn();

    /* 10 */ s32 mJumpStep;
};
// CCommuFieldClearState::mClearStep
#define COMMU_CLEAR_STEP_SYNC 0
#define COMMU_CLEAR_STEP_WAIT_PLAYERS 5
#define COMMU_CLEAR_STEP_DISCONNECT 6
#define COMMU_CLEAR_STEP_WAIT_DISCONNECT 7
#define COMMU_CLEAR_STEP_END 8

class CCommuFieldClearState : public CFieldMapJumpState {
public:
    ~CCommuFieldClearState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 10 */ s32 mClearStep;
    /* 14 */ s32 mUnused14;
};
// CCommuFieldGameOverState::mGameOverStep
#define COMMU_GAME_OVER_STEP_WAIT_PLAYERS 0
#define COMMU_GAME_OVER_STEP_DELAY 1
#define COMMU_GAME_OVER_STEP_WAIT_FADE_OUT 5
#define COMMU_GAME_OVER_STEP_END 6
#define COMMU_GAME_OVER_STEP_DISCONNECT 7
#define COMMU_GAME_OVER_STEP_WAIT_DISCONNECT 8

class CCommuFieldGameOverState : public CFieldMapJumpState {
public:
    ~CCommuFieldGameOverState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 10 */ s32 mGameOverStep;
    /* 14 */ s32 mWaitFrames;
};
// CCommuFieldToCaptureState::mCaptureStep
#define COMMU_TO_CAPTURE_STEP_START 0
#define COMMU_TO_CAPTURE_STEP_WAIT_FADE_OUT 1
#define COMMU_TO_CAPTURE_STEP_REQUEST 2
#define COMMU_TO_CAPTURE_STEP_WAIT_MODE 3
#define COMMU_TO_CAPTURE_STEP_WAIT_FADE 4
#define COMMU_TO_CAPTURE_STEP_END 5

class CCommuFieldToCaptureState : public CFieldMapJumpState {
public:
    ~CCommuFieldToCaptureState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
    void StartCaptureFadeOut();

    /* 10 */ s32 mCaptureStep;
};

class CCommuFieldUpperNormal;

s32 LoadScreenWrapper(CCommuFieldUpperNormal *screen);
