#include "main/code_02044308.h"
#include "main/code_02001000.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_0200148c.h"

CCommuMenu::CCommuMenu() : mSelectedIndex(0), mItemCount(0), mUnused2DC(0), mIsEnabled(TRUE), mUnused544(1) {}

CCommuMenu::~CCommuMenu() {}

s32 CCommuMenu::AdvanceChoice() {
    CPadKey *padKey;
    s32 upIndex;
    s32 downIndex;
    s32 pressed;
    CTouchPanel *touchPanel;
    s32 touchY;
    s32 touchX;
    s32 row;

    if (mIsEnabled != 0 && &mItems[0] != NULL && mItemCount > 0) {
        padKey = gKeyInput.GetPadKey();
        if ((u16) (padKey->mPressed & PAD_KEY_SELECT) != 0) {
            return -3;
        }
        if ((u16) (padKey->mRepeat & PAD_KEY_DIRECTION_UP) != 0) {
            upIndex = mSelectedIndex - 1;
            mSelectedIndex = upIndex;
            if (upIndex < 0) {
                mSelectedIndex = mItemCount - 1;
            }
        }
        if ((u16) (padKey->mRepeat & PAD_KEY_DIRECTION_DOWN) != 0) {
            downIndex = mSelectedIndex + 1;
            mSelectedIndex = downIndex;
            if (downIndex >= mItemCount) {
                mSelectedIndex = 0;
            }
        }
        pressed = padKey->mPressed;
        if ((u16) (pressed & PAD_KEY_A) != 0) {
            mResult = mItems[mSelectedIndex].mValue;
            return mItems[mSelectedIndex].mValue;
        }
        if ((u16) (pressed & PAD_KEY_B) != 0) {
            mResult = -1;
            return -1;
        }
        touchPanel = gTouchInput.GetTouchPanel();
        if (touchPanel->mPressed != 0) {
            touchY = touchPanel->mY;
            touchX = touchPanel->mX;
            touchY = touchY / 8 - 2;
            row = touchY;
            if (row < mItemCount && touchX > 0x18) {
                if (touchX < GetStringLength(&mItems[row]) + 3 << 3) {
                    return mItems[row].mValue;
                }
            }
        }
    }
    return -2;
}
