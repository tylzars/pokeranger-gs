#include "Menu/MessageBannerSlideUpdate.h"
#include "Menu/MessageBanner.h"
#include "System/SoundManager.h"
#include "background_screen_and_character_addresses.h"
#include "sound_ids.h"
#include "gx_blend_planes.h"

static inline BOOL IsLoadStateLoaded(s32 loadState) {
    return loadState == FILE_LOAD_LOADED;
}

void MessageBanner::UpdateMissionClearBanner() {
    s32 value;
    s32 otherAlpha;

    if (mIsLoaded == FALSE) {
        if (!IsLoadStateLoaded(mObjFiles[2].mCharFile.mFileLoadState)) {
            return;
        }
        if (!IsLoadStateLoaded(mObjFiles[2].mPaletteFile.mFileLoadState)) {
            return;
        }
        if (!IsLoadStateLoaded(mObjFiles[2].mCellFile.mFileLoadState)) {
            return;
        }
        if (!IsLoadStateLoaded(mObjFiles[2].mAnimFile.mFileLoadState)) {
            return;
        }
        SetupMissionClearBanner();
        mIsLoaded = TRUE;
        return;
    }
    switch (mState) {
        case BANNER_MISSION_CLEAR_STATE_ENTER:
            mStateFrames++;
            mCellPositions[1].mX -= 0x10000;
            if (mStateFrames != 32) {
                return;
            }
            mState = BANNER_MISSION_CLEAR_STATE_MEET;
            mStateFrames = 0;
            mCells[2].SetAnimation(0, FIXED12_UNIT, 0);
            mCells[3].SetAnimation(1, FIXED12_UNIT, 0);
            mCells[1].ClearCell();
            mCellPositions[1].mX = 0x81000;
            mCellPositions[1].mY = 0x2c000;
            mCells[1].mScaleX = 0x2000;
            mCells[1].mScaleY = 0x2000;
            break;
        case BANNER_MISSION_CLEAR_STATE_MEET:
            mCellPositions[2].mX -= 0x10000;
            mCellPositions[3].mX += 0x10000;
            if (mCellPositions[3].mX != 0) {
                return;
            }
            mState = BANNER_MISSION_CLEAR_STATE_SPREAD;
            mStateFrames = 0;
            mCells[4].SetAnimation(0, FIXED12_UNIT, 0);
            mCells[5].SetAnimation(1, FIXED12_UNIT, 0);
            break;
        case BANNER_MISSION_CLEAR_STATE_SPREAD:
            mStateFrames++;
            mCellPositions[4].mX -= 0xc000;
            mCellPositions[5].mX += 0xc000;
            if (mCellPositions[4].mX < 0x10000) {
                mCellPositions[4].mX = 0x10000;
            }
            if (mCellPositions[5].mX > 0xd8000) {
                mCellPositions[5].mX = 0xd8000;
            }
            if (mStateFrames == 1) {
                mCells[6].SetAnimation(2, FIXED12_UNIT, 0);
                mCells[7].SetAnimation(2, FIXED12_UNIT, 0);
                mCells[8].SetAnimation(2, FIXED12_UNIT, 0);
                mCells[9].SetAnimation(2, FIXED12_UNIT, 0);
                mCells[10].SetAnimation(2, FIXED12_UNIT, 0);
                mCells[11].SetAnimation(2, FIXED12_UNIT, 0);
            }
            if (mStateFrames > 1) {
                mCellPositions[6].mX -= 0xc000;
                mCellPositions[7].mX -= 0xc000;
                mCellPositions[8].mX -= 0xc000;
                mCellPositions[9].mX += 0xc000;
                mCellPositions[10].mX += 0xc000;
                mCellPositions[11].mX += 0xc000;
                if (mCellPositions[6].mX < 0x28000) {
                    mCellPositions[6].mX = 0x28000;
                }
                if (mCellPositions[7].mX < 0x48000) {
                    mCellPositions[7].mX = 0x48000;
                }
                if (mCellPositions[8].mX < 0x68000) {
                    mCellPositions[8].mX = 0x68000;
                }
                if (mCellPositions[9].mX > 0x78000) {
                    mCellPositions[9].mX = 0x78000;
                }
                if (mCellPositions[10].mX > 0x98000) {
                    mCellPositions[10].mX = 0x98000;
                }
                if (mCellPositions[11].mX > 0xb8000) {
                    mCellPositions[11].mX = 0xb8000;
                }
            }
            if (mCellPositions[4].mX != 0x10000) {
                return;
            }
            mState = BANNER_MISSION_CLEAR_STATE_SHRINK;
            mStateFrames = 0;
            mCells[1].SetAnimation(0, FIXED12_UNIT, 0);
            break;
        case BANNER_MISSION_CLEAR_STATE_SHRINK:
            mStateFrames++;
            value = 0x2000 - mStateFrames * 0x100;
            mCells[1].mScaleX = value;
            mCells[1].mScaleY = value;
            if (value != FIXED12_UNIT) {
                return;
            }
            mState = BANNER_MISSION_CLEAR_STATE_PAUSE;
            mStateFrames = 0;
            break;
        case BANNER_MISSION_CLEAR_STATE_PAUSE:
            if (mStateFrames < 40) {
                mStateFrames++;
                return;
            }
            mState = BANNER_MISSION_CLEAR_STATE_ZOOM;
            mStateFrames = 0;
            mCells[0].SetAnimation(1, FIXED12_UNIT, 0);
            gScreenFaders.StartFadeOut(0, 10, FADE_COLOR_WHITE);
            break;
        case BANNER_MISSION_CLEAR_STATE_ZOOM:
            mStateFrames++;
            if (mStateFrames == 10) {
                gScreenFaders.StartFadeIn(0, 10, FADE_COLOR_WHITE);
            }
            value = mStateFrames * 0x140 + FIXED12_UNIT;
            mCells[0].mScaleX = value;
            mCells[0].mScaleY = value;
            if (value < 0x2000) {
                return;
            }
            mState = BANNER_MISSION_CLEAR_STATE_HOLD;
            mStateFrames = 0;
            mCells[0].ClearCell();
            mCells[0].mIsBlended = FALSE;
            break;
        case BANNER_MISSION_CLEAR_STATE_HOLD:
            mStateFrames++;
            if (mStateFrames != 120) {
                return;
            }
            mState = BANNER_MISSION_CLEAR_STATE_FADE_AWAY;
            mStateFrames = 0;
            mCells[1].mIsBlended = TRUE;
            mCells[4].mIsBlended = TRUE;
            mCells[5].mIsBlended = TRUE;
            mCells[6].mIsBlended = TRUE;
            mCells[7].mIsBlended = TRUE;
            mCells[8].mIsBlended = TRUE;
            mCells[9].mIsBlended = TRUE;
            mCells[10].mIsBlended = TRUE;
            mCells[11].mIsBlended = TRUE;
            break;
        case BANNER_MISSION_CLEAR_STATE_FADE_AWAY:
            mStateFrames++;
            mCellPositions[2].mX += 0x10000;
            mCellPositions[3].mX -= 0x10000;
            value = mStateFrames * 2;
            otherAlpha = 31 - value;
            if (otherAlpha < 0) {
                otherAlpha = 0;
            }
            if (value > 31) {
                value = 31;
            }
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE,
                               GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 |
                                   GX_BLEND_PLANEMASK_BG3,
                               otherAlpha, value);
            if (mCellPositions[2].mX <= 0x120000) {
                return;
            }
            mCells[1].ClearCell();
            mCells[2].ClearCell();
            mCells[3].ClearCell();
            mCells[4].ClearCell();
            mCells[5].ClearCell();
            mCells[6].ClearCell();
            mCells[7].ClearCell();
            mCells[8].ClearCell();
            mCells[9].ClearCell();
            mCells[10].ClearCell();
            mCells[11].ClearCell();
            mCells[1].mIsBlended = FALSE;
            mCells[4].mIsBlended = FALSE;
            mCells[5].mIsBlended = FALSE;
            mCells[6].mIsBlended = FALSE;
            mCells[7].mIsBlended = FALSE;
            mCells[8].mIsBlended = FALSE;
            mCells[9].mIsBlended = FALSE;
            mCells[10].mIsBlended = FALSE;
            mCells[11].mIsBlended = FALSE;
            mCells[0].mScaleX = FIXED12_UNIT;
            mCells[0].mScaleY = FIXED12_UNIT;
            mCells[1].mScaleX = FIXED12_UNIT;
            mCells[1].mScaleY = FIXED12_UNIT;
            mState = BANNER_MISSION_CLEAR_STATE_WAIT_SOUND;
            mStateFrames = 0;
            break;
        case BANNER_MISSION_CLEAR_STATE_WAIT_SOUND:
            if (gSoundManager.IsSeqPlaying(SEQ_FAN_MISSION_CLEAR) != 0) {
                return;
            }
            mStateFrames++;
            if (mStateFrames < 40) {
                return;
            }
            mState = BANNER_MISSION_CLEAR_STATE_IDLE;
            mStateFrames = 0;
            mStatus = BANNER_STATUS_DONE;
            break;
    }
}
