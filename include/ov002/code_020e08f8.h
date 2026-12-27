#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"
// CFieldRidePokemonState::mState
#define RIDE_POKEMON_STATE_START 0
#define RIDE_POKEMON_STATE_LOAD_POKEMON 1
#define RIDE_POKEMON_STATE_WAIT_POKEMON 2
#define RIDE_POKEMON_STATE_ADD_POKEMON 3
#define RIDE_POKEMON_STATE_LOAD_SECOND 4
#define RIDE_POKEMON_STATE_WAIT_SECOND 5
#define RIDE_POKEMON_STATE_ADD_SECOND 6
#define RIDE_POKEMON_STATE_SHOW_SECOND 7
#define RIDE_POKEMON_STATE_SHOW_POKEMON 8
#define RIDE_POKEMON_STATE_WAIT_ANIM 9
#define RIDE_POKEMON_STATE_STREAM_DELAY 0xa
#define RIDE_POKEMON_STATE_PLAYER_APPEAR 0xb
#define RIDE_POKEMON_STATE_PLAYER_DESCEND 0xc
#define RIDE_POKEMON_STATE_MOUNT 0xf
#define RIDE_POKEMON_STATE_REMOVE_ACTORS 0x10
#define RIDE_POKEMON_STATE_END 0x11

class CFieldRidePokemonState : public CFieldState {
public:
    ~CFieldRidePokemonState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ struct ActorData *mActorData[2];
    /* 0c */ class CFieldActor *mActors[2];
    /* 14 */ struct ActorDataAsyncLoad mActorDataLoader;
    /* 58 */ s32 mPokemonFileId;
// set, never read
    /* 5c */ s32 mRideFileId;
    /* 60 */ s32 mSecondFileId;
    /* 64 */ s32 mShadowScale;
    /* 68 */ s8 mState;
    /* 69 */ s8 mTimer;
    /* 6a */ s16 mSeqArcIndex;
    /* 6c */ s16 mStreamIndex;
    /* 6e */ s8 mSecondActorHeight;
    /* 6f */ u8 pad_6f[0x1];
};
