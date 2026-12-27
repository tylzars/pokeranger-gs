#include "main/code_0201f1a8.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201e2f0.h"
#include "main/code_02022000.h"
#include "code_020744a4.h"
#include "registers.h"

static inline BOOL UpdateKind22_inline(s32 a0) {
    return a0 == 5;
}

void MessageBanner::UpdateKind22() {
    s32 value;
    s32 otherAlpha;

    if (mIsLoaded == FALSE) {
        if (!UpdateKind22_inline(mObjFiles[2].mCharFile.mUnk_14)) {
            return;
        }
        if (!UpdateKind22_inline(mObjFiles[2].mPaletteFile.mUnk_14)) {
            return;
        }
        if (!UpdateKind22_inline(mObjFiles[2].mCellFile.mUnk_14)) {
            return;
        }
        if (!UpdateKind22_inline(mObjFiles[2].mAnimFile.mUnk_14)) {
            return;
        }
        SetupKind22();
        mIsLoaded = TRUE;
        return;
    }
    switch (mState) {
        case 10:
            mStateFrames++;
            mCellPositions[1].mUnk_00 -= 0x10000;
            if (mStateFrames != 32) {
                return;
            }
            mState = 1;
            mStateFrames = 0;
            mCells[2].SetAnimation(0, 0x1000, 0);
            mCells[3].SetAnimation(1, 0x1000, 0);
            mCells[1].ClearCell();
            mCellPositions[1].mUnk_00 = 0x81000;
            mCellPositions[1].mUnk_04 = 0x2c000;
            mCells[1].mScaleX = 0x2000;
            mCells[1].mScaleY = 0x2000;
            break;
        case 1:
            mCellPositions[2].mUnk_00 -= 0x10000;
            mCellPositions[3].mUnk_00 += 0x10000;
            if (mCellPositions[3].mUnk_00 != 0) {
                return;
            }
            mState = 2;
            mStateFrames = 0;
            mCells[4].SetAnimation(0, 0x1000, 0);
            mCells[5].SetAnimation(1, 0x1000, 0);
            break;
        case 2:
            mStateFrames++;
            mCellPositions[4].mUnk_00 -= 0xc000;
            mCellPositions[5].mUnk_00 += 0xc000;
            if (mCellPositions[4].mUnk_00 < 0x10000) {
                mCellPositions[4].mUnk_00 = 0x10000;
            }
            if (mCellPositions[5].mUnk_00 > 0xd8000) {
                mCellPositions[5].mUnk_00 = 0xd8000;
            }
            if (mStateFrames == 1) {
                mCells[6].SetAnimation(2, 0x1000, 0);
                mCells[7].SetAnimation(2, 0x1000, 0);
                mCells[8].SetAnimation(2, 0x1000, 0);
                mCells[9].SetAnimation(2, 0x1000, 0);
                mCells[10].SetAnimation(2, 0x1000, 0);
                mCells[11].SetAnimation(2, 0x1000, 0);
            }
            if (mStateFrames > 1) {
                mCellPositions[6].mUnk_00 -= 0xc000;
                mCellPositions[7].mUnk_00 -= 0xc000;
                mCellPositions[8].mUnk_00 -= 0xc000;
                mCellPositions[9].mUnk_00 += 0xc000;
                mCellPositions[10].mUnk_00 += 0xc000;
                mCellPositions[11].mUnk_00 += 0xc000;
                if (mCellPositions[6].mUnk_00 < 0x28000) {
                    mCellPositions[6].mUnk_00 = 0x28000;
                }
                if (mCellPositions[7].mUnk_00 < 0x48000) {
                    mCellPositions[7].mUnk_00 = 0x48000;
                }
                if (mCellPositions[8].mUnk_00 < 0x68000) {
                    mCellPositions[8].mUnk_00 = 0x68000;
                }
                if (mCellPositions[9].mUnk_00 > 0x78000) {
                    mCellPositions[9].mUnk_00 = 0x78000;
                }
                if (mCellPositions[10].mUnk_00 > 0x98000) {
                    mCellPositions[10].mUnk_00 = 0x98000;
                }
                if (mCellPositions[11].mUnk_00 > 0xb8000) {
                    mCellPositions[11].mUnk_00 = 0xb8000;
                }
            }
            if (mCellPositions[4].mUnk_00 != 0x10000) {
                return;
            }
            mState = 3;
            mStateFrames = 0;
            mCells[1].SetAnimation(0, 0x1000, 0);
            break;
        case 3:
            mStateFrames++;
            value = 0x2000 - mStateFrames * 0x100;
            mCells[1].mScaleX = value;
            mCells[1].mScaleY = value;
            if (value != 0x1000) {
                return;
            }
            mState = 35;
            mStateFrames = 0;
            break;
        case 35:
            if (mStateFrames < 40) {
                mStateFrames++;
                return;
            }
            mState = 4;
            mStateFrames = 0;
            mCells[0].SetAnimation(1, 0x1000, 0);
            gScreenFaders.StartFadeOut(0, 10, 2);
            break;
        case 4:
            mStateFrames++;
            if (mStateFrames == 10) {
                gScreenFaders.StartFadeIn(0, 10, 2);
            }
            value = mStateFrames * 0x140 + 0x1000;
            mCells[0].mScaleX = value;
            mCells[0].mScaleY = value;
            if (value < 0x2000) {
                return;
            }
            mState = 5;
            mStateFrames = 0;
            mCells[0].ClearCell();
            mCells[0].mUnk_84 = 0;
            break;
        case 5:
            mStateFrames++;
            if (mStateFrames != 120) {
                return;
            }
            mState = 6;
            mStateFrames = 0;
            mCells[1].mUnk_84 = 1;
            mCells[4].mUnk_84 = 1;
            mCells[5].mUnk_84 = 1;
            mCells[6].mUnk_84 = 1;
            mCells[7].mUnk_84 = 1;
            mCells[8].mUnk_84 = 1;
            mCells[9].mUnk_84 = 1;
            mCells[10].mUnk_84 = 1;
            mCells[11].mUnk_84 = 1;
            break;
        case 6:
            mStateFrames++;
            mCellPositions[2].mUnk_00 += 0x10000;
            mCellPositions[3].mUnk_00 -= 0x10000;
            value = mStateFrames * 2;
            otherAlpha = 31 - value;
            if (otherAlpha < 0) {
                otherAlpha = 0;
            }
            if (value > 31) {
                value = 31;
            }
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 15, otherAlpha, value);
            if (mCellPositions[2].mUnk_00 <= 0x120000) {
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
            mCells[1].mUnk_84 = 0;
            mCells[4].mUnk_84 = 0;
            mCells[5].mUnk_84 = 0;
            mCells[6].mUnk_84 = 0;
            mCells[7].mUnk_84 = 0;
            mCells[8].mUnk_84 = 0;
            mCells[9].mUnk_84 = 0;
            mCells[10].mUnk_84 = 0;
            mCells[11].mUnk_84 = 0;
            mCells[0].mScaleX = 0x1000;
            mCells[0].mScaleY = 0x1000;
            mCells[1].mScaleX = 0x1000;
            mCells[1].mScaleY = 0x1000;
            mState = 7;
            mStateFrames = 0;
            break;
        case 7:
            if (gSoundManager.IsSeqPlaying(83) != 0) {
                return;
            }
            mStateFrames++;
            if (mStateFrames < 40) {
                return;
            }
            mState = 0;
            mStateFrames = 0;
            mStatus = BANNER_STATUS_DONE;
            break;
    }
}
