#include "Sky/SkyColorFilter.h"
#include "Field/Actor/FieldNpc.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/DisplaySystem.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"

CFieldUpperSingle::CFieldUpperSingle() {}

CFieldUpperSingle::~CFieldUpperSingle() {}

void CFieldUpperSingle::OnLoaded() {}

void CFieldUpperSingle::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams bgParams;

    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    bgControl.SetBg(BG_SUB_3);
    bgParams.mScreenBase = 0xc;
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xc;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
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
            mMenuManager.StartLoadMenu(1, mMenuNumber + FILE_FIELD_UPPER_SINGLE_MENU_FIRST, 0, 0, 0, 1, 0);
            mLoadStep = SINGLE_SCREEN_LOAD_MENU;
            return 0;
        case SINGLE_SCREEN_LOAD_MENU:
            if (mMenuManager.AdvanceMenuLoad() != FALSE) {
                if (mMenuNumber == FIELD_UPPER_SINGLE_MENU_CHAPTER) {
                    mMarkedButtonMask = 0;
                    chapter = gSaveData.GetBlock()->mChapter;
                    if (chapter == 0x21) {
                        mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_MARK_1, TRUE);
                        mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_MARK_2, TRUE);
                        mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_MARK_3, TRUE);
                        mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_MARK_4, TRUE);
                        mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_MARK_5, TRUE);
                        if (gSaveData.GetChapterValue(0) == 1) {
                            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_1,
                                                            FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                            mMarkedButtonMask |= 1;
                        }
                        if (gSaveData.GetChapterValue(1) == 1) {
                            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_2,
                                                            FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                            mMarkedButtonMask |= 2;
                        }
                        if (gSaveData.GetChapterValue(2) == 1) {
                            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_3,
                                                            FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                            mMarkedButtonMask |= 4;
                        }
                        if (gSaveData.GetChapterValue(4) == 1) {
                            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_4,
                                                            FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                            mMarkedButtonMask |= 8;
                        }
                        if (gSaveData.GetChapterValue(5) == 5) {
                            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_5,
                                                            FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                            mMarkedButtonMask |= 0x10;
                        }
                        markedMask = mMarkedButtonMask;
                        if ((markedMask & 0x1f) == 0x1f) {
                            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                            FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_5);
                        } else if ((markedMask & 0xf) == 0xf) {
                            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                            FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_4);
                        } else if ((markedMask & 7) == 7) {
                            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                            FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_3);
                        } else {
                            if ((markedMask & 3) == 3) {
                                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                                FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_2);
                            } else {
                                mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK, FALSE);
                            }
                        }
                    } else if (chapter > 0x21) {
                        mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_1,
                                                        FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                        mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_2,
                                                        FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                        mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_3,
                                                        FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                        mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_4,
                                                        FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                        mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_5,
                                                        FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                        mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                        FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_5);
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
