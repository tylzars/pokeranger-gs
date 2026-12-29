#include "Capture/Upper/CaptureUpperPartyScreen.h"
#include "Capture/CaptureActorDataManage.h"
#include "System/TouchPanel.h"
#include "Capture/Player/CapturePlayer.h"
#include "sound_ids.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

CCapturePichuSupportBigIcon::CCapturePichuSupportBigIcon() {}

CCapturePichuSupportBigIcon::~CCapturePichuSupportBigIcon() {}

void CCapturePichuSupportBigIcon::ResetIcon() {
    mFlags = 0;
    mBounceGravity = 0;
    mState = PICHU_SUPPORT_ICON_STATE_HIDDEN;
}

void NopCapturePichuSupportBigIcon(CCapturePichuSupportBigIcon *bigIcon) {}

void CCapturePichuSupportBigIcon::Load() {
    SetData(gCaptureActorDataManage.FindData(FILE_CAPTURE_PICHU_BIG_ICON_ACTOR, 0xff,
                                             ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL |
                                                 ACTOR_LOAD_NO_PLAIN_CELLS),
            NULL);
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x1028;
}

void CCapturePichuSupportBigIcon::Update(s32 frames) {
    Vec2 dropPos;
    Vec2 centerPos;
    s32 scale;

    if (!(mFlags & PICHU_SUPPORT_ICON_ACTIVE)) {
        return;
    }
    mFlags &= ~PICHU_SUPPORT_ICON_TAPPED;
    switch (mState) {
        case PICHU_SUPPORT_ICON_STATE_RISE:
            if (IsMoving() == 0) {
                StartBounce();
                gSoundManager.StartSeqArc(SE_CAP_PARTNER_IN);
                mState = PICHU_SUPPORT_ICON_STATE_BOUNCE;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_BOUNCE:
            if (mHeightMotion.mBaseHeight + mHeightMotion.mOffset >= 0x28000) {
                SetAnim(PICHU_BIG_ICON_ANIM_BOUNCE, 0);
            }
            if (!IsBouncing()) {
                dropPos.mX = GetPosition()->mX;
                dropPos.mY = 0xb0000;
                mMover.StartMoveByFrames(&dropPos, 0xa);
                mState = PICHU_SUPPORT_ICON_STATE_SETTLE;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_SETTLE:
            if (IsMoving() == 0) {
                SetAnim(PICHU_BIG_ICON_ANIM_WAIT, 0);
                mFrames = 0;
                mState = PICHU_SUPPORT_ICON_STATE_WAIT_TAP;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_WAIT_TAP:
            if (IsTapped(GetPosition()) == TRUE) {
                SetAnim(PICHU_BIG_ICON_ANIM_NORMAL, 0);
                mHeightMotion.StartJump(0x8000, 0x14, 0);
                gSoundManager.StartStreamTwin(STRM_PV_172, 0x40);
                mFlags |= PICHU_SUPPORT_ICON_TAPPED;
                mFrames = 0;
                mState = PICHU_SUPPORT_ICON_STATE_TAPPED;
            } else if (!(gCurrentCaptureContext->mScriptedMode & 1) && ShouldSink() == TRUE) {
                StartSink();
                mState = PICHU_SUPPORT_ICON_STATE_SUNK;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_SUNK:
            if (IsMoving() == 0 && ShouldSink() == FALSE) {
                StartRise(0xb0000);
                mState = PICHU_SUPPORT_ICON_STATE_RISE_AGAIN;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_RISE_AGAIN:
            if (IsMoving() == 0) {
                SetAnim(PICHU_BIG_ICON_ANIM_WAIT, 0);
                mFrames = 0;
                mState = PICHU_SUPPORT_ICON_STATE_WAIT_TAP;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_TAPPED:
            if (!mHeightMotion.IsActive()) {
                SetAnim(PICHU_BIG_ICON_ANIM_WAIT, 0);
                mFrames = 0;
                mState = PICHU_SUPPORT_ICON_STATE_PAUSE;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_PAUSE:
            mFrames++;
            if (mFrames >= 0xf) {
                SetAnim(PICHU_BIG_ICON_ANIM_TAPPED_END, 0);
                mState = PICHU_SUPPORT_ICON_STATE_WAIT_ANIM;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_WAIT_ANIM:
            if (mAnimPlayer.IsAnimEnded() == 1) {
                centerPos.mX = 0x80000;
                centerPos.mY = 0x60000;
                mMover.StartMoveByFrames(&centerPos, 0x2d);
                gSoundManager.StartSeqArc(SE_CAP_PARTNER_OUT);
                mHeightMotion.StartJump(0x40000, 0x2d, 0);
                mFrames = 0;
                mState = PICHU_SUPPORT_ICON_STATE_FLY;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_FLY:
            mFrames++;
            scale = FIXED12_UNIT - mFrames * 0x999 / 0x2d;
            mDrawImp.mScaleX = scale;
            mDrawImp.mScaleY = scale;
            if (IsMoving() == 0) {
                SetPositionXY(0xc0000, 0xf0000);
                mFlags &= ~PICHU_SUPPORT_ICON_ACTIVE;
                mState = PICHU_SUPPORT_ICON_STATE_HIDDEN;
            }
            break;
        case PICHU_SUPPORT_ICON_STATE_LEAVE:
            if (IsMoving() == 0) {
                mFlags &= ~PICHU_SUPPORT_ICON_ACTIVE;
                mState = PICHU_SUPPORT_ICON_STATE_HIDDEN;
            }
            break;
    }
    CActor::Update(frames);
    UpdateBounce();
}

void CCapturePichuSupportBigIcon::Draw() {
    if ((mFlags & PICHU_SUPPORT_ICON_ACTIVE) == 0) {
        return;
    }
    CActor::Draw();
}

void CCapturePichuSupportBigIcon::StartRise(s32 targetY) {
    CCapturePichuSupportBigIcon *icon = this;
    Vec2 targetPos;

    icon->SetPositionXY(0xc0000, 0xf0000);
    icon->mDrawImp.mScaleX = FIXED12_UNIT;
    icon->mDrawImp.mScaleY = FIXED12_UNIT;
    targetPos.mX = 0xc0000;
    targetPos.mY = targetY;
    icon->StartMoveBySpeed(&targetPos, 0x8000);
    icon->SetAnim(PICHU_BIG_ICON_ANIM_NORMAL, 0);
    icon->mFrames = 0;
}

void CCapturePichuSupportBigIcon::StartEnter() {
    StartRise(0xc0000);
    mFlags = mFlags | PICHU_SUPPORT_ICON_ACTIVE;
    mState = PICHU_SUPPORT_ICON_STATE_RISE;
}

void CCapturePichuSupportBigIcon::StartSink() {
    Vec2 targetPos;

    SetAnim(PICHU_BIG_ICON_ANIM_NORMAL, 0);
    targetPos.mX = GetPosition()->mX;
    targetPos.mY = 0xf0000;
    StartMoveBySpeed(&targetPos, 0x8000);
}

void CCapturePichuSupportBigIcon::StartLeave() {
    s32 state;

    state = mState;
    if (!(state == PICHU_SUPPORT_ICON_STATE_HIDDEN || state == PICHU_SUPPORT_ICON_STATE_FLY ||
          state == PICHU_SUPPORT_ICON_STATE_LEAVE)) {
        StartSink();
        mState = PICHU_SUPPORT_ICON_STATE_LEAVE;
    }
}

void CCapturePichuSupportBigIcon::Reshow() {
    mFlags = mFlags | PICHU_SUPPORT_ICON_ACTIVE;
    SetAnim(PICHU_BIG_ICON_ANIM_NORMAL, 0);
    mState = PICHU_SUPPORT_ICON_STATE_SUNK;
}

static inline BOOL BoxContainsXY(s32 x, s32 y, s32 left, s32 top, s32 width, s32 height) {
    if (x >= left && x < left + width && y >= top && y < top + height) {
        return TRUE;
    }
    return FALSE;
}

BOOL CCapturePichuSupportBigIcon::IsTapped(Vec2 *center) {
    BOOL isChoosing;
    CTouchPanel *panel;
    s32 touchX;
    s32 touchY;
    s32 unused7;
    BOOL isInside;

    if (GetPlayerManage()->mPlayers[0]->mAssistState == CAPTURE_ASSIST_CHOOSING) {
        isChoosing = TRUE;
    } else {
        isChoosing = FALSE;
    }
    if (isChoosing == FALSE) {
        panel = gTouchInput.GetTouchPanel();
        if (panel->mPressed != 0) {
            touchY = panel->mY << 0xc;
            touchX = panel->mX << 0xc;
            isInside = BoxContainsXY(touchX, touchY, center->mX - 0x8000, center->mY - 0x10000, 0x20000, 0x30000);
            if (isInside == TRUE) {
                return TRUE;
            }
        }
    }
    return FALSE;
}
