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
