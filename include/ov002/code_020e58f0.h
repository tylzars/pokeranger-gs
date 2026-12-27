#pragma once

#include "unk_plain_types.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020f6224_types.h"
#include "types.h"

struct Vec2;
class CFieldActor;
struct FieldCamera;

struct PokePortPokemon {
    /* 00 */ BOOL mIsWaiting;
    /* 04 */ struct RectS32 mTouchRect;
    /* 14 */ s16 mPokePortId;
    /* 16 */ s16 mPokemonId;
    /* 18 */ s16 mBrowserNumber;
    /* 1a */ s8 mPickOrder;
};
// CFieldPokePortState::mState
#define POKE_PORT_STATE_WAIT_CAMERA 0
#define POKE_PORT_STATE_GREET 1
#define POKE_PORT_STATE_WAIT_GREET 2
#define POKE_PORT_STATE_WAIT_STAND_IN 3
#define POKE_PORT_STATE_STAND_IN_DELAY 4
#define POKE_PORT_STATE_SIGNAL_ANIM 5
#define POKE_PORT_STATE_WAIT_SIGNAL 6
#define POKE_PORT_STATE_CALL_DELAY 7
#define POKE_PORT_STATE_FADE_OUT 8
#define POKE_PORT_STATE_WAIT_FADE_OUT 9
#define POKE_PORT_STATE_ADD_POKEMON 10
#define POKE_PORT_STATE_WAIT_CAMERA_PORT 11
#define POKE_PORT_STATE_FADE_IN 12
#define POKE_PORT_STATE_WAIT_FADE_IN 13
#define POKE_PORT_STATE_WAIT_WALK_IN 14
#define POKE_PORT_STATE_ASK_PICK 15
#define POKE_PORT_STATE_WAIT_ASK 16
#define POKE_PORT_STATE_PICK 17
#define POKE_PORT_STATE_ASK_TAKE 18
#define POKE_PORT_STATE_WAIT_ANSWER 19
#define POKE_PORT_STATE_TAKE_MESSAGE 20
#define POKE_PORT_STATE_WAIT_TAKE 21
#define POKE_PORT_STATE_WAIT_POKEMON_MOVE 22
#define POKE_PORT_STATE_PARTY_FULL 23
#define POKE_PORT_STATE_WAIT_PARTY_FULL 24
#define POKE_PORT_STATE_NONE_LEFT 25
#define POKE_PORT_STATE_WAIT_NONE_LEFT 26
#define POKE_PORT_STATE_CLOSE 27
#define POKE_PORT_STATE_LEAVE_FADE_OUT 28
#define POKE_PORT_STATE_WAIT_LEAVE_FADE 29
#define POKE_PORT_STATE_JOIN_PARTY 30
#define POKE_PORT_STATE_WAIT_CAMERA_BACK 31
#define POKE_PORT_STATE_WAIT_RETURN_FADE 32
#define POKE_PORT_STATE_FAREWELL 33
#define POKE_PORT_STATE_WAIT_FAREWELL 34
#define POKE_PORT_STATE_END 35

class CFieldPokePortState : public CFieldState {
public:
    CFieldPokePortState();
    ~CFieldPokePortState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mTimer;
    /* 08 */ s32 mState;
    /* 0c */ s32 mPokemonCount;
    /* 10 */ s32 mRemainingCount;
    /* 14 */ CFieldActor *mBackButton;
    /* 18 */ struct PokePortPokemon *mPokemons;
    /* 1c */ s32 mSelectedIndex;
    /* 20 */ CFieldActor *mSelectedActor;
    /* 24 */ BOOL mHasTakenPokemon;
    /* 28 */ struct ActorDataAsyncLoad mActorDataLoader;
    /* 6c */ CFieldActor *mSpeakerActor;
    /* 70 */ CFieldActor *mNpcActor;
};
