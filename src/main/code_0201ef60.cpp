#include "types.h"
#include "main/code_02022000.h"
#include "main/code_0201ef60.h"
#include "main/code_0201e2f0.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

void MessageBanner::UpdateDefaultKind() {
    s32 areCharsLoaded;
    s32 isPaletteLoaded;
    s32 isCellLoaded;
    s32 isAnimLoaded;
    s32 state;
    s32 dropFrames;
    s32 slideInFrames;
    s32 waitFrames;
    s32 slideOutFrames;
    s32 raiseFrames;
    s32 doneFrames;
    s32 isPlaying;
    s32 holdFrames;

    if (mIsLoaded == FALSE) {
        areCharsLoaded = mObjFiles[2].mCharFile.mUnk_14 == 5;
        if (areCharsLoaded == 0) {
            return;
        }
        isPaletteLoaded = mObjFiles[2].mPaletteFile.mUnk_14 == 5;
        if (isPaletteLoaded == 0) {
            return;
        }
        isCellLoaded = mObjFiles[2].mCellFile.mUnk_14 == 5;
        if (isCellLoaded == 0) {
            return;
        }
        isAnimLoaded = mObjFiles[2].mAnimFile.mUnk_14 == 5;
        if (isAnimLoaded == 0) {
            return;
        }
        SetupDefaultKind();
        mIsLoaded = TRUE;
        return;
    }
    state = mState;
    switch (state) {
        case 0:
            break;
        case 1:
            mStateFrames = mStateFrames + 1;
            mCellPositions[2].mUnk_04 = mCellPositions[2].mUnk_04 + 0x4000;
            mCellPositions[3].mUnk_04 = mCellPositions[3].mUnk_04 - 0x4000;
            dropFrames = mStateFrames;
            if (dropFrames != 8) {
                return;
            }
            mStateFrames = 0;
            mState = 2;
            return;
        case 2:
            mStateFrames = mStateFrames + 1;
            mCellPositions[0].mUnk_00 = mCellPositions[0].mUnk_00 - 0x20000;
            mCellPositions[1].mUnk_00 = mCellPositions[1].mUnk_00 + 0x20000;
            slideInFrames = mStateFrames;
            if (slideInFrames != 8) {
                return;
            }
            mStateFrames = 0;
            mState = 3;
            mStatus = BANNER_STATUS_SHOWN;
            return;
        case 3:
            waitFrames = mStateFrames + 1;
            mStateFrames = waitFrames;
            if (waitFrames < 0xd2) {
                return;
            }
            mStateFrames = 0;
            mState = 4;
            mStatus = BANNER_STATUS_LEAVING;
            return;
        case 4:
            mStateFrames = mStateFrames + 1;
            mCellPositions[0].mUnk_00 = mCellPositions[0].mUnk_00 - 0x20000;
            mCellPositions[1].mUnk_00 = mCellPositions[1].mUnk_00 + 0x20000;
            slideOutFrames = mStateFrames;
            if (slideOutFrames != 8) {
                return;
            }
            mStateFrames = 0;
            mState = 5;
            return;
        case 5:
            raiseFrames = mStateFrames;
            if (raiseFrames < 0xa) {
                mStateFrames = raiseFrames + 1;
                mCellPositions[2].mUnk_04 = mCellPositions[2].mUnk_04 - 0x4000;
                mCellPositions[3].mUnk_04 = mCellPositions[3].mUnk_04 + 0x4000;
            }
            doneFrames = mStateFrames;
            if (doneFrames != 0xa) {
                return;
            }
            mStateFrames = 0;
            mState = 6;
            mStatus = BANNER_STATUS_DONE;
            return;
        case 6:
            isPlaying = gSoundManager.IsSeqPlaying(0x52);
            if (isPlaying != 0) {
                return;
            }
            holdFrames = mStateFrames + 1;
            mStateFrames = holdFrames;
            if (holdFrames < 0x28) {
                return;
            }
            mState = 0;
            mStateFrames = 0;
            mStatus = BANNER_STATUS_DONE;
            return;
    }
}
