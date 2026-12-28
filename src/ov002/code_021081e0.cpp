#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "main/code_02020bd4.h"
#include "main/code_0205ea50.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "gx_inlines.h"
#include "main/code_0201071c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d6408.h"
#include "ov003/code_020edb9c.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CFieldUpperSingle::CFieldUpperSingle() {}

CFieldUpperSingle::~CFieldUpperSingle() {}

void CFieldUpperSingle::OnLoaded() {}

void CFieldUpperSingle::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams bgParams;

    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    bgControl.SetBg(7);
    bgParams.mScreenBase = 0xc;
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xc;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x18);
}

void CFieldUpperSingle::InitScreen() {
    mLoadStep = SINGLE_SCREEN_LOAD_START;
    mMenuNumber = gSaveData.GetSceneArg(0);
    mNewButtonIndex = gSaveData.GetSceneArg(1) - 1;
    mNewButtonFrames = 0;
    if (mMenuNumber >= 0xf) {
        mMenuNumber = 1;
    }
}

s32 CFieldUpperSingle::LoadScreen() {
    u32 chapter;
    s32 markedMask;

    switch (mLoadStep) {
        case SINGLE_SCREEN_LOAD_START:
            mMenuManager.Init(1, 0);
            mMenuManager.StartLoadMenu(1, mMenuNumber + 0x135c, 0, 0, 0, 1, 0);
            mLoadStep = SINGLE_SCREEN_LOAD_MENU;
            return 0;
        case SINGLE_SCREEN_LOAD_MENU:
            if (mMenuManager.AdvanceMenuLoad() != FALSE) {
                if (mMenuNumber == 6) {
                    mMarkedButtonMask = 0;
                    chapter = gSaveData.GetBlock()->mChapter;
                    if (chapter == 0x21) {
                        mMenuManager.SetButtonVisible(1, 0, TRUE);
                        mMenuManager.SetButtonVisible(1, 1, TRUE);
                        mMenuManager.SetButtonVisible(1, 2, TRUE);
                        mMenuManager.SetButtonVisible(1, 3, TRUE);
                        mMenuManager.SetButtonVisible(1, 4, TRUE);
                        if (gSaveData.GetChapterValue(0) == 1) {
                            mMenuManager.SetButtonAnimation(1, 0, 2);
                            mMarkedButtonMask |= 1;
                        }
                        if (gSaveData.GetChapterValue(1) == 1) {
                            mMenuManager.SetButtonAnimation(1, 1, 2);
                            mMarkedButtonMask |= 2;
                        }
                        if (gSaveData.GetChapterValue(2) == 1) {
                            mMenuManager.SetButtonAnimation(1, 2, 2);
                            mMarkedButtonMask |= 4;
                        }
                        if (gSaveData.GetChapterValue(4) == 1) {
                            mMenuManager.SetButtonAnimation(1, 3, 2);
                            mMarkedButtonMask |= 8;
                        }
                        if (gSaveData.GetChapterValue(5) == 5) {
                            mMenuManager.SetButtonAnimation(1, 4, 2);
                            mMarkedButtonMask |= 0x10;
                        }
                        markedMask = mMarkedButtonMask;
                        if ((markedMask & 0x1f) == 0x1f) {
                            mMenuManager.SetButtonAnimation(1, 5, 6);
                        } else if ((markedMask & 0xf) == 0xf) {
                            mMenuManager.SetButtonAnimation(1, 5, 5);
                        } else if ((markedMask & 7) == 7) {
                            mMenuManager.SetButtonAnimation(1, 5, 4);
                        } else {
                            if ((markedMask & 3) == 3) {
                                mMenuManager.SetButtonAnimation(1, 5, 3);
                            } else {
                                mMenuManager.SetButtonVisible(1, 5, FALSE);
                            }
                        }
                    } else if (chapter > 0x21) {
                        mMenuManager.SetButtonAnimation(1, 0, 2);
                        mMenuManager.SetButtonAnimation(1, 1, 2);
                        mMenuManager.SetButtonAnimation(1, 2, 2);
                        mMenuManager.SetButtonAnimation(1, 3, 2);
                        mMenuManager.SetButtonAnimation(1, 4, 2);
                        mMenuManager.SetButtonAnimation(1, 5, 6);
                    }
                }
                mLoadStep = SINGLE_SCREEN_LOAD_DONE;
                return 1;
            }
            break;
        case SINGLE_SCREEN_LOAD_DONE:
            return 1;
    }
    return 0;
}

void CFieldUpperSingle::ReleaseScreen() {
    mMenuManager.Release();
}
