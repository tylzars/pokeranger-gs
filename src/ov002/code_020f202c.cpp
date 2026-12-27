#include "ov002/code_020f162c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/scene_ids.h"

static inline s32 HasMoreActors(ActorIterator *iterator) {
    return iterator->mIndex >= 0;
}
static inline void SubtractActorPosition(Vec2 &offset, CActor *actor) {
    Vec2 *position = actor->GetPosition();
    offset.mX -= position->mX;
    offset.mY -= position->mY;
}

void CFieldTargetObjectDropItem::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    CFieldContext *fieldContext = context;
    if (IsOn() != 0) {
        return;
    }
    CActorManage *manage = fieldContext->mCommuPlayerManage;
    BOOL found = FALSE;
    if (manage != NULL) {
        ActorIterator iterator;
        iterator.Init(manage);
        while (HasMoreActors(&iterator)) {
            CActor *actor = iterator.Next();
            if (actor && actor->mEnabled != 0) {
                Vec2 offset = *actor->GetPosition();
                SubtractActorPosition(offset, this);
                if (ComputeApproxLength(offset.mX, offset.mY) <= 0xc000) {
                    found = TRUE;
                    break;
                }
            }
        }
    } else {
        Vec2 playerOffset = *fieldContext->GetPlayer(-1)->GetPosition();
        SubtractActorPosition(playerOffset, this);
        if (ComputeApproxLength(playerOffset.mX, playerOffset.mY) <= 0xc000) {
            found = TRUE;
        } else {
            CActor *follower = fieldContext->GetCompanions(-1)->mFollowers[0];
            if (follower && follower->mEnabled != 0) {
                Vec2 followerOffset = *follower->GetPosition();
                SubtractActorPosition(followerOffset, this);
                if (ComputeApproxLength(followerOffset.mX, followerOffset.mY) <= 0xc000) {
                    found = TRUE;
                }
            }
        }
    }
    if (found != FALSE) {
        TurnOn(-1);
    }
}

void CFieldTargetObjectDropItem::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                      CCommuDataManager *commuData) {
    if (commuState == GetCommuState()) {
        return;
    }
    switch (commuState) {
        case TARGET_COMMU_IDLE:
            ResetState(-1);
            break;
        case TARGET_COMMU_ON:
            TurnOn(-1);
            break;
        case TARGET_COMMU_OFF:
            TurnOff(-1);
            break;
    }
}

s32 CFieldTargetObjectDropItem::TurnOn(s32 seqArcIndex) {
    s32 changed;
    CFieldContext *context;
    Vec2 *position;
    CFieldContext *fieldContext;
    CFieldPlayer *player;
    Vec2 *playerPosition;
    CCommuDataManager *commuData;

    changed = CFieldTargetObject::TurnOn(0);
    if (changed != 0 && gGameSystem.GetSceneId() == SCENE_ID_COMMU_WIRELESS && (context = gFieldContext)) {
        position = GetPosition();
        fieldContext = context;
        player = fieldContext->GetPlayer(-1);
        playerPosition = player->GetPosition();
        if (ComputeApproxLength(playerPosition->mX - position->mX, playerPosition->mY - position->mY) < 0xc000 &&
            (commuData = gCommuDataManager) != NULL) {
            NopCommuDataManager(commuData, mUnk_924, -1);
        }
    }
    return changed;
}
