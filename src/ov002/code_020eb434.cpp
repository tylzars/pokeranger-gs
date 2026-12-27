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

CActor *CFieldPartyNpcManage::CreateActor() {
    new CFieldPartyNpc;
}

void CFieldPartyNpcManage::PlaceAt(struct Vec2 *position) {
    BOOL hasMember;
    CFieldPartyNpc *npc;
    BOOL hasNext;
    ActorIterator iterator;

    iterator.Init(this);
    hasMember = iterator.mIndex >= 0;
    if (hasMember != FALSE) {
        do {
            npc = (CFieldPartyNpc *) iterator.Next();
            SetFollowTargets(npc);
            npc->SetPosition(position);
            npc->SetFacingAngle(0x4000);
            npc->mFollowFlags = npc->mFollowFlags | PARTY_NPC_FOLLOW_TAKES_FACING;
            hasNext = iterator.mIndex >= 0;
        } while (hasNext != FALSE);
    }
    ArrangeAround(position);
}

void CFieldPartyNpcManage::UpdateActors(s32 frameStep) {
    CFieldContext *context;
    CFieldPlayer *player;
    s32 directionX;
    s32 directionY;

    context = gFieldContext;
    player = context->GetPlayer(-1);
    directionX = player->mMoveDirection.mX;
    if (directionX == 0) {
        directionY = player->mMoveDirection.mY;
        if (directionY == 0) {
            ArrangeAround(player->GetPosition());
        }
    }
    CActorManage::UpdateActors(frameStep);
}

CFieldPartyNpcManage gFieldPartyNpcManage;

static inline void SetNpcLeaderOffset(CFieldPartyNpc *npc, s32 x, s32 y) {
    npc->mFollowTrail.mLeaderOffset.mX = x;
    npc->mFollowTrail.mLeaderOffset.mY = y;
}
s32 CFieldPartyNpcManage::ArrangeAround(Vec2 *center) {
    static Vec2WithConstructors offsets[7] = {
        Vec2WithConstructors(-0x10000, -0x11000), Vec2WithConstructors(0x10000, -0x11000),
        Vec2WithConstructors(-0x10000, 0x11000),  Vec2WithConstructors(0, -0x16000),
        Vec2WithConstructors(0, 0x16000),         Vec2WithConstructors(-0x14000, 0),
        Vec2WithConstructors(0x14000, 0),
    };
    s32 freeMask;
    BOOL hasMember;
    u32 i;
    CFieldPartyNpc *npc;
    s32 bestDistance;
    s32 bestIndex;
    Vec2 *position;
    s32 distance;
    BOOL hasNext;
    Vec2 spot;
    ActorIterator iterator;

    freeMask = 0;
    for (i = 0; i < 7; i++) {
        spot.mX = center->mX + offsets[i].mX;
        spot.mY = center->mY + offsets[i].mY;
        if (gFieldPartyManage.IsPathBlocked(center, &spot, 0x7000, NULL, 1) == FALSE) {
            freeMask = freeMask | (1 << i);
        }
    }
    iterator.Init(this);
    hasMember = iterator.mIndex >= 0;
    if (hasMember == FALSE) {
        return hasMember;
    }
    do {
        npc = (CFieldPartyNpc *) iterator.Next();
        i = 0;
        npc->mFollowTrail.mLeaderOffset.mX = i;
        npc->mFollowTrail.mLeaderOffset.mY = i;
        bestIndex = i - 1;
        do {
            if ((freeMask & (1 << i)) != 0) {
                position = npc->GetPosition();
                distance = ComputeApproxLength(center->mX + offsets[i].mX - position->mX,
                                               center->mY + offsets[i].mY - position->mY);
                if (bestIndex < 0 || distance < bestDistance) {
                    bestDistance = distance;
                    bestIndex = i;
                }
            }
            i++;
        } while (i < 7);
        if (bestIndex >= 0) {
            freeMask = freeMask & (~(1 << bestIndex));
            SetNpcLeaderOffset(npc, offsets[bestIndex].mX, offsets[bestIndex].mY);
        }
        hasNext = iterator.mIndex >= 0;
    } while (hasNext != FALSE);
    return hasNext;
}

void CFieldPartyNpcManage::SetFollowTargets(CFieldPartyNpc *npc) {
    CFieldPlayer *followTarget;
    s32 previousIndex;

    followTarget = gFieldContext->GetPlayer(-1);
    npc->mFollowTrail.mLeader = followTarget;
    previousIndex = (u16) npc->mObjectId - 1;
    if (previousIndex >= 0) {
        followTarget = (CFieldPlayer *) FindActor(gSaveData.GetBlock()->mPartyNpcObjectIds[previousIndex]);
    }
    npc->mFollowTrail.mFollowedActor = followTarget;
    npc->mFollowTrail.mPointCount = 0;
}

s32 CFieldPartyNpcManage::SetAbsorbing(s32 isAbsorbing) {
    BOOL hasMember;
    CFieldPartyNpc *npc;
    CActor *leader;
    BOOL hasNext;
    ActorIterator iterator;

    iterator.Init(this);
    hasMember = iterator.mIndex >= 0;
    if (!hasMember) {
        return hasMember;
    }
    do {
        npc = (CFieldPartyNpc *) iterator.Next();
        npc->mIsAbsorbing = isAbsorbing;
        npc->mFollowFlags = 0;
        if (isAbsorbing == 0) {
            npc->Enable();
            if (!npc->mFollowTrail.mLeader) {
                SetFollowTargets(npc);
            }
            leader = npc->mFollowTrail.mLeader;
            if (leader) {
                npc->SetPosition(leader->GetPosition());
            }
        }
        hasNext = iterator.mIndex >= 0;
    } while (hasNext);
    return hasNext;
}

BOOL CFieldPartyNpcManage::IsAbsorbPending() {
    BOOL hasMember;
    BOOL hasNext;
    ActorIterator iterator;

    iterator.Init(this);
    hasMember = iterator.mIndex >= 0;
    if (hasMember != FALSE) {
        do {
            if ((((CFieldPartyNpc *) iterator.Next())->mFollowFlags & PARTY_NPC_FOLLOW_ABSORBED) == 0) {
                return TRUE;
            }
            hasNext = iterator.mIndex >= 0;
        } while (hasNext != FALSE);
    }
    return FALSE;
}

BOOL CFieldPartyNpcManage::IsReleasePending() {
    BOOL hasMember;
    BOOL hasNext;
    ActorIterator iterator;

    iterator.Init(this);
    hasMember = iterator.mIndex >= 0;
    if (hasMember != FALSE) {
        do {
            if ((((CFieldPartyNpc *) iterator.Next())->mFollowFlags & PARTY_NPC_FOLLOW_STANDING) == 0) {
                return TRUE;
            }
            hasNext = iterator.mIndex >= 0;
        } while (hasNext != FALSE);
    }
    return FALSE;
}
