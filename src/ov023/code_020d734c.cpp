#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0205c000.h"
#include "main/code_02001000.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_02051c24.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"

void CWaterPlayerControl::Init(CWaterPlayer *player) {
    mPlayer = player;
    player->mSpeed = 0x1ccc;
    mPlayer->mMoveState = WATER_PLAYER_MOVE_CONTROL;
    mLastTouchY = 0xff000;
}

void CWaterPlayerControl::Update(CWaterContext *context) {
    CWaterPlayer *player;
    struct Vec2 *position;
    s32 x;
    CWaterPlayer *clearedPlayer;
    s32 moveState;
    struct Vec2 goal;

    player = mPlayer;
    position = player->GetPosition();
    x = position->mX;
    goal.mY = position->mY;
    goal.mX = x;
    clearedPlayer = mPlayer;
    clearedPlayer->mFlags = clearedPlayer->mFlags & ~WATER_PLAYER_DOUBLE_TAP;
    moveState = context->mPlayer.mMoveState;
    if (moveState != WATER_PLAYER_MOVE_CONTROL && moveState != WATER_PLAYER_MOVE_RETURN) {
        return;
    }
    UpdateDoubleTap(context);
    if (UpdateTouchGoal() == TRUE) {
        goal.mX = mGoalX;
        goal.mY = mGoalY;
    }
    mPlayer->MoveTowardX(&goal);
}

BOOL CWaterPlayerControl::UpdateTouchGoal() {
    CTouchPanel *touch __attribute__((aligned(4))) = gTouchInput.GetTouchPanel();
    BOOL moved = FALSE;
    if (touch->mDown != 0) {
        Vec2 pos = *mPlayer->GetPosition();
        s32 dx = (touch->mY << 0xc) - pos.mX;
        s32 dy = pos.mY - pos.mY;
        s32 dist = dx < 0 ? -dx : dx;
        if (dist >= 0x8000) {
            s32 step = 0xa000;
            if (dx <= 0) {
                step = -step;
            }
            mGoalX = pos.mX + step;
            mGoalY = pos.mY + dy;
            moved = TRUE;
        }
    }
    return moved;
}

s32 CWaterPlayerControl::UpdateDoubleTap(CWaterContext *context) {
    s32 timer;
    CWaterPlayer *player;
    s32 touchX;
    s32 touchY;
    CTouchPanel *touch;
    Vec2 delta;

    touch = gTouchInput.GetTouchPanel();
    if ((mPlayer->mFlags & WATER_PLAYER_JUST_HIT) == 0) {
        if (touch->mDown != 0) {
            touchY = touch->mY << 0xc;
            touchX = touch->mX << 0xc;
            if (touch->mPressed != 0) {
                delta.mX = mLastTouchX - touchX;
                delta.mY = mLastTouchY - touchY;
                if (delta.LengthSquared() < 0x90000) {
                    player = mPlayer;
                    player->mFlags = player->mFlags | WATER_PLAYER_DOUBLE_TAP;
                }
            }
            mLastTouchX = touchX;
            mLastTouchY = touchY;
            mDoubleTapTimer = 0x14;
        } else {
            timer = mDoubleTapTimer;
            if (timer != 0) {
                mDoubleTapTimer = timer - 1;
            } else {
                mLastTouchY = 0xff000;
            }
        }
    }
    return 0;
}
