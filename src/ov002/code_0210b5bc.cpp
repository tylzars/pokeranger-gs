#include "unk_plain_types.h"
#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "ov002/code_02108eac.h"
#include "ov002/code_02109600.h"
#include "main/code_0200ab40.h"
#include "main/code_0201ab68.h"
#include "ov002/code_02109980.h"
#include "ov002/code_0210a7b0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d1b80_ov002.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "registers.h"
#include "types.h"
#include "main/code_02028e3c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204d88c.h"
#include "main/code_0204ac88.h"
#include "code_02094ec4.h"
#include "code_02079c48.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020db61c.h"
#include "ov002/code_0211192c.h"
#include "code_0208cf44.h"
#include "code_0208d024.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_0205167c.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020f94d4.h"
#include "main/code_02047974.h"
#include "main/code_02012fe8.h"
#include "main/code_0204e55c.h"
#include "main/code_02062d28.h"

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
    mTextPrimitive.SetPositionFx(*(Vec2 *) &position->mX);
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
    if (mIcon.mKind == 4) {
        return;
    }
    mIcon.Show(4);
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
    return (gCommuData.mIconBits & 2) != 0;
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
        if (state == context->GetState(0x18)) {
            context->mNextStateId = 1;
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
