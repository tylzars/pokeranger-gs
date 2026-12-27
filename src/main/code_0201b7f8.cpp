#include "unk_plain_types.h"
#include "main/code_0201b7f8.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"

void ScrollList::Reset(s32 itemCount) {
    s32 visibleCount;
    s32 i;
    struct Unk020031ac *unused;

    mScroll = 0;
    mRow = 0;
    mItemCount = itemCount;
    mBarY = mBarMinY;
    mManager->SetComponentPosition(0, mBarButtonId, mManager->GetComponentX(0, mBarButtonId), mBarY >> 0xc);
    visibleCount = mVisibleRowCount;
    mBarYPerRow = (visibleCount - 3 << 0x10) / (mItemCount - visibleCount);
    if (mItemCount <= mVisibleRowCount) {
        mManager->SetButtonVisible(0, mBarButtonId, 0);
        mManager->SetButtonAnimation(0, mUpButtonId, mUpDisabledAnim);
        mManager->SetButtonAnimation(0, mDownButtonId, mDownDisabledAnim);
    } else {
        mManager->SetButtonVisible(0, mBarButtonId, 1);
        mManager->SetButtonAnimation(0, mUpButtonId, mUpAnim);
        mManager->SetButtonAnimation(0, mDownButtonId, mDownAnim);
    }
    if (mItemCount == 0) {
        mManager->SetButtonVisible(0, mCursorId, 0);
    } else {
        mManager->SetButtonVisible(0, mCursorId, 1);
    }
    mManager->SetComponentPosition(0, mCursorId, mManager->GetComponentX(0, mCursorId), mCursorHomeY);
    for (i = 0; i < 0x10; i++) {
        mRowsToRedraw[i].mUnk_00 = -1;
        mRowsToRedraw[i].mUnk_04 = -1;
    }
    mManager->SetBgScroll(0, 0, 0, -mY);
    mManager->SetBgScroll(0, mListBg, 0, -mY);
    mEnabled = TRUE;
}

static inline BOOL Update_inline(struct ScrollList *a0, s32 a1, s32 a2) {
    if (a1 >= a0->mX && a1 < a0->mX + a0->mWidth && a2 >= a0->mY && a2 < a0->mY + a0->mHeight) {
        return TRUE;
    }
    return FALSE;
}

void ScrollList::SetButtonAnimations(s32 upPressedAnim, s32 upAnim, s32 upDisabledAnim, s32 downPressedAnim,
                                     s32 downAnim, s32 downDisabledAnim) {
    mUpPressedAnim = upPressedAnim;
    mUpAnim = upAnim;
    mUpDisabledAnim = upDisabledAnim;
    mDownPressedAnim = downPressedAnim;
    mDownAnim = downAnim;
    mDownDisabledAnim = downDisabledAnim;
    if (mItemCount > mVisibleRowCount) {
        return;
    }
    mManager->SetButtonAnimation(0, mUpButtonId, mUpDisabledAnim);
    mManager->SetButtonAnimation(0, mDownButtonId, mDownDisabledAnim);
}

void ScrollList::Update() {
    CTouchPanel *touch;
    s32 pressedId;
    UnkStruct_020b617c *sound = &data_020b617c;
    s32 repeatedId;

    if (mEnabled == FALSE) {
        return;
    }
    touch = gTouchInput.GetTouchPanel();
    mSoundEnabled = TRUE;
    if (mManager->IsScreenMoving(0) == 0) {
        pressedId = mManager->GetPressedButtonId(1);
        repeatedId = mManager->GetRepeatedButtonId();
        if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline(0x40)) {
            Move(SCROLL_LIST_UP, 8, 1);
        } else if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline2(0x40)) {
            Move(SCROLL_LIST_UP, 4, 1);
        } else if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline(0x80)) {
            Move(SCROLL_LIST_DOWN, 8, 1);
        } else if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline2(0x80)) {
            Move(SCROLL_LIST_DOWN, 4, 1);
        } else if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline(0x20)) {
            for (s32 i = 0; i < mVisibleRowCount; i++) {
                Move(SCROLL_LIST_UP, 1, 0);
                mManager->AdvanceMoves();
            }
        } else if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline2(0x20)) {
            for (s32 i = 0; i < mVisibleRowCount; i++) {
                Move(SCROLL_LIST_UP, 1, 0);
                mManager->AdvanceMoves();
            }
        } else if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline(0x10)) {
            for (s32 i = 0; i < mVisibleRowCount; i++) {
                Move(SCROLL_LIST_DOWN, 1, 0);
                mManager->AdvanceMoves();
            }
        } else if (gKeyInput.GetPadKey()->func_ov016_020d0b0c_inline2(0x10)) {
            for (s32 i = 0; i < mVisibleRowCount; i++) {
                Move(SCROLL_LIST_DOWN, 1, 0);
                mManager->AdvanceMoves();
            }
        } else if (pressedId == mUpButtonId && mItemCount > mVisibleRowCount) {
            mManager->SetButtonAnimation(0, mUpButtonId, mUpPressedAnim);
            Move(SCROLL_LIST_UP, 8, 0);
        } else if (repeatedId == mUpButtonId && mItemCount > mVisibleRowCount) {
            Move(SCROLL_LIST_UP, 4, 0);
        } else if (pressedId == mDownButtonId && mItemCount > mVisibleRowCount) {
            mManager->SetButtonAnimation(0, mDownButtonId, mDownPressedAnim);
            Move(SCROLL_LIST_DOWN, 8, 0);
        } else if (repeatedId == mDownButtonId && mItemCount > mVisibleRowCount) {
            Move(SCROLL_LIST_DOWN, 4, 0);
        } else if (pressedId == mBarButtonId) {
            mBarGrabOffsetY = (touch->mY << 0xc) - mBarY;
        } else if (mBarButtonId == mManager->mPressedId) {
            s32 targetY = (touch->mY << 0xc) - mBarGrabOffsetY;
            s32 rowsRemaining = mMaxDragRows;
            while (rowsRemaining != 0) {
                rowsRemaining--;
                if (targetY < mBarY) {
                    if (mBarY - targetY > mBarYPerRow) {
                        Move(SCROLL_LIST_UP, 1, 0);
                        if (rowsRemaining > 0) {
                            mManager->AdvanceMoves();
                        }
                    } else {
                        break;
                    }
                } else {
                    if (targetY - mBarY > mBarYPerRow) {
                        Move(SCROLL_LIST_DOWN, 1, 0);
                        if (rowsRemaining > 0) {
                            mManager->AdvanceMoves();
                        }
                    } else {
                        break;
                    }
                }
            }
        } else if (touch->mPressed != 0) {
            s32 touchX = touch->mX;
            s32 touchY = touch->mY;
            if (Update_inline(this, touchX, touchY)) {
                s32 cursorX = mManager->GetComponentX(0, mCursorId);
                s32 row = (touchY - mY) / 0x10;
                if (row < mItemCount) {
                    sound->func_0202208c(0xf2);
                    mRow = row;
                    mManager->SetComponentPosition(0, mCursorId, cursorX, mCursorHomeY + row * 0x10);
                }
            }
        }
    }
    if (touch->mReleased == 0) {
        return;
    }
    if (mItemCount <= mVisibleRowCount) {
        return;
    }
    mManager->SetButtonAnimation(0, mUpButtonId, mUpAnim);
    mManager->SetButtonAnimation(0, mDownButtonId, mDownAnim);
}

void ScrollList::Move(s32 direction, s32 frames, s32 movesCursor) {
    UnkStruct_020b617c *sound = &data_020b617c;
    s32 scrollX = mManager->GetBgScrollX(0, 0);
    s32 scrollY = mManager->GetBgScrollY(0, 0);
    s32 isImmediate = 0;

    if (frames == 1) {
        isImmediate = 1;
    }
    switch (direction) {
        case SCROLL_LIST_UP:
            if (movesCursor == 1 && mRow > 0) {
                s32 upX = mManager->GetComponentX(0, mCursorId);
                s32 upY = mManager->GetComponentY(0, mCursorId);
                mManager->StartComponentMove(0, mCursorId, upX, upY - 0x10, frames);
                mRow--;
                if (mSoundEnabled != FALSE) {
                    sound->func_0202208c(0xf2);
                }
                return;
            }
            if (mScroll <= 0) {
                return;
            }
            mBarY -= mBarYPerRow;
            mManager->StartComponentMove(0, mBarButtonId, mManager->GetComponentX(0, mBarButtonId), mBarY >> 0xc,
                                         frames);
            mManager->StartBgScroll(0, 0, scrollX, scrollY - 0x10, frames, isImmediate);
            mManager->StartBgScroll(0, mListBg, scrollX, scrollY - 0x10, frames, isImmediate);
            RequestRowRedraw((mScroll - 1) % 16, mScroll - 1);
            if (frames != 4 && frames != 8) {
                mPendingCopyIndex = -1;
            } else {
                mPendingCopyIndex = (mScroll + mVisibleRowCount - 1) % 16;
            }
            mScroll--;
            if (mSoundEnabled != FALSE) {
                sound->func_0202208c(0xf2);
            }
            if (mScroll == 0 && mBarY != mBarMinY) {
                mBarY = mBarMinY;
                mManager->StartComponentMove(0, mBarButtonId, mManager->GetComponentX(0, mBarButtonId), mBarY >> 0xc,
                                             1);
            }
            break;
        case SCROLL_LIST_DOWN:
            if (movesCursor == 1 && mRow < mVisibleRowCount - 1 && mRow < mItemCount - 1) {
                s32 downX = mManager->GetComponentX(0, mCursorId);
                s32 downY = mManager->GetComponentY(0, mCursorId);
                mManager->StartComponentMove(0, mCursorId, downX, downY + 0x10, frames);
                mRow++;
                if (mSoundEnabled != FALSE) {
                    sound->func_0202208c(0xf2);
                }
                return;
            }
            if (mScroll >= mItemCount - mVisibleRowCount) {
                return;
            }
            mBarY += mBarYPerRow;
            mManager->StartComponentMove(0, mBarButtonId, mManager->GetComponentX(0, mBarButtonId), mBarY >> 0xc,
                                         frames);
            mManager->StartBgScroll(0, 0, scrollX, scrollY + 0x10, frames, isImmediate);
            mManager->StartBgScroll(0, mListBg, scrollX, scrollY + 0x10, frames, isImmediate);
            RequestRowRedraw((mScroll + mVisibleRowCount) % 16, mScroll + mVisibleRowCount);
            if (frames != 4 && frames != 8) {
                mPendingCopyIndex = -1;
            } else {
                mPendingCopyIndex = mScroll % 16;
            }
            mScroll++;
            if (mSoundEnabled != FALSE) {
                sound->func_0202208c(0xf2);
            }
            if (mScroll == mItemCount - mVisibleRowCount) {
                mBarY = mBarMaxY;
                mManager->StartComponentMove(0, mBarButtonId, mManager->GetComponentX(0, mBarButtonId), mBarY >> 0xc,
                                             1);
            }
            break;
    }
}

void ScrollList::RequestRowRedraw(s32 rowSlot, s32 item) {
    mRowsToRedraw[rowSlot].mUnk_00 = rowSlot;
    mRowsToRedraw[rowSlot].mUnk_04 = item;
}

struct Unk020031ac *ScrollList::GetRowToRedraw() {
    s32 i;

    for (i = 0; i < 0x10; i++) {
        if (mRowsToRedraw[i].mUnk_00 >= 0) {
            return &mRowsToRedraw[i];
        }
    }
    return NULL;
}

s32 ScrollList::GetSelectedIndex() {
    return mScroll + mRow;
}

s32 ScrollList::TakeCopyIndex() {
    s32 copyIndex;

    copyIndex = mPendingCopyIndex;
    mPendingCopyIndex = -1;
    return copyIndex;
}
