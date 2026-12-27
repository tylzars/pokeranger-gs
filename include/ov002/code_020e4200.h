#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"

class CFieldPokemon;
// CFieldChargeState::mState
#define CHARGE_STATE_WAIT_REFUSAL 0
#define CHARGE_STATE_WAIT_CHOICE 1
#define CHARGE_STATE_LOAD 2
#define CHARGE_STATE_WAIT_LOAD 3
#define CHARGE_STATE_ADD_ACTOR 4
#define CHARGE_STATE_WAIT_CAMERA 5
#define CHARGE_STATE_POKEMON_APPEAR 6
#define CHARGE_STATE_WAIT_POSE 7
#define CHARGE_STATE_WAIT_GAUGE 8
#define CHARGE_STATE_CAMERA_BACK 9
#define CHARGE_STATE_WAIT_CAMERA_BACK 10
#define CHARGE_STATE_WAIT_MESSAGE 11
#define CHARGE_STATE_WAIT_LEAVE 12
#define CHARGE_STATE_END 13

class CFieldChargeState : public CFieldState {
public:
    CFieldChargeState();
    ~CFieldChargeState() {}
    virtual void Enter(CFieldContext *contextArg);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mState;
    /* 08 */ s32 mFieldMoveLevel;
    /* 0c */ BOOL mRemovesPokemon;
    /* 10 */ s32 mNewGaugeValue;
    /* 14 */ struct ActorDataAsyncLoad mActorDataLoader;
    /* 58 */ struct ActorData *mActorData;
    /* 5c */ CFieldActor *mActor;
    /* 60 */ s32 mWaitFrames;
    /* 64 */ CFieldPokemon *mPokemon;
};
