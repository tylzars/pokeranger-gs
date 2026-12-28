#include "types.h"
#include "main/code_02022000.h"
#include "main/code_0201ef60.h"
#include "main/code_0201e2f0.h"
#include "main/code_02005e20.h"
#include "sound_ids.h"
#include "code_02068e10.h"
#include "code_0206ca58.h"

void MessageBanner::UpdateDefaultKind() {
    BOOL areCharsLoaded;
    BOOL isPaletteLoaded;
    BOOL isCellLoaded;
    BOOL isAnimLoaded;
    s32 state;
    s32 dropFrames;
    s32 slideInFrames;
    s32 waitFrames;
    s32 slideOutFrames;
    s32 raiseFrames;
    s32 doneFrames;
    BOOL isPlaying;
    s32 holdFrames;

    if (mIsLoaded == FALSE) {
        areCharsLoaded = mObjFiles[2].mCharFile.mFileLoadState == FILE_LOAD_LOADED;
        if (areCharsLoaded == FALSE) {
            return;
        }
        isPaletteLoaded = mObjFiles[2].mPaletteFile.mFileLoadState == FILE_LOAD_LOADED;
        if (isPaletteLoaded == FALSE) {
            return;
        }
        isCellLoaded = mObjFiles[2].mCellFile.mFileLoadState == FILE_LOAD_LOADED;
        if (isCellLoaded == FALSE) {
            return;
        }
        isAnimLoaded = mObjFiles[2].mAnimFile.mFileLoadState == FILE_LOAD_LOADED;
        if (isAnimLoaded == FALSE) {
            return;
        }
        SetupDefaultKind();
        mIsLoaded = TRUE;
        return;
    }
    state = mState;
    switch (state) {
        case BANNER_STATE_IDLE:
            break;
        case BANNER_STATE_MOVE_IN_Y:
            mStateFrames = mStateFrames + 1;
            mCellPositions[2].mY = mCellPositions[2].mY + 0x4000;
            mCellPositions[3].mY = mCellPositions[3].mY - 0x4000;
            dropFrames = mStateFrames;
            if (dropFrames != 8) {
                return;
            }
            mStateFrames = 0;
            mState = BANNER_STATE_MOVE_IN_X;
            return;
        case BANNER_STATE_MOVE_IN_X:
            mStateFrames = mStateFrames + 1;
            mCellPositions[0].mX = mCellPositions[0].mX - 0x20000;
            mCellPositions[1].mX = mCellPositions[1].mX + 0x20000;
            slideInFrames = mStateFrames;
            if (slideInFrames != 8) {
                return;
            }
            mStateFrames = 0;
            mState = BANNER_STATE_HOLD;
            mStatus = BANNER_STATUS_SHOWN;
            return;
        case BANNER_STATE_HOLD:
            waitFrames = mStateFrames + 1;
            mStateFrames = waitFrames;
            if (waitFrames < 0xd2) {
                return;
            }
            mStateFrames = 0;
            mState = BANNER_STATE_MOVE_OUT_X;
            mStatus = BANNER_STATUS_LEAVING;
            return;
        case BANNER_STATE_MOVE_OUT_X:
            mStateFrames = mStateFrames + 1;
            mCellPositions[0].mX = mCellPositions[0].mX - 0x20000;
            mCellPositions[1].mX = mCellPositions[1].mX + 0x20000;
            slideOutFrames = mStateFrames;
            if (slideOutFrames != 8) {
                return;
            }
            mStateFrames = 0;
            mState = BANNER_STATE_MOVE_OUT_Y;
            return;
        case BANNER_STATE_MOVE_OUT_Y:
            raiseFrames = mStateFrames;
            if (raiseFrames < 0xa) {
                mStateFrames = raiseFrames + 1;
                mCellPositions[2].mY = mCellPositions[2].mY - 0x4000;
                mCellPositions[3].mY = mCellPositions[3].mY + 0x4000;
            }
            doneFrames = mStateFrames;
            if (doneFrames != 0xa) {
                return;
            }
            mStateFrames = 0;
            mState = BANNER_STATE_WAIT_SOUND;
            mStatus = BANNER_STATUS_DONE;
            return;
        case BANNER_STATE_WAIT_SOUND:
            isPlaying = gSoundManager.IsSeqPlaying(SEQ_FAN_MISSION_START);
            if (isPlaying != FALSE) {
                return;
            }
            holdFrames = mStateFrames + 1;
            mStateFrames = holdFrames;
            if (holdFrames < 0x28) {
                return;
            }
            mState = BANNER_STATE_IDLE;
            mStateFrames = 0;
            mStatus = BANNER_STATUS_DONE;
            return;
    }
}
