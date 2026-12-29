#pragma once

#include "unk_plain_types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d6408_types.h"

class Mover;
// CFieldTeleportState::mState
#define TELEPORT_STATE_WAIT_REFUSAL 0
#define TELEPORT_STATE_WAIT_CHOICE 1
#define TELEPORT_STATE_LOAD 2
#define TELEPORT_STATE_WAIT_LOAD 3
#define TELEPORT_STATE_ADD_ACTOR 4
#define TELEPORT_STATE_MOVE_BESIDE 5
#define TELEPORT_STATE_WAIT_MOVE 6
#define TELEPORT_STATE_WAIT_ANIM 7
#define TELEPORT_STATE_STREAM_DELAY 8
#define TELEPORT_STATE_FLASH 9
#define TELEPORT_STATE_FLASH_DELAY 10
#define TELEPORT_STATE_FADE_OUT 11
#define TELEPORT_STATE_WAIT_FADE_OUT 12
#define TELEPORT_STATE_JUMP_MAP 13
#define TELEPORT_STATE_ARRIVE_DELAY 14
#define TELEPORT_STATE_WAIT_FADE_IN 15
#define TELEPORT_STATE_ARRIVED_DELAY 16
#define TELEPORT_STATE_WAIT_ARRIVE_ANIM 17
#define TELEPORT_STATE_SHOW_MESSAGE 18
#define TELEPORT_STATE_WAIT_MESSAGE 19
#define TELEPORT_STATE_WAIT_LEAVE 20
#define TELEPORT_STATE_END 21

// mSideIndex of the teleport state: the side of the player where the pokemon is placed
#define TELEPORT_SIDE_DOWN_RIGHT 0
#define TELEPORT_SIDE_DOWN_LEFT 1
#define TELEPORT_SIDE_UP_RIGHT 2
#define TELEPORT_SIDE_UP_LEFT 3
class CFieldTeleportState : public CFieldState {
public:
    CFieldTeleportState();
    ~CFieldTeleportState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);

    /* 04 */ s32 mState;
    /* 08 */ BOOL mRemovesPokemon;
    /* 0c */ struct ActorDataAsyncLoad mActorDataLoader;
    /* 50 */ struct ActorData *mActorData;
    /* 54 */ CFieldActor *mActor;
    /* 58 */ CFieldPokemon *mPokemon;
    /* 5c */ s32 mDestMapId;
    /* 60 */ s32 mDestStartPoint;
    /* 64 */ s32 mWaitFrames;
    /* 68 */ s32 mSideIndex;
    /* 6c */ BOOL mFreesEffectTexture;
};

struct TeleportDestination {
    /* 0 */ s16 mAreaKey;
    /* 2 */ s16 mMapId;
    /* 4 */ s16 mStartPoint;
};

extern struct TeleportDestination gTeleportDestinations[];

struct TeleportDestination *FindTeleportDestination(s32 areaKey);
