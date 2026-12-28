#include "unk_plain_types.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020d9970.h"
#include "main/code_0205787c.h"
#include "main/code_0204e55c.h"
#include "main/code_0206149c.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020f37b8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02053858.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020e91e8_ov003.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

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
    self->mDrawImp.mScaleX = 0x1000;
    self->mDrawImp.mScaleY = 0x1000;
    self->mHeightMotion.StartJump(0, 0, 0);
    self->mBounceGravity = 0;
    self->mFlags = 0;
    self->CActor::Update(1);
}

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
