#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e9044.h"

class CCommuContext;

struct Unk01ff8050B;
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
    /* 18 */ struct MapPlacementData mUnk_18;
    /* 3c */ struct CommuChunkTransfer mUnk_3c;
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
