#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"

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
    if (context->mMapKind == MAP_KIND_UNDERSEA ||
        (context->GetPlayer(-1)->mRideKind == PLAYER_RIDE_SUIKUN && gSaveData.GetBlock()->mIsJumpPointNoButton != 0)) {
        context->SetScriptFunction("sGameOverSea", TRUE, 0);
    } else {
        context->GetPlayer(-1)->ApplyPlayerData();
        context->SetScriptFunction("sGameOver", TRUE, 1);
    }
    context->mNextStateId = FIELD_STATE_AUTHORING_EVENT;
    context->mNextStateArg = 0;
}

void CFieldToGameOverState::DrawState() {}

CFieldToGameOverState gFieldToGameOverState;
