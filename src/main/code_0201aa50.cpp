#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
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
#include "unk_plain_types.h"
#include "gx_obj_vram_mode.h"
#include "code_02069274.h"
#include "code_020744a4.h"
#include "main/code_02008470.h"
#include "main/code_02016d6c.h"
#include "main/code_02006cf8.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

#pragma optimization_level 3

CMenuLabel::CMenuLabel() {
    mKind = MENU_KIND_LABEL;
    mText = 0;
    mIsMoving = FALSE;
}

CMenuLabel::~CMenuLabel() {}

void CMenuLabel::Update(s32 a1) {
    AdvanceMove();
}

void CMenuLabel::AdvanceMove() {
    s32 v1;
    s32 v2;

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
    mObjText->SetBoxPosition(mBoxIndex, mMoveX >> 0xc, mMoveY >> 0xc);
}

void CMenuLabel::Draw() {}

#pragma optimization_level 4

void CMenuLabel::ArrangeText() {
    CTextBase *v1;

    v1 = mText;
    if (!v1) {
        return;
    }
    v1->ArrangeBox(mBoxIndex);
}

void CMenuLabel::OnHit(s32 a1, s32 a2) {}

void CMenuLabel::InitTextBox(s32 a1, s32 a2, s32 a3, s32 a4) {
    mBoxIndex = a1;
    s32 v2;
    if (a3 > -1 && (v2 = a4) > -1) {
        mX = a3;
        mY = v2;
    }
    if (mTextKind == MENU_TEXT_BG) {
        mText = mManager->AddBgTextBox(mMenu->mScreen, a1, (struct UnkS32x4 *) &mX, a2);
    } else {
        mText = mManager->AddObjTextBox(mMenu->mScreen, a1, (struct UnkS32x4 *) &mX, a2);
    }
}

void CMenuLabel::PrintText(const void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (a6 != 0) {
        u8 b0[20];

        CopyUppercase((s8 *) a1, b0, -1);
        mText->PrintText(mBoxIndex, a2, a3, a4, b0, a5);
        return;
    }
    mText->PrintText(mBoxIndex, a2, a3, a4, a1, a5);
}

void CMenuLabel::PrintChar(const void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    mText->PrintChar(mBoxIndex, a2, a3, a4, a1, a5, a6);
}

u8 *CMenuLabel::GetChar(const void *a1, s32 a2) {
    return mText->GetChar(mBoxIndex, a1, a2);
}

void CMenuLabel::ClearBox(s32 a1) {
    mText->ClearBox(mBoxIndex, a1);
}

void CMenuLabel::ClearBoxArea(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    mText->ClearBoxArea(mBoxIndex, a1, a2, a3, a4, a5);
}

CMenuLabel *CMenuLabel::SetTextKind(s32 a1) {
    mTextKind = a1;
    mDrawLayer = 0;
    return this;
}

void CMenuLabel::SetInsertId(s32 a1, s32 a2) {
    mText->SetInsertId(a1, a2);
}

void CMenuLabel::StartMove(COBJText *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    if (a4 <= 0) {
        a4 = 1;
    }
    mObjText = a1;
    mIsMoving = TRUE;
    mTargetX = a2 << 0xc;
    mTargetY = a3 << 0xc;
    v1 = a4;
    mMoveX = mObjText->mBoxes[mBoxIndex].mX << 0xc;
    mMoveY = mObjText->mBoxes[mBoxIndex].mY << 0xc;
    mMoveTimer = v1;
    mMoveDelayTimer = 0;
    mMoveXPerFrame = (mTargetX - mMoveX) / mMoveTimer;
    mMoveYPerFrame = (mTargetY - mMoveY) / mMoveTimer;
}
