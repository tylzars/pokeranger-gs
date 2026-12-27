#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020e9be0.h"
#include "code_02094ec4.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020d1cec.h"
#include "code_02079d64.h"
#include "main/code_02010000.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020fa5ac.h"

void CFieldPartnerPokemonState::OnTouchPress(CFieldContext *context, CFieldPokemon *pokemon) {
    if (context->mStateId != 1) {
        return;
    }
    if ((mFollowFlags & COMPANION_FLAG_FOLLOWING) == 0) {
        return;
    }
    if (pokemon->mPokemonId == 0x6b && gSaveData.GetSaveValue_inline()->mShowsPartner != 0) {
        if (mAnimFrames < 0x1fa) {
            mAnimFrames = 0x1fa;
            pokemon->StartPokemonStream();
        }
    } else if (mAnimState == PARTNER_ANIM_STATE_IDLE) {
        mAnimState = PARTNER_ANIM_STATE_REQUESTED;
    }
    gFieldTouchManage.SetExclusiveTouchable(&pokemon->mTouchable);
}

void CFieldPartnerPokemonState::OnTouchRelease(CFieldContext *context, CFieldPokemon *pokemon) {
    if (gFieldTouchManage.mExclusiveTouchable != &pokemon->mTouchable) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
}

void CFieldPartnerPokemonState::OnTouchLeave(CFieldContext *context, CFieldPokemon *pokemon) {
    if (gFieldTouchManage.mExclusiveTouchable != &pokemon->mTouchable) {
        return;
    }
    gFieldTouchManage.SetExclusiveTouchable(NULL);
}

void CFieldPartnerPokemonState::Update(s32 frameStep, CFieldPokemon *pokemon) {
    if (mFollowTrail.mLeader->mMoveDirection.mX == 0 && mFollowTrail.mLeader->mMoveDirection.mY == 0) {
        ArrangeAround(mFollowTrail.mLeader->GetPosition());
    }
    CFieldCompanionState::Update(frameStep, pokemon);
    if (pokemon->func_ov002_020e9be0_inline(FIELD_ACTOR_ANIM_LOCKED)) {
        return;
    }
    if (mFollowFlags & COMPANION_FLAG_FOLLOWING) {
        if (pokemon->mPokemonId == 107) {
            if (gFieldContext->mStateId == 1) {
                if (mAnimFrames < 0x1fa) {
                    mAnimFrames += frameStep;
                } else if (pokemon->mAnimId != 0x80000) {
                    pokemon->SetAnim(0x80000, 0);
                } else if (pokemon->mAnimPlayer.UpdateAction_inline()) {
                    pokemon->SetAnim(1, 0);
                    mAnimFrames = 0;
                }
            } else {
                pokemon->SetAnim(1, 0);
                mAnimFrames = 0;
            }
        } else {
            switch (mAnimState) {
                case PARTNER_ANIM_STATE_IDLE:
                    break;
                case PARTNER_ANIM_STATE_REQUESTED:
                    if (pokemon->mPokeParam->mStartAnim >= 0 &&
                        pokemon->HasAnim(8 << pokemon->mPokeParam->mStartAnim)) {
                        pokemon->SetAnim(8 << pokemon->mPokeParam->mStartAnim, 0);
                        mAnimFrames = 0;
                    } else {
                        mAnimFrames = pokemon->mPokeParam->mStartFrameCount;
                    }
                    mAnimState = PARTNER_ANIM_STATE_START;
                case PARTNER_ANIM_STATE_START:
                    mAnimFrames += frameStep;
                    if (mAnimFrames <= pokemon->mPokeParam->mStartFrameCount ||
                        !((pokemon->mAnimPlayer.mLoops == FALSE && pokemon->mAnimPlayer.UpdateAction_inline()) ||
                          (pokemon->mAnimPlayer.mLoops != FALSE && pokemon->mAnimPlayer.mLooped != FALSE))) {
                        break;
                    }
                    if (pokemon->mPokeParam->mMainAnim >= 0 && pokemon->HasAnim(8 << pokemon->mPokeParam->mMainAnim)) {
                        pokemon->SetAnim(8 << pokemon->mPokeParam->mMainAnim, 0);
                        mAnimFrames = 0;
                    } else {
                        mAnimFrames = pokemon->mPokeParam->mMainFrameCount;
                    }
                    pokemon->StartPokemonStream();
                    mAnimState = PARTNER_ANIM_STATE_MAIN;
                case PARTNER_ANIM_STATE_MAIN:
                    mAnimFrames += frameStep;
                    if (mAnimFrames <= pokemon->mPokeParam->mMainFrameCount ||
                        !((pokemon->mAnimPlayer.mLoops == FALSE && pokemon->mAnimPlayer.UpdateAction_inline()) ||
                          (pokemon->mAnimPlayer.mLoops != FALSE && pokemon->mAnimPlayer.mLooped != FALSE))) {
                        break;
                    }
                    if (pokemon->mPokeParam->mEndAnim >= 0 && pokemon->HasAnim(8 << pokemon->mPokeParam->mEndAnim)) {
                        pokemon->SetAnim(8 << pokemon->mPokeParam->mEndAnim, 0);
                        mAnimFrames = 0;
                    } else {
                        mAnimFrames = pokemon->mPokeParam->mEndFrameCount;
                    }
                    mAnimState = PARTNER_ANIM_STATE_END;
                case PARTNER_ANIM_STATE_END:
                    mAnimFrames += frameStep;
                    if (mAnimFrames <= pokemon->mPokeParam->mEndFrameCount ||
                        !((pokemon->mAnimPlayer.mLoops == FALSE && pokemon->mAnimPlayer.UpdateAction_inline()) ||
                          (pokemon->mAnimPlayer.mLoops != FALSE && pokemon->mAnimPlayer.mLooped != FALSE))) {
                        break;
                    }
                    pokemon->SetAnim(1, 0);
                    mAnimState = PARTNER_ANIM_STATE_IDLE;
                    break;
            }
        }
    } else {
        mAnimFrames = 0;
        mAnimState = PARTNER_ANIM_STATE_IDLE;
    }
    if (mFollowTrail.mLeader->mMoveDirection.mX == 0 && mFollowTrail.mLeader->mMoveDirection.mY == 0) {
        pokemon->SetFacingAngle(mFollowTrail.mLeader->mFacingAngle);
    }
}

struct SpotDirection {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    SpotDirection(s32 x, s32 y) : mX(x), mY(y) {}
};

void CFieldPartnerPokemonState::ArrangeAround(struct Vec2 *position) {
    static SpotDirection data_ov002_021297d0[8] = {
        SpotDirection(0x1000, 0x1000),  SpotDirection(0, 0x1000),        SpotDirection(-0x1000, 0x1000),
        SpotDirection(-0x1000, 0),      SpotDirection(-0x1000, -0x1000), SpotDirection(0, -0x1000),
        SpotDirection(0x1000, -0x1000), SpotDirection(0x1000, 0),
    };
    u32 i;
    s32 directionX;
    s32 distanceX;
    s32 offsetX;
    s32 directionY;
    s32 distanceY;
    s32 offsetY;
    Vec2 spot;

    i = 0;
    mFollowTrail.mLeaderOffset.mX = i;
    mFollowTrail.mLeaderOffset.mY = i;
    for (; i < 8; i++) {
        directionX = data_ov002_021297d0[i].mX;
        distanceX = mSpotDistanceX;
        offsetX = FX_Mul(directionX, distanceX);
        directionY = data_ov002_021297d0[i].mY;
        distanceY = mSpotDistanceY;
        offsetY = FX_Mul(directionY, distanceY);
        spot.mX = position->mX + offsetX;
        spot.mY = position->mY + offsetY;
        if (gFieldPartyManage.IsPathBlocked(position, &spot, mCollisionRadius, NULL, 1) == FALSE) {
            mFollowTrail.mLeaderOffset.mX = offsetX;
            mFollowTrail.mLeaderOffset.mY = offsetY;
            return;
        }
    }
}

void CFieldPartnerPokemonState::ResetAnimState() {
    mAnimFrames = 0;
    mAnimState = PARTNER_ANIM_STATE_IDLE;
}

FieldCompanionManage::FieldCompanionManage()
    : mLeader(NULL), mMaxFollowers(0), mFollowerCount(0), mUnused2C(0), mPartnerState(NULL) {}

FieldCompanionManage::~FieldCompanionManage() {
    ReleaseStates();
}

void FieldCompanionManage::Init(CFieldPlayer *leader, CFieldCompanionState *partnerState) {
    CFieldCompanionState *initState;
    CFieldCompanionState *offsetState;
    CFieldCompanionState *trailState;
    CFieldCompanionState *flagState;

    mLeader = leader;
    mMaxFollowers = 8;
    MI_CpuFill8(mFollowers, 0, 0x20);
    if (!partnerState) {
        mPartnerState = &mOwnPartnerState;
    } else {
        mPartnerState = partnerState;
    }
    initState = mPartnerState;
    initState->Init();
    mPartnerState->mFollowTrail.mFollowedActor = leader;
    mPartnerState->mFollowTrail.mLeader = leader;
    mPartnerState->mUnk_10 = 0x8000;
    offsetState = mPartnerState;
    offsetState->mFollowOffsetX = -0x14000;
    offsetState->mFollowOffsetY = -0x10000;
    trailState = mPartnerState;
    trailState->mFollowTrail.mLeaderOffset.mX = 0x14000;
    trailState->mFollowTrail.mLeaderOffset.mY = -0x6000;
    flagState = mPartnerState;
    flagState->mFollowFlags = flagState->mFollowFlags | COMPANION_FLAG_PARTNER;
    mFollowerCount = 0;
    mUnused2C = 0;
}

void FieldCompanionManage::ReleaseStates() {
    CFieldPokemonState *state;

    state = mPartnerState;
    if (state) {
        state->Release();
    }
    ReleaseFollowers();
}

void FieldCompanionManage::SetPartner(CFieldPokemon *pokemon) {
    if (!pokemon) {
        return;
    }
    pokemon->mState = mPartnerState;
    pokemon->mTouchable.mPriority = 0x64;
}

void FieldCompanionManage::AddFollower(CFieldPokemon *pokemon) {
    CFieldCompanionState *state = AllocState();
    if (state == NULL) {
        return;
    }
    state->Init();
    pokemon->mState = state;
    state->mFollowTrail.mFollowedActor =
        (CFieldActor *) (mFollowerCount < 2 ? mLeader : (mFollowers + mFollowerCount)[-2]);
    state->mFollowTrail.mLeader = (CFieldPlayer *) mLeader;
    switch (mFollowerCount) {
        case 0:
            state->mFollowOffsetX = -0x14000;
            state->mFollowOffsetY = -0x10000;
            break;
        case 1:
            state->mFollowOffsetX = -0x24000;
            state->mFollowOffsetY = 0x10000;
            break;
        default:
            state->mFollowOffsetX = -0x14000;
            state->mFollowOffsetY = 0;
            state->mFollowOffsetX = 0;
            state->mFollowOffsetY = 0;
            break;
    }
    mFollowers[mFollowerCount] = pokemon;
    mFollowerCount++;
    Unk020031acB offsets[8] = {Unk020031acB(0xa000, 0x18000),    Unk020031acB(0xa000, -0x24000),
                               Unk020031acB(-0x10000, 0x18000),  Unk020031acB(0x24000, 0x18000),
                               Unk020031acB(-0x1a000, -0x14000), Unk020031acB(0x2e000, -0x14000),
                               Unk020031acB(-0x20000, 0x4000),   Unk020031acB(0x34000, 0x4000)};
    for (u32 i = 1; i < mFollowerCount; i++) {
        mFollowers[i]->mState->mUnk_10 = 0x8000;
        state->mFollowTrail.mLeaderOffset.mX = offsets[i].mX;
        state->mFollowTrail.mLeaderOffset.mY = offsets[i].mY;
    }
    gFieldPartyManage.mIsArranged = FALSE;
}

static inline CFieldCompanionState *RemoveFollower_inline(CFieldPokemon *a0) {
    return (CFieldCompanionState *) a0->mState;
}

void FieldCompanionManage::RemoveFollower(CFieldPokemon *pokemon) {
    CFieldPokemon *removed = pokemon;
    u32 i;
    for (i = 0; i < mFollowerCount; i++) {
        if (mFollowers[i] == pokemon) {
            break;
        }
    }
    CFieldCompanionState *state = RemoveFollower_inline(removed);
    if (state != NULL) {
        state->Release();
        removed->mState = NULL;
    }
    for (s32 j = 0; j < 8; j++) {
        if (&mStates[j] == state) {
            FreeState(&mStates[j]);
            break;
        }
    }
    for (i++; i < mFollowerCount; i++) {
        s32 k = i - 1;
        mFollowers[k] = mFollowers[i];
        CFieldCompanionState *movedState = (CFieldCompanionState *) mFollowers[k]->mState;
        if (k < 2) {
            if (k == 0) {
                movedState->mFollowOffsetX = -0x14000;
                movedState->mFollowOffsetY = -0x10000;
            } else {
                movedState->mFollowOffsetX = -0x24000;
                movedState->mFollowOffsetY = 0x10000;
            }
            movedState->mFollowTrail.mFollowedActor = (CFieldActor *) mLeader;
        } else {
            movedState->mFollowTrail.mFollowedActor = mFollowers[k - 2];
        }
    }
    (mFollowers + mFollowerCount)[-1] = NULL;
    mFollowerCount--;
}

void FieldCompanionManage::ReleaseFollowers() {
    s32 bit;
    s32 i;
    CFieldCompanionState *usedState;

    CFieldCompanionState *state = mStates;
    bit = 1;
    i = 0;
    do {
        if ((mUsedStateMask & bit) != 0) {
            usedState = state;
            usedState->Release();
        }
        i++;
        bit <<= 1;
        state++;
    } while (i < 8);
    mUsedStateMask = 0;
    mFollowerCount = 0;
}

CFieldCompanionState *FieldCompanionManage::AllocState() {
    CFieldCompanionState *state = NULL;
    s32 bit;
    s32 i;
    for (i = 0, bit = 1; i < 8; i++, bit <<= 1) {
        if (!(mUsedStateMask & bit)) {
            state = &mStates[i];
            mUsedStateMask |= bit;
            break;
        }
    }
    return state;
}

s32 FieldCompanionManage::FreeState(CFieldCompanionState *state) {
    s32 index;

    index = state - mStates;
    if (index >= 0 && index < 8) {
        mUsedStateMask &= ~(1 << index);
        return 1;
    }
    return 0;
}
