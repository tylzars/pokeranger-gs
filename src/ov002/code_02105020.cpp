#include "unk_plain_types.h"
#include "ov002/code_0210132c.h"
#include "main/code_02003060.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_02105590.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02074a94.h"

CFieldPlayerGauge::CFieldPlayerGauge() {
    mTouchable.mListener = this;
    mTouchable.mPriority = 0x9000;
    mButtonable.mListener = this;
}

void CFieldPlayerGauge::UpdateGauge(s32 frames) {
    CPlayerGauge::UpdateGauge(frames);
    gFieldTouchManage.Add(&mTouchable, TRUE);
    gFieldButtonManage.Add(&mButtonable, TRUE);
}

static inline BOOL CanUsePlayerGauge(CFieldContext *context) {
    BOOL canUse = TRUE;
    if (context->mStateId != FIELD_STATE_NORMAL || context->mNextStateId != FIELD_STATE_NONE) {
        canUse = FALSE;
    } else if (context->GetPlayer(-1)->mRideKind < 0) {
        if (context->GetPlayer(-1)->mMoveState != PLAYER_MOVE_STOPPED &&
            context->GetPlayer(-1)->mMoveState != PLAYER_MOVE_WALK) {
            canUse = FALSE;
        }
    } else if (context->GetPlayer(-1)->mRideActionState != RIDE_ACTION_NONE) {
        canUse = FALSE;
    }
    return canUse;
}

BOOL CFieldPlayerGauge::IsTouchHit(s32 x, s32 y) {
    struct Vec2 worldPoint;
    struct Vec2 screenPoint;

    worldPoint.mX = x;
    worldPoint.mY = y;
    WorldToScreen(&gFieldContext->mCamera.mCamera.mPos, &worldPoint, &screenPoint);
    mButtonable.mTouchState = CheckEnabledButtonTouchAt(screenPoint.mX >> 12, screenPoint.mY >> 12, FALSE);
    switch (mButtonable.mTouchState) {
        case PLAYER_GAUGE_BUTTON_LEFT:
            return TRUE;
        case PLAYER_GAUGE_BUTTON_RIGHT:
            return TRUE;
    }
    return FALSE;
}

s32 CFieldPlayerGauge::OnTouchPressed(CFieldContext *context, s32 x, s32 y) {
    if (CanUsePlayerGauge(context)) {
        PressButton(mButtonable.mTouchState);
        switch (mButtonable.mTouchState) {
            case PLAYER_GAUGE_BUTTON_LEFT:
                if (mButtonVariant == 0) {
                    context->mTouchFlags.mStartsSign = TRUE;
                } else {
                    context->mTouchFlags.mStartsGetoff = TRUE;
                }
                break;
            case PLAYER_GAUGE_BUTTON_RIGHT:
                context->mTouchFlags.mStartsMenu = TRUE;
                break;
        }
    }
    return 1;
}

s32 CFieldPlayerGauge::OnTouchReleased(CFieldContext *context, s32 x, s32 y) {
    return 1;
}

void CFieldPlayerGauge::OnTouchExited(CFieldContext *context, s32 x, s32 y) {}

s32 CFieldPlayerGauge::OnTouchHeld(CFieldContext *context, s32 x, s32 y) {
    return 1;
}

u16 CFieldPlayerGauge::GetWantedKeys(u16 activeKeys) {
    return PAD_KEY_R | PAD_KEY_L;
}

u16 CFieldPlayerGauge::OnKeyPressed(CFieldContext *context, u16 pressedKeys) {
    if (mState == PLAYER_GAUGE_STATE_SHOWN && CanUsePlayerGauge(context)) {
        if (IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) != 0 && (pressedKeys & PAD_KEY_R)) {
            PressButton(PLAYER_GAUGE_BUTTON_RIGHT);
            context->mTouchFlags.mStartsMenu = TRUE;
            return PAD_KEY_R;
        }
        if (IsButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT) != 0 && (pressedKeys & PAD_KEY_L)) {
            PressButton(PLAYER_GAUGE_BUTTON_LEFT);
            if (mButtonVariant == 0) {
                context->mTouchFlags.mStartsSign = TRUE;
            } else {
                context->mTouchFlags.mStartsGetoff = TRUE;
            }
            return PAD_KEY_L;
        }
    }
    return 0;
}

u16 CFieldPlayerGauge::OnKeyHeld(CFieldContext *context, u16 downKeys) {
    return 0;
}

u16 CFieldPlayerGauge::OnKeyReleased(CFieldContext *context, u16 downKeys) {
    return 0;
}

u16 CFieldPlayerGauge::OnKeyRepeated(CFieldContext *context, u16 downKeys) {
    return 0;
}
