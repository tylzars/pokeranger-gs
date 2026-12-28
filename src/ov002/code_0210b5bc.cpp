#include "unk_plain_types.h"
#include "ov002/code_02108724.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_020096fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_0204ac88.h"
#include "ov002/code_0210b420.h"
#include "code_0208d024.h"
#include "main/code_0204e55c.h"
#include "code_0208cfc4.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_02051c24.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f88ac.h"
#include "sound_ids.h"
#include "code_02074a94.h"

CCommuPlayer::CCommuPlayer() {
    EnableFootSteps(0x1cc, 0x18);
    mFieldFlags |= FIELD_ACTOR_FIXED_FOOT_SOUND;
    mTextPrimitive.Init();
}

void CCommuPlayer::Update(s32 frames) {
    Vec2 *position;

    UpdateActorAndTimers(frames);
    if (!mEnabled) {
        return;
    }
    position = GetPosition();
    mTextPrimitive.SetPositionFx(*position);
    mTextPrimitive.Update(frames);
}

void CCommuPlayer::Draw() {
    CFieldActor::Draw();
    if (!mEnabled) {
        return;
    }
    mTextPrimitive.AddToRenderer();
}

void CCommuPlayer::SetCapturingAndShowIcon() {
    SetCapturing();
    if (mIcon.mKind == ACTOR_ICON_POP_UP) {
        return;
    }
    mIcon.Show(ACTOR_ICON_POP_UP);
    gSoundManager.StartSeqArc(SE_COM_TGTCLEAR_01);
}

void CCommuPlayer::HideCapturingIcon() {
    mIcon.Hide();
}

void CCommuPlayer::SetClearingObject(s32 objectId) {
    mMoveState = PLAYER_MOVE_CLEAR_OBJECT;
    mClearingObjectId = objectId;
}

static inline BOOL HasExtraDamageIcon() {
    return (gCommuData.mIconBits & COMMU_ICON_BIT_DAMAGE_CUT) != 0;
}

s32 CCommuPlayer::KnockBack(s32 speedX, s32 speedY, s32 frameCount, s32 damage, s32 invincibleFrames, s32 animId) {
    CCommuPlayer *player = this;
    CCommuDataManager *dataManage;
    s32 aid;
    s32 moveState;
    s32 finalDamage;
    s32 remainder;
    CCommuContext *context;
    CFieldState *state;

    dataManage = gCommuDataManager;
    aid = player->mAid;
    if (aid != dataManage->GetAid()) {
        return 0;
    }
    moveState = player->mMoveState;
    switch (moveState) {
        case PLAYER_MOVE_KNOCKBACK:
        case PLAYER_MOVE_CAPTURE:
        case PLAYER_MOVE_GAME_OVER:
        case 8:
            return 0;
    }
    finalDamage = damage;
    if (HasExtraDamageIcon()) {
        finalDamage *= 25;
        finalDamage /= 10;
        remainder = finalDamage % 10;
        if (remainder > 0) {
            finalDamage = finalDamage - remainder + 10;
        }
        finalDamage = damage - finalDamage / 10;
        if (finalDamage < 1) {
            finalDamage = 1;
        }
    }
    if (player->CFieldPlayer::KnockBack(speedX, speedY, frameCount, finalDamage, invincibleFrames, animId) != 0) {
        context = (CCommuContext *) gFieldContext;
        state = gCommuField->mState;
        if (state == context->GetState(FIELD_STATE_COMMU_TARGET_CLEAR)) {
            context->mNextStateId = FIELD_STATE_NORMAL;
            context->mNextStateArg = 0;
        }
        return 1;
    }
    return 0;
}

void CCommuPlayer::StartMoveBySpeed(struct Vec2 *goal, s32 speed) {
    CCommuPlayer *player = this;
    player->mMover.StartMoveBySpeed(goal, speed);
    player->SetAnim(2, 0);
    player->mMoveState = PLAYER_MOVE_BY_SPEED;
}

void CCommuPlayer::ResetColorAndTimers() {
    mMoveStateTimer = 0;
    mInvincibleTimer = 0;
    SetColor(0x7fff);
    mAlpha = 0x1f;
    ClearSolidColor();
}

void CCommuPlayer::SetPlayerName(s32 aid) {
    CopyStringUpToSize((char *) mTextPrimitive.mPlayerName, gCommuDataManager->GetPlayerName(aid), 0x1f);
    mTextPrimitive.mPlayerNameLength = GetStringLength(mTextPrimitive.mPlayerName);
}

void CCommuPlayer::PrintPlayerName() {
    mTextPrimitive.QueueCommand(COMMU_TEXT_PLAYER_NAME, 0);
}

void CCommuPlayer::ShowText() {
    mTextPrimitive.mIsShown = TRUE;
}

void CCommuPlayer::HideText() {
    mTextPrimitive.mIsShown = FALSE;
}

void CCommuPlayer::PrintContentsMessage(s32 contentsKind) {
    s32 command;

    switch (contentsKind) {
        case CONTENTS_MESSAGE_SPEED_UP:
            command = COMMU_TEXT_FIRST_MESSAGE;
            break;
        case CONTENTS_MESSAGE_DAMAGE_CUT:
            command = COMMU_TEXT_FIRST_MESSAGE + 1;
            break;
        case CONTENTS_MESSAGE_POWER_UP:
            command = COMMU_TEXT_FIRST_MESSAGE + 2;
            break;
        case CONTENTS_MESSAGE_BOOST:
            command = COMMU_TEXT_FIRST_MESSAGE + 3;
            break;
        default:
            command = COMMU_TEXT_FIRST_MESSAGE + 4;
            break;
    }
    mTextPrimitive.QueueCommand(command, 0);
}

void CCommuPlayer::ResetMoveState() {
    CCommuPlayer *player = this;
    s32 moveState;

    player->mMoveStateTimer = 0;
    player->mInvincibleTimer = 0;
    player->SetColor(0x7fff);
    player->mAlpha = 0x1f;
    player->mIcon.Hide();
    player->ClearSolidColor();
    moveState = player->mMoveState;
    if (moveState == PLAYER_MOVE_KNOCKBACK || moveState == 8) {
        player->mMoveState = PLAYER_MOVE_STOPPED;
    }
}

s32 CCommuPlayer::OnTouchPressed(CFieldContext *context, s32 touchX, s32 touchY) {
    return 1;
}
