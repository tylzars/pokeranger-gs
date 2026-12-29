#include "Capture/Assist/CapturePichuSupportBigIconBounce.h"
#include "Capture/Player/CapturePlayer.h"
#include "Capture/Upper/CaptureUpperPartyScreen.h"
#include "Script/MessageSyscalls.h"

void CCapturePichuSupportBigIcon::StartBounce() {
    mBounceSpeed = 0x8000;
    mBounceGravity = 0x800;
}

void CCapturePichuSupportBigIcon::UpdateBounce() {
    s32 gravity;
    s32 height;
    s32 speed;
    s32 newHeight;

    gravity = mBounceGravity;
    if (gravity == 0) {
        return;
    }
    height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    speed = mBounceSpeed - gravity;
    mBounceSpeed = speed;
    newHeight = height + speed;
    if (newHeight < 0) {
        newHeight = 0;
        mBounceGravity = newHeight;
    } else if (newHeight > 0x28000) {
        newHeight = (newHeight - 0x28000 >> 1) + 0x28000;
    }
    mHeightMotion.mBaseHeight = newHeight;
}

BOOL CCapturePichuSupportBigIcon::ShouldSink() {
    CCapturePlayer *player;
    s32 isDrawing __attribute__((aligned(4)));

    player = GetPlayerManage()->mPlayers[0];
    isDrawing = player->mStylerLine.CLineBase::mPointCount != 0;
    if (isDrawing != 0 || (player->mAssistState == CAPTURE_ASSIST_NONE) == FALSE ||
        gPlayerGauge->mState != PLAYER_GAUGE_STATE_SHOWN) {
        return TRUE;
    }
    return FALSE;
}

void CCapturePichuSupportBigIcon::Disable() {
    CCapturePichuSupportBigIcon *self = this;
    self->SetPositionAndHeight(0xc0000, 0xf0000, 0);
    self->mDrawImp.mScaleX = FIXED12_UNIT;
    self->mDrawImp.mScaleY = FIXED12_UNIT;
    self->mHeightMotion.StartJump(0, 0, 0);
    self->mBounceGravity = 0;
    self->mFlags = 0;
    self->CActor::Update(1);
}
