#include "main/code_0201a78c.h"
#include "main/code_02019e94.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201ab68.h"
#include "main/code_02019218.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"

#pragma optimization_level 3

CMenuButton::CMenuButton() {
    mKind = MENU_KIND_BUTTON;
    mCell.ResetDrawParams();
    mIsMoving = FALSE;
}

CMenuButton::~CMenuButton() {}

void CMenuButton::Update(s32 a1) {
    mCell.AdvanceAnimation();
    AdvanceMove();
}

void CMenuButton::AdvanceMove() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mIsMoving != TRUE) {
        return;
    }
    v1 = mMoveDelayTimer;
    if (v1 > 0) {
        mMoveDelayTimer = v1 - 1;
        return;
    }
    mMoveX = mMoveX + mMoveXPerFrame;
    mMoveY = mMoveY + mMoveYPerFrame;
    v2 = mMoveTimer;
    if (v2 != 0) {
        mMoveTimer = v2 - 1;
    }
    if (mMoveTimer == 0) {
        mIsMoving = FALSE;
        mMoveX = mTargetX;
        mMoveY = mTargetY;
    }
    v3 = mMoveY;
    mX = mMoveX >> 0xc;
    mY = v3 >> 0xc;
}

void CMenuButton::Draw() {
    if (mVisible == 0) {
        return;
    }
    OamBuffer *d = mMenu->mScreen == 0 ? gScreenOamBuffers : &gScreenOamBuffers[1];
    Unk020031acB sp0(mX << 0xc, mY << 0xc);
    s32 m = reg_GX_DISPCNT & 0x300010;
    mCell.DrawToOamBuffer(m, d, &sp0);
}

void CMenuButton::OnHit(s32 a1, s32 a2) {}

void CMenuButton::InitCell(s32 a1, s32 a2) {
    mCell.mFiles = mMenu->mObjFiles[a1];
    mCell.SetAnimation(a2, 0x1000, 0);
}

void CMenuButton::SetAnimation(s32 a1) {
    if (a1 == mCell.mSourceIndex) {
        return;
    }
    mCell.SetAnimation(a1, 0x1000, 0);
}

void CMenuButton::SetTouchableAndDrawLayer(s32 a1, s32 a2) {
    mTouchable = a1;
    mDrawLayer = a2;
}

void CMenuButton::SetScale(s32 a1, s32 a2) {
    mCell.mScaleX = a1;
    mCell.mScaleY = a2;
}

void CMenuButton::func_0201a9a8() {
    mCell.mUnk_84 = 1;
}

void CMenuButton::func_0201a9b4() {
    mCell.mUnk_84 = 0;
}

void CMenuButton::StartMove(s32 a1, s32 a2, s32 a3) {
    a3 = a3 > 0 ? a3 : 1;
    mIsMoving = TRUE;
    mTargetX = a1 * 0x1000;
    mTargetY = a2 * 0x1000;
    mMoveX = mX * 0x1000;
    mMoveY = mY * 0x1000;
    mMoveTimer = a3;
    mMoveDelayTimer = 0;
    mMoveXPerFrame = (mTargetX - mMoveX) / mMoveTimer;
    mMoveYPerFrame = (mTargetY - mMoveY) / mMoveTimer;
    AdvanceMove();
}
