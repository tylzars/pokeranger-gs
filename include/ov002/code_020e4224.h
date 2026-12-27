#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d6408_types.h"

class Mover;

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
