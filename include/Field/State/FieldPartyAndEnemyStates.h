#pragma once

#include "System/types.h"
#include "Field/FieldContext.h"

struct FieldEnemyStateManage;

class CFieldPartyAbsorbState : public CFieldState {
public:
    CFieldPartyAbsorbState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mUnused04;
    /* 08 */ BOOL mIsReleasing;
    /* 0c */ s32 mStateFrames;
};

class CFieldToGameOverState : public CFieldState {
public:
    CFieldToGameOverState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
};

// values of CMultiPlayPartnerAddFieldPartyState::mAddResult
#define PARTNER_ADD_IN_PARTY 0
#define PARTNER_ADD_PARTY_FULL 1
#define PARTNER_ADD_BLOCKED 2
// CMultiPlayPartnerAddFieldPartyState::mSideIndex: the side of the player where the partner is placed
#define PARTNER_ADD_SIDE_DOWN_RIGHT 0
#define PARTNER_ADD_SIDE_DOWN_LEFT 1
#define PARTNER_ADD_SIDE_UP_RIGHT 2
#define PARTNER_ADD_SIDE_UP_LEFT 3
// CMultiPlayPartnerAddFieldPartyState::mState
#define PARTNER_ADD_STATE_LOAD_PARTNER 0
#define PARTNER_ADD_STATE_ADD_PARTNER 1
#define PARTNER_ADD_STATE_LOAD_PARTNER_ACTOR 2
#define PARTNER_ADD_STATE_ADD_PARTNER_ACTOR 3
#define PARTNER_ADD_STATE_ADD_SECOND 4
#define PARTNER_ADD_STATE_WAIT_EFFECT 5
#define PARTNER_ADD_STATE_WAIT_FADE_IN 6
#define PARTNER_ADD_STATE_IN_PARTY_FLASH 7
#define PARTNER_ADD_STATE_IN_PARTY_LAND 8
#define PARTNER_ADD_STATE_IN_PARTY_APPEAR 9
#define PARTNER_ADD_STATE_IN_PARTY_MESSAGE 10
#define PARTNER_ADD_STATE_IN_PARTY_SECOND_LEAVE 11
#define PARTNER_ADD_STATE_WAIT_SECOND_LEAVE 12
#define PARTNER_ADD_STATE_WAIT_PARTNER_RETURN 13
#define PARTNER_ADD_STATE_REFUSE_FLASH 14
#define PARTNER_ADD_STATE_REFUSE_LAND 15
#define PARTNER_ADD_STATE_REFUSE_APPEAR 16
#define PARTNER_ADD_STATE_REFUSE_MESSAGE 17
#define PARTNER_ADD_STATE_REFUSE_SECOND_FLASH 18
#define PARTNER_ADD_STATE_REFUSE_FADE_AWAY 19
#define PARTNER_ADD_STATE_REFUSE_FLASH_END 20
#define PARTNER_ADD_STATE_REFUSE_WAIT_END 21
#define PARTNER_ADD_STATE_JOIN_FLASH 22
#define PARTNER_ADD_STATE_JOIN_LAND 24
#define PARTNER_ADD_STATE_JOIN_APPEAR 25
#define PARTNER_ADD_STATE_JOIN_MESSAGE 26
#define PARTNER_ADD_STATE_JOIN_SECOND_LEAVE 27
#define PARTNER_ADD_STATE_WAIT_JOIN_SECOND 28
#define PARTNER_ADD_STATE_WAIT_JOIN_PARTNER 29
#define PARTNER_ADD_STATE_END 30
#define PARTNER_ADD_JOINS 3
class CMultiPlayPartnerAddFieldPartyState : public CFieldState {
public:
    ~CMultiPlayPartnerAddFieldPartyState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mState;
    /* 08 */ s32 mWaitFrames;
    /* 0c */ struct ActorDataAsyncLoad mActorDataLoader;
    /* 50 */ s32 mPartnerPokemonId;
    /* 54 */ struct ActorData *mActorData;
    /* 58 */ CFieldActor *mPartnerActor;
    /* 5c */ struct ActorData *mSecondActorData;
    /* 60 */ CFieldActor *mSecondActor;
    /* 64 */ s32 mPartySlot;
    /* 68 */ struct Vec2 mEffectPosition;
    /* 70 */ s8 mAddResult;
    /* 71 */ s8 mSideIndex;
    /* 72 */ u8 mFreesEffectTexture;
};

class CFieldEnemyPokemonState : public CFieldPokemonState {
public:
    CFieldEnemyPokemonState();
    virtual void Init();
    virtual void Update(s32 frameStep, class CFieldPokemon *pokemon);
    virtual void OnTouchPress(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchRelease(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchLeave(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void ClearIcon(s32 frameStep, class CFieldPokemon *pokemon);
    virtual void Reset();

    /* 014 */ s32 mUnused14;
    /* 018 */ s32 mUnused18;
    /* 01c */ u8 pad_1c[0xc];
    /* 028 */ s32 mUnused28;
};

struct FieldEnemyStateManage {
    FieldEnemyStateManage();
    void AttachState(class CFieldPokemon *pokemon);
    CFieldEnemyPokemonState *AllocState();
    /* 000 */ s32 mUsedStateMask;
    /* 004 */ CFieldEnemyPokemonState mStates[0x20];
};

void ReleaseEnemyStates(struct FieldEnemyStateManage *manage);

extern class FieldEnemyStateManage gFieldEnemyStateManage;
