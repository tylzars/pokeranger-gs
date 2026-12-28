#include "main/code_02019e94.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_02006cf8.h"
#include "main/code_0201ab68.h"
#include "main/oam_entry.h"

#pragma optimization_level 3

CMenuLabel::CMenuLabel() {
    mKind = MENU_KIND_LABEL;
    mText = NULL;
    mIsMoving = FALSE;
}

CMenuLabel::~CMenuLabel() {}

void CMenuLabel::Update(s32 updateArg) {
    AdvanceMove();
}

void CMenuLabel::AdvanceMove() {
    s32 delay;
    s32 timer;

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
    mObjText->SetBoxPosition(mBoxIndex, mMoveX >> 0xc, mMoveY >> 0xc);
}

void CMenuLabel::Draw() {}

#pragma optimization_level 4

void CMenuLabel::ArrangeText() {
    CTextBase *text;

    text = mText;
    if (!text) {
        return;
    }
    text->ArrangeBox(mBoxIndex);
}

void CMenuLabel::OnHit(s32 unused, s32 unusedSecond) {}

void CMenuLabel::InitTextBox(s32 boxIndex, s32 fontId, s32 x, s32 y) {
    mBoxIndex = boxIndex;
    s32 newY;
    if (x > -1 && (newY = y) > -1) {
        mX = x;
        mY = newY;
    }
    if (mTextKind == MENU_TEXT_BG) {
        mText = mManager->AddBgTextBox(mMenu->mScreen, boxIndex, (struct RectS32 *) &mX, fontId);
    } else {
        mText = mManager->AddObjTextBox(mMenu->mScreen, boxIndex, (struct RectS32 *) &mX, fontId);
    }
}

void CMenuLabel::PrintText(const void *text, s32 left, s32 top, s32 color, s32 centered, s32 isUppercase) {
    if (isUppercase != 0) {
        u8 upperText[20];

        CopyUppercase((s8 *) text, upperText, -1);
        mText->PrintText(mBoxIndex, left, top, color, upperText, centered);
        return;
    }
    mText->PrintText(mBoxIndex, left, top, color, text, centered);
}

void CMenuLabel::PrintChar(const void *text, s32 left, s32 top, s32 color, s32 charIndex, s32 centered) {
    mText->PrintChar(mBoxIndex, left, top, color, text, charIndex, centered);
}

u8 *CMenuLabel::GetChar(const void *text, s32 charIndex) {
    return mText->GetChar(mBoxIndex, text, charIndex);
}

void CMenuLabel::ClearBox(s32 color) {
    mText->ClearBox(mBoxIndex, color);
}

void CMenuLabel::ClearBoxArea(s32 color, s32 left, s32 top, s32 width, s32 height) {
    mText->ClearBoxArea(mBoxIndex, color, left, top, width, height);
}

CMenuLabel *CMenuLabel::SetTextKind(s32 textKind) {
    mTextKind = textKind;
    mDrawLayer = 0;
    return this;
}

void CMenuLabel::SetInsertId(s32 slot, s32 insertId) {
    mText->SetInsertId(slot, insertId);
}

void CMenuLabel::StartMove(COBJText *objText, s32 x, s32 y, s32 frames) {
    s32 frameCount;

    if (frames <= 0) {
        frames = 1;
    }
    mObjText = objText;
    mIsMoving = TRUE;
    mTargetX = x << 0xc;
    mTargetY = y << 0xc;
    frameCount = frames;
    mMoveX = mObjText->mBoxes[mBoxIndex].mX << 0xc;
    mMoveY = mObjText->mBoxes[mBoxIndex].mY << 0xc;
    mMoveTimer = frameCount;
    mMoveDelayTimer = 0;
    mMoveXPerFrame = (mTargetX - mMoveX) / mMoveTimer;
    mMoveYPerFrame = (mTargetY - mMoveY) / mMoveTimer;
}
