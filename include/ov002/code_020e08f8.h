#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"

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
