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
    virtual void Update(s32 frameStep, class CFieldPokemon *pokemon) = 0;
    virtual void Release();
    virtual void OnTouchPress(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchRelease(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchLeave(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnCollision(class CFieldActor *actor, s32 contactState);
    virtual void ClearIcon(s32 frameStep, class CFieldPokemon *pokemon);
    virtual void Reset();

    /* 004 */ s32 mStateFlags;
    /* 008 */ s32 mFollowOffsetX;
    /* 00c */ s32 mFollowOffsetY;
    /* 010 */ s32 mUnused10;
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
        mUnused10 = 0x8000;
        mFollowTrail.mPointCount = 0;
        mFollowTrail.mLeader = 0;
        mFollowTrail.mFollowedActor = 0;
        mFollowTrail.mLeaderOffset.mX = 0;
        mFollowTrail.mLeaderOffset.mY = 0;
        mIsAbsorbing = FALSE;
        mFollowFlags = 0;
    }
    void FollowLeader(class CFieldPokemon *pokemon, s32 frameStep);
    void FollowPokemonAhead(class CFieldPokemon *pokemon, s32 frameStep);
    void SetFollowAnim(class CFieldPokemon *pokemon, s32 animKind);
    void UpdateFacing(class CFieldPokemon *pokemon, struct Vec2 *start, struct Vec2 *destination);
    void SetFollowOffset(s32 x, s32 y) {
        mFollowOffsetX = x;
        mFollowOffsetY = y;
    }
    void SetLeaderOffset(s32 x, s32 y) {
        mFollowTrail.mLeaderOffset.mX = x;
        mFollowTrail.mLeaderOffset.mY = y;
    }
    virtual void Init();
    virtual void Update(s32 frameStep, class CFieldPokemon *pokemon);
    virtual void OnTouchPress(class CFieldContext *context, class CFieldPokemon *pokemon);

    /* 014 */ CFieldFollowTrail mFollowTrail;
    /* 12c */ BOOL mIsAbsorbing;
    /* 130 */ s32 mFollowFlags;
};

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
    void ArrangeAround(struct Vec2 *position);
    void ResetAnimState();
    void SetSpotDistance(s32 x, s32 y) {
        mSpotDistanceX = x;
        mSpotDistanceY = y;
    }
    virtual void Update(s32 frameStep, class CFieldPokemon *pokemon);
    virtual void OnTouchPress(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchRelease(class CFieldContext *context, class CFieldPokemon *pokemon);
    virtual void OnTouchLeave(class CFieldContext *context, class CFieldPokemon *pokemon);

    /* 134 */ s32 mAnimFrames;
    /* 138 */ s32 mSpotDistanceX;
    /* 13c */ s32 mSpotDistanceY;
    /* 140 */ s32 mCollisionRadius;
    /* 144 */ s32 mAnimState;
};
