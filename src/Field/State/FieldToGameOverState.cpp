#include "Field/State/FieldPartyAndEnemyStates.h"
#include "Field/Party/FieldPartyManage.h"
#include "actor_anims.h"

CFieldToGameOverState::CFieldToGameOverState() {}

void CFieldToGameOverState::Enter(CFieldContext *context) {
    class CFieldUpper *upper;
    ScreenFaders *screenFaders = &gScreenFaders;

    upper = context->mUpper;
    upper->mIsReturnTimed = FALSE;
    upper->mReturnFrames = 0;
    context->mUpper->mUsesFade = FALSE;
    if (screenFaders->IsFadedOut(1) != 1 || screenFaders->IsFading(1) != 0) {
        screenFaders->StartFadeOut(1, 0xb4, FADE_COLOR_WHITE);
    }
    screenFaders->StartFadeOut(0, 0xb4, FADE_COLOR_WHITE);
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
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
            player->MoveTowardPoint(context->mMapCollision, &goal, FIELD_ACTOR_ANIM_STAND, 1, 1);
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
