#pragma once

#include "ov002/field_follow_trail.h"
#include "types.h"

class CFieldPlayer;

// bits of CFieldPokemonState::mStateFlags
#define POKEMON_STATE_FLAG_ACTIVE 1
class CFieldPokemonState {
public:
    CFieldPokemonState() : mStateFlags(0) {}
    virtual void Init();
    virtual void Update(s32 a1, class CFieldPokemon *a2) = 0;
    virtual void Release();
    virtual void OnTouchPress(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void OnTouchRelease(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void OnTouchLeave(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void OnCollision(class CFieldActor *a1, s32 a2);
    virtual void func_v7(s32 a1, class CFieldPokemon *a2);
    virtual void Reset();

    /* 004 */ s32 mStateFlags;
    /* 008 */ s32 mFollowOffsetX;
    /* 00c */ s32 mFollowOffsetY;
    /* 010 */ s32 mUnk_10;
};

// bits of CFieldCompanionState::mFollowFlags
#define COMPANION_FLAG_FOLLOWING 1
#define COMPANION_FLAG_ABSORBED 2
#define COMPANION_FLAG_PARTNER 4
#define COMPANION_FLAG_SPREADING 8
#define COMPANION_FLAG_SETS_FACING 0x10
class CFieldCompanionState : public CFieldPokemonState {
public:
    CFieldCompanionState() {
        mFollowOffsetX = -0x8000;
        mFollowOffsetY = -0x8000;
        mUnk_10 = 0x8000;
        mFollowTrail.mPointCount = 0;
        mFollowTrail.mLeader = 0;
        mFollowTrail.mFollowedActor = 0;
        mFollowTrail.mLeaderOffset.mX = 0;
        mFollowTrail.mLeaderOffset.mY = 0;
        mIsAbsorbing = FALSE;
        mFollowFlags = 0;
    }
    void FollowLeader(class CFieldPokemon *a1, s32 a2);
    void FollowPokemonAhead(class CFieldPokemon *a1, s32 a2);
    void SetFollowAnim(class CFieldPokemon *a1, s32 a2);
    void UpdateFacing(class CFieldPokemon *a1, struct Vec2 *a2, struct Vec2 *a3);
    void LoadParty_inline2(s32 a, s32 b) {
        mFollowOffsetX = a;
        mFollowOffsetY = b;
    }
    void ArrangeAround_inline(s32 a, s32 b) {
        mFollowTrail.mLeaderOffset.mX = a;
        mFollowTrail.mLeaderOffset.mY = b;
    }
    virtual void Init();
    virtual void Update(s32 a1, class CFieldPokemon *a2);
    virtual void OnTouchPress(class CFieldContext *a1, class CFieldPokemon *a2);

    /* 014 */ CFieldFollowTrail mFollowTrail;
    /* 12c */ BOOL mIsAbsorbing;
    /* 130 */ s32 mFollowFlags;
};

struct UnkS32x4;
// values of CFieldPartnerPokemonState::mAnimState
#define PARTNER_ANIM_STATE_IDLE 0
#define PARTNER_ANIM_STATE_REQUESTED 1
#define PARTNER_ANIM_STATE_START 2
#define PARTNER_ANIM_STATE_MAIN 3
#define PARTNER_ANIM_STATE_END 4
class CFieldPartnerPokemonState : public CFieldCompanionState {
public:
    CFieldPartnerPokemonState()
        : mSpotDistanceX(0xc000), mSpotDistanceY(0xc000), mCollisionRadius(0x7000),
          mAnimState(PARTNER_ANIM_STATE_IDLE) {}
    void ArrangeAround(struct Vec2 *a1);
    void ResetAnimState();
    void LoadParty_inline(s32 a, s32 b) {
        mSpotDistanceX = a;
        mSpotDistanceY = b;
    }
    virtual void Update(s32 a1, class CFieldPokemon *a2);
    virtual void OnTouchPress(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void OnTouchRelease(class CFieldContext *a1, class CFieldPokemon *a2);
    virtual void OnTouchLeave(class CFieldContext *a1, class CFieldPokemon *a2);

    /* 134 */ s32 mAnimFrames;
    /* 138 */ s32 mSpotDistanceX;
    /* 13c */ s32 mSpotDistanceY;
    /* 140 */ s32 mCollisionRadius;
    /* 144 */ s32 mAnimState;
};
