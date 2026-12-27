#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_02106744.h"
#include "main/code_02012214.h"
#include "ov003/code_020f3408.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov003/code_020db134.h"
#include "main/code_02023f64.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d0c58.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_0201071c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02052d68.h"
#include "main/code_02055370.h"
#include "main/code_0205d0e8.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02053858.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "ov003/code_020ed44c.h"
#include "main/code_02001000.h"

CCapturePichuSupportBigIcon::CCapturePichuSupportBigIcon() {}

CCapturePichuSupportBigIcon::~CCapturePichuSupportBigIcon() {}

void CCapturePichuSupportBigIcon::ResetIcon() {
    mFlags = 0;
    mBounceGravity = 0;
    mState = 0;
}

void NopCapturePichuSupportBigIcon(CCapturePichuSupportBigIcon *bigIcon) {}

void CCapturePichuSupportBigIcon::Load() {
    SetData(gCaptureActorDataManage.FindData(0x1aae, 0xff, 0x4c), NULL);
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x1028;
}

void CCapturePichuSupportBigIcon::Update(s32 frames) {
    Vec2 dropPos;
    Vec2 centerPos;
    s32 scale;

    if (!(mFlags & 1)) {
        return;
    }
    mFlags &= ~2;
    switch (mState) {
        case 2:
            if (IsMoving() == 0) {
                StartBounce();
                gSoundManager.StartSeqArc(SE_CAP_PARTNER_IN);
                mState = 3;
            }
            break;
        case 3:
            if (mHeightMotion.mBaseHeight + mHeightMotion.mOffset >= 0x28000) {
                SetAnim(2, 0);
            }
            if (!IsBouncing()) {
                dropPos.mX = GetPosition()->mX;
                dropPos.mY = 0xb0000;
                mMover.StartMoveByFrames(&dropPos, 0xa);
                mState = 0xc;
            }
            break;
        case 0xc:
            if (IsMoving() == 0) {
                SetAnim(4, 0);
                mFrames = 0;
                mState = 4;
            }
            break;
        case 4:
            if (IsTapped(GetPosition()) == TRUE) {
                SetAnim(1, 0);
                mHeightMotion.StartJump(0x8000, 0x14, 0);
                gSoundManager.StartStreamTwin(STRM_PV_172, 0x40);
                mFlags |= 2;
                mFrames = 0;
                mState = 5;
            } else if (!(gCurrentCaptureContext->mScriptedMode & 1) && ShouldSink() == TRUE) {
                StartSink();
                mState = 0xa;
            }
            break;
        case 0xa:
            if (IsMoving() == 0 && ShouldSink() == FALSE) {
                StartRise(0xb0000);
                mState = 0xb;
            }
            break;
        case 0xb:
            if (IsMoving() == 0) {
                SetAnim(4, 0);
                mFrames = 0;
                mState = 4;
            }
            break;
        case 5:
            if (!mHeightMotion.IsActive()) {
                SetAnim(4, 0);
                mFrames = 0;
                mState = 6;
            }
            break;
        case 6:
            mFrames++;
            if (mFrames >= 0xf) {
                SetAnim(8, 0);
                mState = 7;
            }
            break;
        case 7:
            if (mAnimPlayer.IsAnimEnded() == 1) {
                centerPos.mX = 0x80000;
                centerPos.mY = 0x60000;
                mMover.StartMoveByFrames(&centerPos, 0x2d);
                gSoundManager.StartSeqArc(SE_CAP_PARTNER_OUT);
                mHeightMotion.StartJump(0x40000, 0x2d, 0);
                mFrames = 0;
                mState = 8;
            }
            break;
        case 8:
            mFrames++;
            scale = 0x1000 - mFrames * 0x999 / 0x2d;
            mDrawImp.mScaleX = scale;
            mDrawImp.mScaleY = scale;
            if (IsMoving() == 0) {
                SetPositionXY(0xc0000, 0xf0000);
                mFlags &= ~1;
                mState = 0;
            }
            break;
        case 9:
            if (IsMoving() == 0) {
                mFlags &= ~1;
                mState = 0;
            }
            break;
    }
    CActor::Update(frames);
    UpdateBounce();
}

void CCapturePichuSupportBigIcon::Draw() {
    if ((mFlags & 1) == 0) {
        return;
    }
    CActor::Draw();
}

void CCapturePichuSupportBigIcon::StartRise(s32 targetY) {
    CCapturePichuSupportBigIcon *icon = this;
    Vec2 targetPos;

    icon->SetPositionXY(0xc0000, 0xf0000);
    icon->mDrawImp.mScaleX = 0x1000;
    icon->mDrawImp.mScaleY = 0x1000;
    targetPos.mX = 0xc0000;
    targetPos.mY = targetY;
    icon->StartMoveBySpeed(&targetPos, 0x8000);
    icon->SetAnim(1, 0);
    icon->mFrames = 0;
}

void CCapturePichuSupportBigIcon::StartEnter() {
    StartRise(0xc0000);
    mFlags = mFlags | 1;
    mState = 2;
}

void CCapturePichuSupportBigIcon::StartSink() {
    Vec2 targetPos;

    SetAnim(1, 0);
    targetPos.mX = GetPosition()->mX;
    targetPos.mY = 0xf0000;
    StartMoveBySpeed(&targetPos, 0x8000);
}

void CCapturePichuSupportBigIcon::StartLeave() {
    s32 state;

    state = mState;
    if (!(state == 0 || state == 8 || state == 9)) {
        StartSink();
        mState = 9;
    }
}

void CCapturePichuSupportBigIcon::Reshow() {
    mFlags = mFlags | 1;
    SetAnim(1, 0);
    mState = 0xa;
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
