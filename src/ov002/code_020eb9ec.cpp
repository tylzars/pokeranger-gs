#include "ov002/code_020eb434.h"
#include "ov002/code_020ea8c0.h"
#include "code_02079d64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020eb56c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020fa5ac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "unk_plain_types.h"
#include "ov002/code_020db61c.h"
#include "code_0208cf44.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d6408_types.h"

CFieldPartyNpc::CFieldPartyNpc() {
    mFollowTrail.mPointCount = 0;
    mFollowTrail.mLeader = NULL;
    mFollowTrail.mFollowedActor = NULL;
    mFollowTrail.mLeaderOffset.mX = 0;
    mFollowTrail.mLeaderOffset.mY = 0;
    mIsAbsorbing = FALSE;
    mFollowFlags = 0;
    mUnusedA24 = 0;
}

static inline Vec2WithConstructors GetPixelOffset(const Vec2 &end, const Vec2 &start) {
    return Vec2WithConstructors((end.mX >> 0xc) - (start.mX >> 0xc), (end.mY >> 0xc) - (start.mY >> 0xc));
}

void CFieldPartyNpc::Update(s32 frames) {
    CFieldContext *context;
    BOOL isStanding;
    Vec2 *position;
    Vec2 *leaderPosition;
    s32 reach;
    s32 distanceY;
    s32 flags;
    CFieldPlayer *player;
    struct Vec2 *followedPosition;
    CFieldContext *fieldContext;
    s32 playerSpeed;

    context = gFieldContext;
    mFollowFlags = mFollowFlags & ~3;
    isStanding = FALSE;
    if (mIsAbsorbing == TRUE) {
        mFollowFlags = mFollowFlags & ~PARTY_NPC_FOLLOW_TAKES_FACING;
        position = GetPosition();
        leaderPosition = mFollowTrail.GetActorPosition(mFollowTrail.mLeader);
        reach = frames + (frames << 1);
        distanceY = position->mY - leaderPosition->mY;
        if (AbsValue(position->mX - leaderPosition->mX) < (u32) (reach << 0xc) &&
            AbsValue(distanceY) < (u32) (reach << 0xc)) {
            Disable();
            mFollowFlags = mFollowFlags | PARTY_NPC_FOLLOW_ABSORBED;
        } else {
            StartMoveBySpeed(leaderPosition, 0x3000);
        }
    } else {
        if (context && context->mStateId != 7) {
            if (mFollowTrail.mLeader == NULL) {
                gFieldPartyNpcManage.SetFollowTargets(this);
            }
            if (mFollowTrail.IsLeaderMoving() == 0) {
                if (mFollowTrail.MoveTowardLeader(this, 0x1ccc) == TRUE) {
                    isStanding = TRUE;
                    flags = mFollowFlags | PARTY_NPC_FOLLOW_STANDING;
                    mFollowFlags = flags;
                    if ((flags & PARTY_NPC_FOLLOW_TAKES_FACING) != 0) {
                        mFollowFlags = mFollowFlags & ~PARTY_NPC_FOLLOW_TAKES_FACING;
                        player = context->GetPlayer(isStanding - 2);
                        if (player) {
                            SetFacingAngle(player->mFacingAngle);
                        }
                    }
                } else {
                    SetAnim(2, 0);
                }
            } else {
                mFollowFlags = mFollowFlags & ~PARTY_NPC_FOLLOW_TAKES_FACING;
                Vec2WithConstructors startPosition = *GetPosition();
                Vec2 nextPosition;
                followedPosition = mFollowTrail.GetActorPosition(mFollowTrail.mFollowedActor);
                mFollowTrail.AddPoint(followedPosition);
                if (ComputeApproxLength(followedPosition->mX - startPosition.mX,
                                        followedPosition->mY - startPosition.mY) > 0x1f800) {
                    fieldContext = gFieldContext;
                    playerSpeed = fieldContext->GetPlayer(-1)->mSpeed;
                    if (playerSpeed == 0) {
                        playerSpeed = 0x1ccc;
                    }
                    mFollowTrail.ComputeNextPosition(&startPosition, followedPosition, &nextPosition, 0x20000,
                                                     (playerSpeed + 0x800) * frames, TRUE);
                    Vec2WithConstructors delta = GetPixelOffset(nextPosition, startPosition);
                    if (delta.mX != 0 || delta.mY != 0) {
                        mMover.StartInstantMoveToXY(nextPosition.mX, nextPosition.mY);
                    }
                    SetAnim(2, 0);
                } else {
                    isStanding = TRUE;
                }
            }
        } else {
            mFollowTrail.mPointCount = 0;
        }
    }
    if (isStanding != 0) {
        SetAnim(1, 0);
    }
    CFieldActor::Update(frames);
    if (gFieldContext->mStateId != 1) {
        return;
    }
    gFieldTouchManage.Add(&mTouchable, TRUE);
}

void CFieldNpc::Disable() {
    CActorEffect *effect;

    mCollisionShape.mFlags = mCollisionShape.mFlags & ~FIELD_SHAPE_ENABLED;
    mEnabled = FALSE;
    for (s32 i = 0; i < 4; i++) {
        effect = mEffects[i];
        if (effect) {
            effect->StopEffect(0);
        }
    }
}

s32 CFieldPartyNpc::OnTouchPressed(CFieldContext *context, s32 x, s32 y) {
    if (mIsAbsorbing == TRUE) {
        return 1;
    }
    if (context->mStateId == 1 && context->mNextStateId == 0) {
        if (context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_STOPPED ||
            context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_WALK || context->GetPlayer(-1)->mMoveState == 2) {
            if (context->GetPlayer(-1)->mRideKind < 0 || context->GetPlayer(-1)->mRideActionState == RIDE_ACTION_NONE) {
                context->SetScriptFunction(mTouchFunction, FALSE, 0);
                context->mNextStateId = 7;
                context->mNextStateArg = 0;
            }
        }
    }
    return 1;
}

void CFieldActor::SetTouchFunction(char *name) {
    CopyStringUpToSize((char *) this + 0x8e4, name, 0x20);
}

void CFieldPartyNpc::Reset() {
    CFieldNpc::Reset();
    mIsAbsorbing = FALSE;
    mFollowFlags = 0;
}
