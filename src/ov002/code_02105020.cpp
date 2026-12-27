#include "unk_plain_types.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "main/code_02003060.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_02101bac.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "types.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_02104334.h"
#include "main/code_02011414.h"
#include "main/code_02059f14.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020db61c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02058300.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0205aab0.h"
#include "main/code_02012314.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_02023108.h"
#include "registers.h"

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
    if (context->mStateId != 1 || context->mNextStateId != 0) {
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
