#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"

class CFieldPokemon;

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
