#pragma once

#include "types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d6408_types.h"

class CFieldGetoffPokemonState : public CFieldState {
public:
    CFieldGetoffPokemonState() : mActorData(0) {}
    ~CFieldGetoffPokemonState() {}
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);

    /* 04 */ s32 mState;
    /* 08 */ s32 mWaitFrames;
    /* 0c */ struct ActorData *mActorData;
    /* 10 */ CFieldActor *mPokemonActor;
    /* 14 */ struct UnkStruct_020f6224 mActorDataLoader;
// Stream played after the message about the Pokemon, and the parameter of that message.
    /* 58 */ s32 mStreamIndex;
    /* 5c */ s32 mPokemonFileId;
    /* 60 */ s32 mShadowScale;
// Offset the Pokemon moves by: 0 (+x, -y), 1 (-x, -y), 2 (+x, +y), 3 (-x, +y).
    /* 64 */ s32 mExitDirection;
};
