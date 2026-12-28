#include "types.h"
#include "main/code_02019e94.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02008470.h"
#include "main/code_0201ab68.h"
#include "main/oam_entry.h"

#pragma optimization_level 3

CMenuButton::CMenuButton() {
    mKind = MENU_KIND_BUTTON;
    mCell.ResetDrawParams();
    mIsMoving = FALSE;
}

CMenuButton::~CMenuButton() {}

void CMenuButton::Update(s32 updateArg) {
    mCell.AdvanceAnimation();
    AdvanceMove();
}

void CMenuButton::AdvanceMove() {
    s32 delay;
    s32 timer;
    s32 moveY;

    if (mIsMoving != TRUE) {
        return;
    }
    delay = mMoveDelayTimer;
    if (delay > 0) {
        mMoveDelayTimer = delay - 1;
        return;
    }
    mMoveX = mMoveX + mMoveXPerFrame;
    mMoveY = mMoveY + mMoveYPerFrame;
    timer = mMoveTimer;
    if (timer != 0) {
        mMoveTimer = timer - 1;
    }
    if (mMoveTimer == 0) {
        mIsMoving = FALSE;
        mMoveX = mTargetX;
        mMoveY = mTargetY;
    }
    moveY = mMoveY;
    mX = mMoveX >> 0xc;
    mY = moveY >> 0xc;
}

void CMenuButton::Draw() {
    if (mVisible == 0) {
        return;
    }
    OamBuffer *oamBuffer = mMenu->mScreen == 0 ? gScreenOamBuffers : &gScreenOamBuffers[1];
    Vec2WithConstructors position(mX << 0xc, mY << 0xc);
    s32 vramMode = reg_GX_DISPCNT & 0x300010;
    mCell.DrawToOamBuffer(vramMode, oamBuffer, &position);
}

void CMenuButton::OnHit(s32 unused, s32 unusedSecond) {}

void CMenuButton::InitCell(s32 fileIndex, s32 seqIndex) {
    mCell.mFiles = mMenu->mObjFiles[fileIndex];
    mCell.SetAnimation(seqIndex, 0x1000, 0);
}

void CMenuButton::SetAnimation(s32 seqIndex) {
    if (seqIndex == mCell.mSourceIndex) {
        return;
    }
    mCell.SetAnimation(seqIndex, 0x1000, 0);
}

void CMenuButton::SetTouchableAndDrawLayer(BOOL isTouchable, s32 drawLayer) {
    mTouchable = isTouchable;
    mDrawLayer = drawLayer;
}

void CMenuButton::SetScale(s32 scaleX, s32 scaleY) {
    mCell.mScaleX = scaleX;
    mCell.mScaleY = scaleY;
}

void CMenuButton::EnableBlend() {
    mCell.mIsBlended = TRUE;
}

void CMenuButton::DisableBlend() {
    mCell.mIsBlended = FALSE;
}

void CMenuButton::StartMove(s32 x, s32 y, s32 frames) {
    frames = frames > 0 ? frames : 1;
    mIsMoving = TRUE;
    mTargetX = x * 0x1000;
    mTargetY = y * 0x1000;
    mMoveX = mX * 0x1000;
    mMoveY = mY * 0x1000;
    mMoveTimer = frames;
    mMoveDelayTimer = 0;
    mMoveXPerFrame = (mTargetX - mMoveX) / mMoveTimer;
    mMoveYPerFrame = (mTargetY - mMoveY) / mMoveTimer;
    AdvanceMove();
}
