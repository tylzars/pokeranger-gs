#pragma once

#include "System/types.h"
#include "ov002/code_020d2f50.h"
#include "Field/FieldContext.h"
// CFieldGetoffPokemonState::mState
#define GETOFF_STATE_START 0
#define GETOFF_STATE_LOAD 1
#define GETOFF_STATE_WAIT_LOAD 2
#define GETOFF_STATE_ADD_ACTOR 3
#define GETOFF_STATE_WAIT_CAMERA 4
#define GETOFF_STATE_JUMP_OFF 5
#define GETOFF_STATE_WAIT_MOVE 6
#define GETOFF_STATE_WAIT_LAND 7
#define GETOFF_STATE_LAND_DELAY 8
#define GETOFF_STATE_WAIT_MESSAGE 9
#define GETOFF_STATE_LEAVE 10
#define GETOFF_STATE_WAIT_LEAVE 11
#define GETOFF_STATE_REMOVE 12
#define GETOFF_STATE_WAIT_PARTY 13
#define GETOFF_STATE_END 14
// CFieldGetoffPokemonState::mExitDirection: where the Pokemon leaves to
#define GETOFF_EXIT_UP_RIGHT 0
#define GETOFF_EXIT_UP_LEFT 1
#define GETOFF_EXIT_DOWN_RIGHT 2
#define GETOFF_EXIT_DOWN_LEFT 3

class CFieldGetoffPokemonState : public CFieldState {
public:
    CFieldGetoffPokemonState() : mActorData(0) {}
    ~CFieldGetoffPokemonState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mState;
    /* 08 */ s32 mWaitFrames;
    /* 0c */ struct ActorData *mActorData;
    /* 10 */ CFieldActor *mPokemonActor;
    /* 14 */ struct ActorDataAsyncLoad mActorDataLoader;
// Stream played after the message about the Pokemon, and the parameter of that message.
    /* 58 */ s32 mStreamIndex;
    /* 5c */ s32 mPokemonFileId;
    /* 60 */ s32 mShadowScale;
// Offset the Pokemon moves by: 0 (+x, -y), 1 (-x, -y), 2 (+x, +y), 3 (-x, +y).
    /* 64 */ s32 mExitDirection;
};
