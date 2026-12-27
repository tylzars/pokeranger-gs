#include "main/code_020596a0.h"
#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02012fe8.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_02105c30.h"
#include "registers.h"
#include "g3_inlines.h"

void CaptureComboCounter::Update(s32 frames) {
    for (s32 i = 0; i < 3; i++) {
        mNumbers[i].Update(frames);
    }
    mSymbolActor.Update(frames);
    mSlidingActor.Update(frames);
    if (mShowTimer != 0) {
        mShowTimer--;
        if (mShowTimer <= 17) {
            if (mShowTimer <= 17 && mShowTimer >= 13) {
                mSymbolActor.mAlpha = (17 - mShowTimer) * 31 / 5;
            } else {
                mSymbolActor.mAlpha = 31;
            }
        }
        if (mShowTimer <= 3 && mShowTimer > 1) {
            mSymbolActor.SetPositionXY(0x1f000, 0xc000);
        } else {
            mSymbolActor.SetPositionXY(0x1f000, 0xb000);
        }
        if (mShowTimer > 4) {
            mNumbers[0].SetPosition(0xc000, (14 - (mShowTimer - 4) * 24 / 6) << 12, 13);
        } else if (mShowTimer <= 3 && mShowTimer > 1) {
            mNumbers[0].SetPosition(0xc000, 0xf000, 13);
        } else {
            mNumbers[0].SetPosition(0xc000, 0xe000, 13);
        }
        if (mNumbers[0].mNumber > 2) {
            if (mShowTimer > 6) {
                mNumbers[1].SetAlpha((mShowTimer - 6) * 31 / 6);
                mNumbers[1].SetPosition(0xc000, 0xe000, 13);
            } else {
                mNumbers[1].SetPosition(-0x4a000, 0x2000, 13);
            }
        }
        if (mShowTimer == 4 && mNumbers[0].mNumber % 5 == 0) {
            mNumbers[2].SetAlpha(31);
            mZoomTimer = 16;
        }
    } else if (mIsHidePending != FALSE) {
        if (mHideTimer-- == 0) {
            struct Vec2 numberTarget;
            struct Vec2 symbolTarget;
            struct Vec2 slideTarget;

            numberTarget.mX = -0x4a000;
            numberTarget.mY = 0x2000;
            mNumbers[0].StartMove(numberTarget, 10);
            symbolTarget.mX = -0x2b000;
            symbolTarget.mY = 0xb000;
            mSymbolActor.mMover.StartMoveByFrames(&symbolTarget, 10);
            slideTarget.mX = -0x4a000;
            slideTarget.mY = 0x18000;
            mSlidingActor.mMover.StartMoveByFrames(&slideTarget, 10);
            mIsHidePending = FALSE;
        }
    }
    if (mZoomTimer != 0) {
        mNumbers[2].SetPosition(0xc000, 0xe000, 13);

        s32 scale = (16 - mZoomTimer) * 10 / 16 * 0x199 + 0x1000;

        mNumbers[2].SetScale(scale, scale);
        mNumbers[2].SetAlpha(mZoomTimer * 31 / 16);
        mZoomTimer--;
    } else {
        mNumbers[2].SetPosition(-0x4a000, 0xe000, 13);
    }
}

void CaptureComboCounter::Draw() {

    if (mNumbers[0].mNumber <= 1) {
        return;
    }
    for (s32 index = 0; index < 3; index++) {
        mNumbers[index].Draw();
    }
    mSymbolActor.Draw();
    mSlidingActor.Draw();
}

void CaptureComboCounter::ShowCount(s32 count, BOOL showsZeros) {
    CActor *slidingActor;
    Vec2 slideTarget;

    mHideTimer = 0;
    if (count == 2) {
        slidingActor = &mSlidingActor;
        slidingActor->SetPositionXY(-0x4a000, 0x18000);
        slideTarget.mX = 0;
        slideTarget.mY = 0x18000;
        mSlidingActor.mMover.StartMoveByFrames(&slideTarget, 7);
        mSymbolActor.mAlpha = 0;
        mShowTimer = 0x18;
        mZoomTimer = 0;
        mNumbers[1].SetAlpha(0);
    } else {
        mSymbolActor.mAlpha = 0x1f;
        mShowTimer = 0xc;
        mNumbers[1].SetAlpha(0x1f);
        mNumbers[1].SetNumber(count - 1, showsZeros);
    }
    mNumbers[2].SetNumber(count, showsZeros);
    mNumbers[0].SetPosition(0xc000, -0xc000, 0xd);
    mNumbers[0].SetNumber(count, showsZeros);
    mIsHidePending = FALSE;
}

void CaptureComboCounter::StartHide(s32 delayFrames) {
    mHideTimer = delayFrames;
    mIsHidePending = TRUE;
}

void CaptureComboCounter::Hide() {
    mHideTimer = 0;
    ShowCount(1, FALSE);
}

void CCaptureParticle::Update(s32 unused) {
    s32 velocityY;
    s32 positionY;

    velocityY = mVelocityY;
    positionY = mY;
    mX = mX + mVelocityX;
    mY = velocityY + positionY;
    mVelocityX = mVelocityX + mAccelerationX;
    mVelocityY = mVelocityY + mAccelerationY;
}

void CCaptureParticle::Draw() {
    gRenderer.AddDrawable(this);
}

s32 CCaptureParticle::SetupDraw(s32 depth, struct Vec2 *camera) {
    s32 positionY;
    s32 scaleY;

    G3_RestoreMtx(0);
    positionY = mY;
    G3_Translate(mX >> 0xc, positionY >> 0xc, depth + 1);
    scaleY = mScaleY;
    G3_Scale(mScaleX, scaleY, 0x1000);
    return 1;
}

void CCaptureParticle::SubmitDraw(IDrawableListener *listener) {
    reg_G3_TEXIMAGE_PARAM = 0;
    G3_PolygonAttr(0, 0, 3, 0x1f, 0x1f, 0);
    G3_Color(mColor);
    G3_Begin(1);
    G3_Vtx(-2, -2, 0);
    reg_G3_VTX_XY = 0x10002fffe;
    reg_G3_VTX_XY = -0xfffdfffe;
    G3_VtxXY(2, -2);
    G3_End();
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}
