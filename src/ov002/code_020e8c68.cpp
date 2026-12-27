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
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"

CFieldToGameOverState::CFieldToGameOverState() {}

void CFieldToGameOverState::Enter(CFieldContext *context) {
    class CFieldUpper *upper;
    ScreenFaders *screenFaders = &gScreenFaders;

    upper = context->mUpper;
    upper->mIsReturnTimed = FALSE;
    upper->mReturnFrames = 0;
    context->mUpper->mUsesFade = FALSE;
    if (screenFaders->IsFadedOut(1) != 1 || screenFaders->IsFading(1) != 0) {
        screenFaders->StartFadeOut(1, 0xb4, 2);
    }
    screenFaders->StartFadeOut(0, 0xb4, 2);
    context->mActiveFlags = 0xcbaff;
    context->mFramesPerUpdate = 2;
}

void CFieldToGameOverState::Leave(CFieldContext *context) {}

static inline void AddPos(struct Vec2 *result, const struct Vec2 &position, const struct Vec2 &offset) {
    result->mX = position.mX + offset.mX;
    result->mY = position.mY + offset.mY;
}

void CFieldToGameOverState::Proc(CFieldContext *context, s32 frameStep) {
    Vec2 goal;

    if (context->GetPlayer(-1)->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        CFieldPlayer *player = (context->GetPlayer(-1));
        const Vec2 &offset = *(const Vec2 *) &player->mMoveVelocity.mX;
        Vec2 *playerPosition = (player->GetPosition());
        AddPos(&goal, *playerPosition, offset);
        if (player->mMoveVelocity.mX != 0 || player->mMoveVelocity.mY != 0) {
            player->mSpeed = 0xe00;
        }
        if (player->HasAnim(player->mKnockbackAnimId) != 0) {
            player->MoveTowardPoint(context->mMapCollision, &goal, player->mKnockbackAnimId, 1, 1);
        } else {
            player->MoveTowardPoint(context->mMapCollision, &goal, 1, 1, 1);
        }
        player->mMoveState = PLAYER_MOVE_KNOCKBACK;
    }
    if (gScreenFaders.IsFading(0) != 0) {
        return;
    }
    if (gScreenFaders.IsFading(1) != 0) {
        return;
    }
    if (context->mMapKind == 1 ||
        (context->GetPlayer(-1)->mRideKind == PLAYER_RIDE_SUIKUN && gSaveData.GetBlock()->mIsJumpPointNoButton != 0)) {
        context->SetScriptFunction("sGameOverSea", TRUE, 0);
    } else {
        context->GetPlayer(-1)->ApplyPlayerData();
        context->SetScriptFunction("sGameOver", TRUE, 1);
    }
    context->mNextStateId = 7;
    context->mNextStateArg = 0;
}

void CFieldToGameOverState::DrawState() {}

CFieldToGameOverState gFieldToGameOverState;
