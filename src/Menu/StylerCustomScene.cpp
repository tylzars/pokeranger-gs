#include "Menu/StylerCustomScene.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "Message/MessageWindow.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CStylerCustomScene::CStylerCustomScene() {
    mSoundManager = &gSoundManager;
    mMessageFiles = &gMessageFiles;
    mSoundManager->ResetToMenuGroup();
    if (gSaveData.GetSaveValue(SAVE_VALUE_UPGRADE_TUTORIAL) == 0) {
        mIsTutorial = FALSE;
        mTutorialState = STYLER_CUSTOM_TUTORIAL_START_WAIT;
        mTutorialStep = 0;
        mHasDemoPress = FALSE;
        mDemoPressX = 0;
        mDemoPressY = 0;
    } else {
        mSoundManager->LoadSeqGroupTwin(GRP_BGM_MENU);
        mSoundManager->StartSeq(SEQ_BGM_MENU, 0x1e);
        mIsTutorial = TRUE;
        mTutorialState = STYLER_CUSTOM_TUTORIAL_START_WAIT;
        mTutorialStep = 0;
        mTutorialFrames = 0;
        mHasDemoPress = FALSE;
        mDemoPressX = 0;
        mDemoPressY = 0;
    }
}

CStylerCustomScene::~CStylerCustomScene() {}

void CStylerCustomScene::InitGraphics() {
    s32 isAsync;

    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "StylerCustomScene.cpp", 0x5a, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_2D);
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_D);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 6;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0x10;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0x11;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0x12;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_0, 0);
    SetBgPriority(BG_MAIN_1, 1);
    SetBgPriority(BG_MAIN_2, 2);
    SetBgPriority(BG_MAIN_3, 3);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    bgControl.SetBg(BG_SUB_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    gMessageWindow.Init(0, MESSAGE_SOUND_SET_MENU, 1);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(isAsync, "StylerCustomScene.cpp", 0xf5, __FUNCTION__);
}

void CStylerCustomScene::LoadResource() {
    mMessageFiles->FindOrLoad(MESSAGE_FILE_STYLER_UPGRADE);
    mState = STYLER_CUSTOM_STATE_INPUT;
    mCursorColumn = -1;
    mCursorRow = -1;
    mPoints = gSaveData.GetBlock()->mCustomPoints ^ gSaveData.GetBlock()->mCustomPointsKey;
    mSpentPoints = 0;
    mUpgradeSet = gSaveData.GetSaveValue(SAVE_VALUE_UPGRADE_SET);
    mLevels[0] = gSaveData.GetBlock()->mCustomUpgradeLevels[0];
    mLevels[1] = gSaveData.GetBlock()->mCustomUpgradeLevels[1];
    mLevels[2] = gSaveData.GetBlock()->mCustomUpgradeLevels[2];
    mLevels[3] = gSaveData.GetBlock()->mCustomUpgradeLevels[3];
    mLevels[4] = gSaveData.GetBlock()->mCustomUpgradeLevels[4];
    mLevels[5] = GetSaveBlock()->mCustomUpgradeLevels.mBytes[5];
    mLevels[6] = gSaveData.GetBlock()->mCustomUpgradeLevels[6];
    mNewLevels[0] = mLevels[0];
    mNewLevels[1] = mLevels[1];
    mNewLevels[2] = mLevels[2];
    mNewLevels[3] = mLevels[3];
    mNewLevels[4] = mLevels[4];
    mNewLevels[5] = mLevels[5];
    mNewLevels[6] = mLevels[6];
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_STYLER_CUSTOM_LOWER_MENU, 0x3320, 0x1000, 0x10, 1, 1);
    mMenuManager.StartLoadMenu(1, FILE_STYLER_CUSTOM_UPPER_MENU, 0x800, 0x1000, 0, 1, 0);
    if (mIsTutorial == TRUE) {
        mMessageFiles->FindOrLoad(MESSAGE_FILE_STYLER_UPGRADE_HELP);
        mSavedPoints = mPoints;
        mPoints = 0x12c;
        mSavedLevel0 = mLevels[0];
        mSavedLevel1 = mLevels[1];
        mSavedLevel2 = mLevels[2];
        mSavedLevel3 = mLevels[3];
        mSavedLevel4 = mLevels[4];
        mSavedLevel5 = mLevels[5];
        mSavedLevel6 = mLevels[6];
    }
    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, FALSE);
    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, FALSE);
    InitStatusPanel();
    InitUpgradeList();
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
}

void CStylerCustomScene::ReleaseResource() {
    mMenuManager.Release();
    mMessageFiles->UnloadAll();
    gMessageWindow.ReleaseMessageWindow();
}

s32 CStylerCustomScene::Update() {
    s32 state;

    if (mState == STYLER_CUSTOM_STATE_INPUT && gScreenFaders.IsFading(0) != FALSE) {
        mMenuManager.Update(FIXED12_UNIT);
        return SCENE_ID_NONE;
    }
    mMenuManager.Update(FIXED12_UNIT);
    if (mIsTutorial == TRUE) {
        UpdateTutorial();
    }
    state = mState;
    switch (state) {
        case STYLER_CUSTOM_STATE_INPUT:
            if (mIsTutorial == FALSE && UpdateCursorInput() == TRUE) {
                return SCENE_ID_NONE;
            }
            UpdateButtonInput();
            return SCENE_ID_NONE;
        case STYLER_CUSTOM_STATE_BUTTON_WAIT:
            UpdateButtonWait();
            break;
        case STYLER_CUSTOM_STATE_RESET_WAIT:
            UpdateResetWait();
            break;
        case STYLER_CUSTOM_STATE_CONFIRM:
            UpdateConfirm();
            break;
        case STYLER_CUSTOM_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                if (mIsTutorial == TRUE) {
                    gSaveData.SetCustomUpgradeLevel(0, mSavedLevel0);
                    gSaveData.SetCustomUpgradeLevel(1, mSavedLevel1);
                    gSaveData.SetCustomUpgradeLevel(2, mSavedLevel2);
                    gSaveData.SetCustomUpgradeLevel(3, mSavedLevel3);
                    gSaveData.SetCustomUpgradeLevel(4, mSavedLevel4);
                    gSaveData.SetCustomUpgradeLevel(5, mSavedLevel5);
                    gSaveData.SetCustomUpgradeLevel(6, mSavedLevel6);
                    gSaveData.SetCustomPoints(mSavedPoints);
                    return SCENE_ID_FIELD;
                }
                gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_STYLER_CUSTOM);
                return SCENE_ID_FIELD_MENU;
            }
            break;
    }
    return SCENE_ID_NONE;
}

void CStylerCustomScene::Draw() {
    mMenuManager.Draw();
    gMessageWindow.Draw();
}

void CStylerCustomScene::OnDrawFinished() {}

void CStylerCustomScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
    gMessageWindow.ArrangeText();
}

void CStylerCustomScene::DrawPoints() {
    s32 points;
    s32 hundredsValue;
    s32 hundreds;
    s32 tensValue;
    s32 tens;
    s32 onesValue;
    s32 spent;
    s32 hundredsX;
    class MenuManager *menu;
    s32 thousandsX;
    s32 tensX;
    s32 spentThousands;
    s32 spentValue;
    s32 spentHundreds;
    s32 spentLow;
    s32 spentTens;
    s32 spentOnes;

    if (mPoints < 0x3e8) {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_1, FALSE);
    } else {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_1, TRUE);
        points = mPoints;
        mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_1, points / 0x3e8);
    }
    if (mPoints < 0x64) {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_2, FALSE);
    } else {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_2, TRUE);
        hundredsValue = mPoints;
        hundreds = hundredsValue / 0x64;
        mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_2, hundreds % 0xa);
    }
    if (mPoints < 0xa) {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_3, FALSE);
    } else {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_3, TRUE);
        tensValue = mPoints;
        tens = tensValue / 0xa;
        mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_3, tens % 0xa);
    }
    onesValue = mPoints;
    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_POINTS_DIGIT_4, onesValue % 0xa);
    if (mSpentPoints == 0) {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_SPENT_MINUS_MARK, FALSE);
    } else {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_SPENT_MINUS_MARK, TRUE);
        spent = mSpentPoints;
        if (spent < 0xa) {
            tensX = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_3);
            mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_SPENT_MINUS_MARK, tensX,
                                              mMenuManager.GetComponentY(0, 0x29));
        } else if (spent < 0x64) {
            hundredsX = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_2);
            mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_SPENT_MINUS_MARK, hundredsX,
                                              mMenuManager.GetComponentY(0, 0x29));
        } else {
            menu = &mMenuManager;
            if (spent < 0x3e8) {
                thousandsX = menu->GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_1);
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_SPENT_MINUS_MARK, thousandsX,
                                                  mMenuManager.GetComponentY(0, 0x29));
            } else {
                menu->ResetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_SPENT_MINUS_MARK);
            }
        }
    }
    if (mSpentPoints < 0x3e8) {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_1, FALSE);
    } else {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_1, TRUE);
        spentThousands = mSpentPoints;
        mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_1,
                                        spentThousands / 0x3e8 + STYLER_CUSTOM_LOWER_MENU_ANIM_SMALL_DIGIT_0);
    }
    if (mSpentPoints < 0x64) {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_2, FALSE);
    } else {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_2, TRUE);
        spentValue = mSpentPoints;
        spentHundreds = spentValue / 0x64;
        mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_2,
                                        spentHundreds % 0xa + STYLER_CUSTOM_LOWER_MENU_ANIM_SMALL_DIGIT_0);
    }
    if (mSpentPoints < 0xa) {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_3, FALSE);
    } else {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_3, TRUE);
        spentLow = mSpentPoints;
        spentTens = spentLow / 0xa;
        mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_3,
                                        spentTens % 0xa + STYLER_CUSTOM_LOWER_MENU_ANIM_SMALL_DIGIT_0);
    }
    spentOnes = mSpentPoints;
    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_SPENT_DIGIT_4,
                                    spentOnes % 0xa + STYLER_CUSTOM_LOWER_MENU_ANIM_SMALL_DIGIT_0);
}

void CStylerCustomScene::RefreshLevelButtons() {
    s32 i;
    s32 pointsLeft;
    MenuManager *menu;

    pointsLeft = mPoints - mSpentPoints;
    for (i = 0; i < 7; i++) {
        if (LookupUpgradeCost(i) != -1 && LookupUpgradeCost(i) <= pointsLeft) {
            mMenuManager.SetButtonVisible(0, i + 1u, TRUE);
        } else {
            mMenuManager.SetButtonVisible(0, i + 1u, FALSE);
        }
        menu = &mMenuManager;
        if (mNewLevels[i] > mLevels[i]) {
            menu->SetButtonVisible(0, i + 8u, TRUE);
        } else {
            menu->SetButtonVisible(0, i + 8u, FALSE);
        }
        if (i >= 3 && mUpgradeSet == 0) {
            mMenuManager.SetButtonVisible(0, i + 1u, FALSE);
            mMenuManager.SetButtonVisible(0, i + 8u, FALSE);
        }
    }
}

void CStylerCustomScene::DrawUpgradeRows() {
    s32 i;
    s32 cost;
    s32 nextLevel;
    s32 x;

    for (i = 0; i < 7; i++) {
        cost = LookupUpgradeCost(i);
        nextLevel = LookupNextLevel(i);
        if (nextLevel == -1) {
            mMenuManager.ResetComponentPosition(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_LEVEL_MARK_FIRST);
            x = mMenuManager.GetComponentX(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_LEVEL_MARK_FIRST);
            mMenuManager.SetComponentPosition(
                0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_LEVEL_MARK_FIRST, x + 7,
                mMenuManager.GetComponentY(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_LEVEL_MARK_FIRST));
            mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_LEVEL_MARK_FIRST,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_LEVEL_MAX);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_TENS_DIGIT_FIRST, FALSE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_ONES_DIGIT_FIRST, FALSE);
        } else {
            mMenuManager.ResetComponentPosition(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_LEVEL_MARK_FIRST);
            mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_LEVEL_MARK_FIRST,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_NEXT_LEVEL_MARK);
            mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_TENS_DIGIT_FIRST, nextLevel / 10);
            mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_ONES_DIGIT_FIRST, nextLevel % 10);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_TENS_DIGIT_FIRST, TRUE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_ONES_DIGIT_FIRST, TRUE);
        }
        if (cost < 0) {
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_1_FIRST, TRUE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_2_FIRST, TRUE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_3_FIRST, TRUE);
            mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_1_FIRST,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_MINUS_SIGN);
            mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_2_FIRST,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_MINUS_SIGN);
            mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_3_FIRST,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_MINUS_SIGN);
        } else {
            if (cost < 100) {
                mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_1_FIRST, FALSE);
            } else {
                mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_1_FIRST, TRUE);
                mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_1_FIRST,
                                                cost / 100 + STYLER_CUSTOM_LOWER_MENU_ANIM_SMALL_DIGIT_0);
            }
            if (cost < 10) {
                mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_2_FIRST, FALSE);
            } else {
                mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_2_FIRST, TRUE);
                mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_2_FIRST,
                                                cost / 10 % 10 + STYLER_CUSTOM_LOWER_MENU_ANIM_SMALL_DIGIT_0);
            }
            mMenuManager.SetButtonAnimation(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_3_FIRST,
                                            cost % 10 + STYLER_CUSTOM_LOWER_MENU_ANIM_SMALL_DIGIT_0);
        }
        if (i >= 3 && mUpgradeSet == 0) {
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_LEVEL_MARK_FIRST, FALSE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_TENS_DIGIT_FIRST, FALSE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_NEXT_ONES_DIGIT_FIRST, FALSE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_1_FIRST, FALSE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_2_FIRST, FALSE);
            mMenuManager.SetButtonVisible(0, i * 3 + STYLER_CUSTOM_LOWER_MENU_COST_DIGIT_3_FIRST, FALSE);
        }
    }
}

struct UpgradeTable {
    /* 0 */ s32 mValues[2][7][11];
};

s32 CStylerCustomScene::LookupUpgradeCost(s32 upgrade) {
    UpgradeTable table = {30, 30,  30,  30,  30, 30, 30, 40, 40, 50, -1, 30, 30,  30,  30,  30, 30, 30, 40, 40, 50, -1,
                          50, 100, 150, 200, -1, -1, -1, -1, -1, -1, -1, -1, -1,  -1,  -1,  -1, -1, -1, -1, -1, -1, -1,
                          -1, -1,  -1,  -1,  -1, -1, -1, -1, -1, -1, -1, -1, -1,  -1,  -1,  -1, -1, -1, -1, -1, -1, -1,
                          -1, -1,  -1,  -1,  -1, -1, -1, -1, -1, -1, -1, 30, 30,  30,  30,  30, 30, 30, 40, 40, 50, -1,
                          30, 30,  30,  30,  30, 30, 30, 40, 40, 50, -1, 50, 100, 150, 200, -1, -1, -1, -1, -1, -1, -1,
                          80, 160, 250, -1,  -1, -1, -1, -1, -1, -1, -1, 80, 150, -1,  -1,  -1, -1, -1, -1, -1, -1, -1,
                          50, 50,  -1,  -1,  -1, -1, -1, -1, -1, -1, -1, 50, 50,  -1,  -1,  -1, -1, -1, -1, -1, -1, -1};

    return table.mValues[mUpgradeSet][upgrade][(&mNewLevels[0])[upgrade]];
}

s32 CStylerCustomScene::LookupNextLevel(s32 upgrade) {
    UpgradeTable table = {1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1, 1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1,
                          1,  2,  3,  4,  -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
                          -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
                          -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1,
                          1,  2,  3,  4,  5,  6,  7,  8,  9,  10, -1, 1,  2,  3,  4,  -1, -1, -1, -1, -1, -1, -1,
                          1,  2,  3,  -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1,
                          1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1, 1,  2,  -1, -1, -1, -1, -1, -1, -1, -1, -1};

    return table.mValues[mUpgradeSet][upgrade][(&mNewLevels[0])[upgrade]];
}

void CStylerCustomScene::InitUpgradeList() {
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_RANGER_POINTS_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_ENERGY_PLUS_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_POWER_PLUS_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_LINE_PLUS_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_DEFENSE_PLUS_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_CHARGE_PLUS_LABEL, 5, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_RECOVERY_PLUS_LABEL, 6, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_LATENT_PLUS_LABEL, 7, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_RESET_LABEL, 8, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_LEVEL_UP_LABEL, 9, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL, 10, FONT_FILE_15, -1, -1);
    mMenuManager.PrintLabelText(
        0, STYLER_CUSTOM_LOWER_MENU_RANGER_POINTS_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_RANGER_POINTS), 6, 7,
        TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager.PrintLabelText(
        0, STYLER_CUSTOM_LOWER_MENU_ENERGY_PLUS_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_PLUS_NAME_FIRST), 2, 1,
        TEXT_COLOR_BROWN, 0, FALSE);
    mMenuManager.PrintLabelText(0, STYLER_CUSTOM_LOWER_MENU_POWER_PLUS_LABEL,
                                mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_PLUS_POWER),
                                2, 1, TEXT_COLOR_BROWN, 0, FALSE);
    mMenuManager.PrintLabelText(0, STYLER_CUSTOM_LOWER_MENU_LINE_PLUS_LABEL,
                                mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_PLUS_LINE), 2,
                                1, TEXT_COLOR_BROWN, 0, FALSE);
    if (mUpgradeSet == 1) {
        mMenuManager.PrintLabelText(
            0, STYLER_CUSTOM_LOWER_MENU_DEFENSE_PLUS_LABEL,
            mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_PLUS_DEFENSE), 2, 1,
            TEXT_COLOR_BROWN, 0, FALSE);
        mMenuManager.PrintLabelText(
            0, STYLER_CUSTOM_LOWER_MENU_CHARGE_PLUS_LABEL,
            mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_PLUS_CHARGE), 2, 1,
            TEXT_COLOR_BROWN, 0, FALSE);
        mMenuManager.PrintLabelText(
            0, STYLER_CUSTOM_LOWER_MENU_RECOVERY_PLUS_LABEL,
            mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_PLUS_RECOVERY), 2, 1,
            TEXT_COLOR_BROWN, 0, FALSE);
        mMenuManager.PrintLabelText(
            0, STYLER_CUSTOM_LOWER_MENU_LATENT_PLUS_LABEL,
            mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_PLUS_LATENT_POWER), 2, 1,
            TEXT_COLOR_BROWN, 0, FALSE);
    } else {
        for (s32 i = 3; i < 7; i++) {
            mMenuManager.QueueScreenCopy(0, i + STYLER_CUSTOM_LOWER_MENU_COPY_ROW_DISABLED_FIRST);
        }
    }
    mMenuManager.PrintLabelText(0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL,
                                mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_HELP_FIRST),
                                2, 5, TEXT_COLOR_BROWN, 0, FALSE);
    DrawPoints();
    RefreshLevelButtons();
    DrawUpgradeRows();
    SetCursor(0, 0);
    RefreshBottomButtons();
    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON,
                                    STYLER_CUSTOM_LOWER_MENU_ANIM_YES_BUTTON_PRESSED);
    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON,
                                    STYLER_CUSTOM_LOWER_MENU_ANIM_NO_BUTTON_PRESSED);
    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, FALSE);
}

struct CursorPosition {
    s32 mX;
    s32 mY;
};
struct CursorPositions {
    CursorPosition mPositions[8][2];
};
void CStylerCustomScene::SetCursor(s32 column, s32 row) {
    s32 prevRow;
    s32 newRow;
    CStylerCustomScene *self = this;

    prevRow = self->mCursorRow;
    CursorPositions positions = {190, 31, 219, 31, 190, 47,  219, 47,  190, 63,  219, 63,  190, 79,  219, 79,
                                 190, 95, 219, 95, 190, 111, 219, 111, 190, 127, 219, 127, 29,  146, 141, 146};
    if (prevRow != row) {
        if (prevRow >= 0 && prevRow < 7) {
            self->mMenuManager.QueueScreenCopy(0, prevRow + STYLER_CUSTOM_LOWER_MENU_COPY_ROW_PLAIN_FIRST);
            self->mMenuManager.PrintLabelText(
                0, prevRow + STYLER_CUSTOM_LOWER_MENU_ENERGY_PLUS_LABEL,
                (self->mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE,
                                                 prevRow + MSG_STYLER_UPGRADE_PLUS_NAME_FIRST)),
                2, 1, TEXT_COLOR_BROWN, 0, FALSE);
            self->mMenuManager.QueueScreenCopy(1, prevRow);
            self->mMenuManager.PrintLabelText(
                1, prevRow + STYLER_CUSTOM_UPPER_MENU_ENERGY_LABEL,
                (self->mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE,
                                                 prevRow + MSG_STYLER_UPGRADE_STAT_NAME_FIRST)),
                5, 1, TEXT_COLOR_WHITE, 0, FALSE);
        }
        if (row < 7) {
            self->mMenuManager.QueueScreenCopy(0, row + STYLER_CUSTOM_LOWER_MENU_COPY_ROW_CHOSEN_FIRST);
            self->mMenuManager.PrintLabelText(
                0, row + STYLER_CUSTOM_LOWER_MENU_ENERGY_PLUS_LABEL,
                (self->mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE,
                                                 row + MSG_STYLER_UPGRADE_PLUS_NAME_FIRST)),
                2, 1, TEXT_COLOR_YELLOW, 0, FALSE);
            self->mMenuManager.QueueScreenCopy(1, row + STYLER_CUSTOM_UPPER_MENU_COPY_STATUS_ROW_CHOSEN_FIRST);
            self->mMenuManager.PrintLabelText(
                1, row + STYLER_CUSTOM_UPPER_MENU_ENERGY_LABEL,
                (self->mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE,
                                                 row + MSG_STYLER_UPGRADE_STAT_NAME_FIRST)),
                5, 1, TEXT_COLOR_YELLOW, 0, FALSE);
        }
    }
    if (row < 7) {
        self->mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CUSTOM_CURSOR,
                                              STYLER_CUSTOM_LOWER_MENU_ANIM_CURSOR_ROW);
    } else {
        self->mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CUSTOM_CURSOR,
                                              STYLER_CUSTOM_LOWER_MENU_ANIM_CURSOR_BOTTOM);
    }
    self->mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CUSTOM_CURSOR,
                                            positions.mPositions[row][column].mX, positions.mPositions[row][column].mY);
    self->mCursorColumn = column;
    self->mCursorRow = row;
    self->mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL, 0);
    newRow = self->mCursorRow;
    if (newRow < 7) {
        self->mMenuManager.PrintLabelText(
            0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL,
            (self->mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, newRow + MSG_STYLER_UPGRADE_HELP_FIRST)), 2,
            5, TEXT_COLOR_BROWN, 0, FALSE);
        return;
    }
    self->mMenuManager.PrintLabelText(
        0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL,
        (self->mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE,
                                         newRow + MSG_STYLER_UPGRADE_HELP_FIRST + self->mCursorColumn)),
        2, 5, TEXT_COLOR_BROWN, 0, FALSE);
}

struct UpgradeRowRects {
    struct RectS32 mRects[7];
};

static inline BOOL RectContainsXY(const struct RectS32 *rect, s32 x, s32 y) {
    if (x >= rect->mX && x < rect->mX + rect->mWidth && y >= rect->mY && y < rect->mY + rect->mHeight) {
        return TRUE;
    }
    return FALSE;
}

BOOL CStylerCustomScene::UpdateCursorInput() {
    CPadKey *keys = &gKeyInput.mPad;
    CTouchPanel *touch = gTouchInput.GetTouchPanel();

    s32 column = -1;
    s32 row = -1;

    if (keys->GetPressedKeys(PAD_KEY_DIRECTION_UP) || keys->GetRepeatedKeys(PAD_KEY_DIRECTION_UP)) {
        if (mCursorRow > 0) {
            if (mUpgradeSet == 0 && mCursorRow == STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
                column = mCursorColumn;
                row = STYLER_CUSTOM_ROW_LAST_OF_FIRST_SET;
            } else {
                column = mCursorColumn;
                row = mCursorRow - 1;
            }
            if (mCursorRow == STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
                column = 0;
            }
        }
    } else if (keys->GetPressedKeys(PAD_KEY_DIRECTION_DOWN) || keys->GetRepeatedKeys(PAD_KEY_DIRECTION_DOWN)) {
        if (mCursorRow < STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
            if (mUpgradeSet == 0 && mCursorRow == STYLER_CUSTOM_ROW_LAST_OF_FIRST_SET) {
                column = mCursorColumn;
                row = STYLER_CUSTOM_ROW_BOTTOM_BUTTONS;
            } else {
                column = mCursorColumn;
                row = mCursorRow + 1;
            }
            if (row == STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
                if (mHasSpending == TRUE) {
                    column = 1;
                } else {
                    column = -1;
                    row = -1;
                }
            }
        }
    } else if (keys->GetPressedKeys(PAD_KEY_DIRECTION_LEFT) || keys->GetRepeatedKeys(PAD_KEY_DIRECTION_LEFT)) {
        if (mCursorColumn == 1) {
            row = mCursorRow;
            column = 0;
        }
    } else if (keys->GetPressedKeys(PAD_KEY_DIRECTION_RIGHT) || keys->GetRepeatedKeys(PAD_KEY_DIRECTION_RIGHT)) {
        if (mCursorColumn == 0) {
            row = mCursorRow;
            column = 1;
        }
    } else if (touch->mPressed) {
        struct UpgradeRowRects rowRects = {8,   32, 176, 16, 8,   48, 176, 16,  8,   64, 176, 16,  8,   80,
                                           176, 16, 8,   96, 176, 16, 8,   112, 176, 16, 8,   128, 176, 16};
        s32 rowCount;
        s32 i;
        s32 x;
        s32 y;
        x = touch->mX;
        y = touch->mY;
        rowCount = 7;
        if (mUpgradeSet == 0) {
            rowCount = 3;
        }

        for (i = 0; i < rowCount; i++) {
            if (RectContainsXY(&rowRects.mRects[i], x, y)) {
                if (i != mCursorRow) {
                    if (mCursorRow == STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
                        column = 0;
                    } else {
                        column = mCursorColumn;
                    }
                    row = i;
                }
                break;
            }
        }
    }
    if (column < 0 || row < 0) {
        return FALSE;
    }
    mSoundManager->StartSeqArc(SE_MEN_CURSOR_01);
    SetCursor(column, row);
    return TRUE;
}

struct StylerButtonRects {
    RectS32 mRects[8][2];
};
static inline BOOL IsStylerRectHit(RectS32 *rect, s32 x, s32 y) {
    if (x >= rect->mX && x < rect->mX + rect->mWidth && y >= rect->mY && y < rect->mY + rect->mHeight) {
        return TRUE;
    }
    return FALSE;
}
BOOL CStylerCustomScene::UpdateButtonInput() {
    CPadKey *keys = &gKeyInput.mPad;
    CTouchPanel *touch = gTouchInput.GetTouchPanel();
    if (mIsTutorial == FALSE) {
        if ((u16) (keys->mPressed & PAD_KEY_A)) {
            if (mCursorRow < STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
                ChangeUpgradeLevel();
                return TRUE;
            }
            PressBottomButton();
            return TRUE;
        }
        if ((u16) (keys->mPressed & PAD_KEY_B) &&
            mMenuManager.IsButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_CLOSE_BUTTON) == TRUE) {
            mSoundManager->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CLOSE_BUTTON,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = STYLER_CUSTOM_STATE_FADE_OUT;
            return TRUE;
        }
        if (mMenuManager.GetPressedButtonId(1) == 0) {
            mSoundManager->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CLOSE_BUTTON,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = STYLER_CUSTOM_STATE_FADE_OUT;
            return TRUE;
        }
    }
    s32 pressed, x, y;
    if (mIsTutorial == FALSE) {
        pressed = touch->mPressed;
        x = touch->mX;
        y = touch->mY;
    } else {
        pressed = mHasDemoPress;
        x = mDemoPressX;
        y = mDemoPressY;
    }
    if (pressed != 0) {
        StylerButtonRects rects = {192, 32,  28, 16, 221, 32,  28, 16, 192, 48,  28, 16, 221, 48,  28, 16,
                                   192, 64,  28, 16, 221, 64,  28, 16, 192, 80,  28, 16, 221, 80,  28, 16,
                                   192, 96,  28, 16, 221, 96,  28, 16, 192, 112, 28, 16, 221, 112, 28, 16,
                                   192, 128, 28, 16, 221, 128, 28, 16, 32,  149, 80, 18, 144, 149, 80, 18};
        for (s32 i = 0; i < 8; i++) {
            for (s32 j = 0; j < 2; j++) {
                if (IsStylerRectHit(&rects.mRects[i][j], x, y)) {
                    if (mUpgradeSet == 0 && i > STYLER_CUSTOM_ROW_LAST_OF_FIRST_SET &&
                        i < STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
                        return FALSE;
                    }
                    if (mHasSpending == FALSE && i == STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
                        return FALSE;
                    }
                    if (mCursorColumn != j || mCursorRow != i) {
                        SetCursor(j, i);
                    }
                    if (mCursorRow < STYLER_CUSTOM_ROW_BOTTOM_BUTTONS) {
                        ChangeUpgradeLevel();
                        return TRUE;
                    }
                    PressBottomButton();
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

void CStylerCustomScene::UpdateButtonWait() {
    s32 timer;
    s32 column;
    s32 columnOffset;
    s32 rowButton;

    timer = mButtonTimer - 1;
    mButtonTimer = timer;
    if (timer > 0) {
        return;
    }
    column = mCursorColumn;
    rowButton = mCursorRow + 1;
    columnOffset = (column << 3) - column;
    if (column == 0) {
        mMenuManager.SetButtonAnimation(0, rowButton + columnOffset,
                                        STYLER_CUSTOM_LOWER_MENU_ANIM_PLUS_BUTTON_RELEASED);
    } else {
        mMenuManager.SetButtonAnimation(0, rowButton + columnOffset,
                                        STYLER_CUSTOM_LOWER_MENU_ANIM_MINUS_BUTTON_RELEASED);
    }
    mState = STYLER_CUSTOM_STATE_INPUT;
}

void CStylerCustomScene::UpdateResetWait() {
    s32 timer;

    timer = mButtonTimer - 1;
    mButtonTimer = timer;
    if (timer > 0) {
        return;
    }
    SetCursor(0, 0);
    RefreshBottomButtons();
    mState = STYLER_CUSTOM_STATE_INPUT;
}

void CStylerCustomScene::UpdateConfirm() {
    CPadKey *keys = &gKeyInput.mPad;
    CTouchPanel *touch = gTouchInput.GetTouchPanel();
    s32 x;

    if (mConfirmStep == STYLER_CUSTOM_STEP_SLIDE_IN) {
        mConfirmTimer--;
        x = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON);
        mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, x + 20, 0x40);
        x = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON);
        mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, x - 20, 0x40);
        if (mConfirmTimer == 0) {
            mConfirmTimer = 15;
            mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, 0, 0x40);
            mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, 0x98, 0x40);
            mConfirmStep = STYLER_CUSTOM_STEP_WAIT;
        }
    } else if (mConfirmStep == STYLER_CUSTOM_STEP_WAIT) {
        if (--mConfirmTimer == 0) {
            mSoundManager->StartSeqArc(SE_MEN_BUTTON_UP);
            mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_YES_BUTTON_RELEASED);
            mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_NO_BUTTON_RELEASED);
            mConfirmStep = STYLER_CUSTOM_STEP_INPUT;
        }
    } else if (mConfirmStep == STYLER_CUSTOM_STEP_INPUT) {
        if (mIsTutorial == FALSE) {
            if (mTouchedChoice == STYLER_CUSTOM_CHOICE_NONE && keys->GetPressedKeys(PAD_KEY_A)) {
                mSoundManager->StartSeqArc(SE_MEN_LV_UP);
                mConfirmStep = STYLER_CUSTOM_STEP_SLIDE_OUT_OTHER;
                mChoice = STYLER_CUSTOM_CHOICE_APPLY;
                mConfirmTimer = 5;
                mDelayTimer = 20;
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_YES_BUTTON_PRESSED);
            } else if (mTouchedChoice == STYLER_CUSTOM_CHOICE_NONE && keys->GetPressedKeys(PAD_KEY_B)) {
                mSoundManager->StartSeqArc(SE_MEN_NO_01);
                mConfirmStep = STYLER_CUSTOM_STEP_SLIDE_OUT_OTHER;
                mChoice = STYLER_CUSTOM_CHOICE_CANCEL;
                mConfirmTimer = 5;
                mDelayTimer = 20;
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_NO_BUTTON_PRESSED);
            } else if (touch->mPressed != 0) {
                if (touch->mX < 0x68 && touch->mY >= 0x40 && touch->mY < 0x80) {
                    mTouchedChoice = STYLER_CUSTOM_CHOICE_APPLY;
                    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON,
                                                    STYLER_CUSTOM_LOWER_MENU_ANIM_YES_BUTTON_PRESSED);
                } else if (touch->mX >= 0x98 && touch->mX < 0x100 && touch->mY >= 0x40 && touch->mY < 0x80) {
                    mTouchedChoice = STYLER_CUSTOM_CHOICE_CANCEL;
                    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON,
                                                    STYLER_CUSTOM_LOWER_MENU_ANIM_NO_BUTTON_PRESSED);
                }
            } else if (mTouchedChoice != STYLER_CUSTOM_CHOICE_NONE && touch->mReleased != 0) {
                if (mTouchedChoice == STYLER_CUSTOM_CHOICE_APPLY && touch->mX < 0x68 && touch->mY >= 0x40 &&
                    touch->mY < 0x80) {
                    mSoundManager->StartSeqArc(SE_MEN_LV_UP);
                    mConfirmStep = STYLER_CUSTOM_STEP_SLIDE_OUT_OTHER;
                    mChoice = STYLER_CUSTOM_CHOICE_APPLY;
                    mConfirmTimer = 5;
                    mDelayTimer = 20;
                    mTouchedChoice = STYLER_CUSTOM_CHOICE_NONE;
                } else if (mTouchedChoice == STYLER_CUSTOM_CHOICE_CANCEL && touch->mX >= 0x98 && touch->mX < 0x100 &&
                           touch->mY >= 0x40 && touch->mY < 0x80) {
                    mSoundManager->StartSeqArc(SE_MEN_NO_01);
                    mConfirmStep = STYLER_CUSTOM_STEP_SLIDE_OUT_OTHER;
                    mChoice = STYLER_CUSTOM_CHOICE_CANCEL;
                    mConfirmTimer = 5;
                    mDelayTimer = 20;
                    mTouchedChoice = STYLER_CUSTOM_CHOICE_NONE;
                } else {
                    mTouchedChoice = STYLER_CUSTOM_CHOICE_NONE;
                    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON,
                                                    STYLER_CUSTOM_LOWER_MENU_ANIM_YES_BUTTON_RELEASED);
                    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON,
                                                    STYLER_CUSTOM_LOWER_MENU_ANIM_NO_BUTTON_RELEASED);
                }
            }
        } else if (mHasDemoPress == TRUE) {
            mSoundManager->StartSeqArc(SE_MEN_LV_UP);
            mConfirmStep = STYLER_CUSTOM_STEP_SLIDE_OUT_OTHER;
            mChoice = STYLER_CUSTOM_CHOICE_APPLY;
            mConfirmTimer = 5;
            mDelayTimer = 20;
            mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_YES_BUTTON_PRESSED);
        }
    } else if (mConfirmStep == STYLER_CUSTOM_STEP_SLIDE_OUT_OTHER) {
        mConfirmTimer--;
        if (mChoice == STYLER_CUSTOM_CHOICE_APPLY) {
            if (mConfirmTimer == 0) {
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, 0x100, 0x40);
                mConfirmStep = STYLER_CUSTOM_STEP_SLIDE_OUT_CHOSEN;
                mConfirmTimer = 5;
            } else {
                x = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON);
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, x + 20, 0x40);
            }
        } else {
            if (mConfirmTimer == 0) {
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, -0x68, 0x40);
                mConfirmStep = STYLER_CUSTOM_STEP_SLIDE_OUT_CHOSEN;
                mConfirmTimer = 5;
            } else {
                x = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON);
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, x - 20, 0x40);
            }
        }
    } else if (mConfirmStep == STYLER_CUSTOM_STEP_SLIDE_OUT_CHOSEN) {
        if (mDelayTimer != 0) {
            mDelayTimer--;
            return;
        }
        mConfirmTimer--;
        if (mChoice == STYLER_CUSTOM_CHOICE_APPLY) {
            if (mConfirmTimer == 0) {
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, -0x68, 0x40);
                mConfirmStep = STYLER_CUSTOM_STEP_NONE;
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_YES_BUTTON_PRESSED);
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_NO_BUTTON_PRESSED);
                mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, FALSE);
                mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, FALSE);
                ApplyUpgrades();
                mState = STYLER_CUSTOM_STATE_INPUT;
            } else {
                x = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON);
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, x - 20, 0x40);
            }
        } else {
            if (mConfirmTimer == 0) {
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, 0x100, 0x40);
                mConfirmStep = STYLER_CUSTOM_STEP_NONE;
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_YES_BUTTON_PRESSED);
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_NO_BUTTON_PRESSED);
                mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, FALSE);
                mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, FALSE);
                mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_LEVEL_UP_LABEL, 0);
                mMenuManager.PrintLabelText(
                    0, STYLER_CUSTOM_LOWER_MENU_LEVEL_UP_LABEL,
                    mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_LEVEL_UP), 40, 6,
                    TEXT_COLOR_WHITE, 1, FALSE);
                mMenuManager.QueueScreenCopy(0, STYLER_CUSTOM_LOWER_MENU_COPY_LEVEL_UP_ENABLED);
                mMenuManager.MoveComponentBy(0, STYLER_CUSTOM_LOWER_MENU_CUSTOM_CURSOR, 0, -1);
                mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL, 0);
                mMenuManager.PrintLabelText(
                    0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL,
                    mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_HELP_CONFIRM_LEVEL_UP), 2,
                    5, TEXT_COLOR_BROWN, 0, FALSE);
                mState = STYLER_CUSTOM_STATE_INPUT;
            } else {
                x = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON);
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, x + 20, 0x40);
            }
        }
    }
}

void CStylerCustomScene::ChangeUpgradeLevel() {
    s32 rowButton;
    s32 column;
    s32 columnOffset;
    MenuManager *menu;
    s32 buttonId;
    s32 *increases;
    s32 *levels;
    s32 upgrade;
    s32 *lowerLevels;
    s32 lowerUpgrade;
    s32 *lowerIncreases;

    rowButton = mCursorRow + 1;
    column = mCursorColumn;
    columnOffset = column * 7;
    if (mMenuManager.IsButtonVisible(0, rowButton + columnOffset) == TRUE) {
        menu = &mMenuManager;
        buttonId = rowButton + columnOffset;
        if (mCursorColumn == 0) {
            menu->SetButtonAnimation(0, buttonId, STYLER_CUSTOM_LOWER_MENU_ANIM_PLUS_BUTTON_PRESSED);
            mSpentPoints = mSpentPoints + LookupUpgradeCost(mCursorRow);
            increases = mStatIncreases;
            levels = mNewLevels;
            increases[mCursorRow] = increases[mCursorRow] + LookupStatIncrease(mCursorRow);
            upgrade = mCursorRow;
            levels[upgrade] = levels[upgrade] + 1;
            mSoundManager->StartSeqArc(SE_MEN_OPEN_01);
        } else {
            menu->SetButtonAnimation(0, buttonId, STYLER_CUSTOM_LOWER_MENU_ANIM_MINUS_BUTTON_PRESSED);
            lowerLevels = mNewLevels;
            lowerUpgrade = mCursorRow;
            lowerLevels[lowerUpgrade] = lowerLevels[lowerUpgrade] - 1;
            mSpentPoints = mSpentPoints - LookupUpgradeCost(mCursorRow);
            lowerIncreases = mStatIncreases;
            lowerIncreases[mCursorRow] = lowerIncreases[mCursorRow] - LookupStatIncrease(mCursorRow);
            mSoundManager->StartSeqArc(SE_MEN_CLOSE_01);
        }
        DrawPoints();
        RefreshLevelButtons();
        DrawUpgradeRows();
        RefreshBottomButtons();
        DrawStatIncreases();
        mState = STYLER_CUSTOM_STATE_BUTTON_WAIT;
        mButtonTimer = 4;
        return;
    }
    mSoundManager->StartSeqArc(SE_MEN_TAP_NG_01);
}

void CStylerCustomScene::RefreshBottomButtons() {
    if (mSpentPoints > 0) {
        mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_CLOSE_BUTTON, FALSE);
        mMenuManager.PrintLabelText(0, STYLER_CUSTOM_LOWER_MENU_RESET_LABEL,
                                    mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_RESET),
                                    0x28, 6, TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager.PrintLabelText(0, STYLER_CUSTOM_LOWER_MENU_LEVEL_UP_LABEL,
                                    mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_LEVEL_UP),
                                    0x28, 6, TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager.QueueScreenCopy(0, STYLER_CUSTOM_LOWER_MENU_COPY_RESET_ENABLED);
        mMenuManager.QueueScreenCopy(0, STYLER_CUSTOM_LOWER_MENU_COPY_LEVEL_UP_ENABLED);
        mHasSpending = TRUE;
        return;
    }
    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_CLOSE_BUTTON, TRUE);
    mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_RESET_LABEL, 0);
    mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_LEVEL_UP_LABEL, 0);
    mMenuManager.QueueScreenCopy(0, STYLER_CUSTOM_LOWER_MENU_COPY_RESET_DISABLED);
    mMenuManager.QueueScreenCopy(0, STYLER_CUSTOM_LOWER_MENU_COPY_LEVEL_UP_DISABLED);
    mHasSpending = FALSE;
}

void CStylerCustomScene::PressBottomButton() {
    s32 x;
    s32 secondX;

    mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL, 0);
    if (mCursorColumn == 0) {
        mSoundManager->StartSeqArc(SE_MEN_TAP_CANCEL_01);
        mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_RESET_LABEL, 0);
        mMenuManager.PrintLabelText(0, STYLER_CUSTOM_LOWER_MENU_RESET_LABEL,
                                    mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_RESET),
                                    0x28, 7, TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager.QueueScreenCopy(0, STYLER_CUSTOM_LOWER_MENU_COPY_RESET_PRESSED);
        x = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_CUSTOM_CURSOR);
        mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CUSTOM_CURSOR, x,
                                          mMenuManager.GetComponentY(0, 0xf) + 1);
        mSpentPoints = 0;
        mNewLevels[0] = mLevels[0];
        mNewLevels[1] = mLevels[1];
        mNewLevels[2] = mLevels[2];
        mNewLevels[3] = mLevels[3];
        mNewLevels[4] = mLevels[4];
        mNewLevels[5] = mLevels[5];
        mNewLevels[6] = mLevels[6];
        DrawPoints();
        RefreshLevelButtons();
        DrawUpgradeRows();
        ClearStatIncreases();
        DrawStatIncreases();
        mState = STYLER_CUSTOM_STATE_RESET_WAIT;
        mButtonTimer = 4;
        return;
    }
    mSoundManager->StartSeqArc(SE_MEN_TOUCH_01);
    mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_LEVEL_UP_LABEL, 0);
    mMenuManager.PrintLabelText(0, STYLER_CUSTOM_LOWER_MENU_LEVEL_UP_LABEL,
                                mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_LEVEL_UP),
                                0x28, 7, TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager.QueueScreenCopy(0, STYLER_CUSTOM_LOWER_MENU_COPY_LEVEL_UP_PRESSED);
    secondX = mMenuManager.GetComponentX(0, STYLER_CUSTOM_LOWER_MENU_CUSTOM_CURSOR);
    mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CUSTOM_CURSOR, secondX,
                                      mMenuManager.GetComponentY(0, 0xf) + 1);
    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, TRUE);
    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, TRUE);
    mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_APPLY_BUTTON, -0x68, 0x40);
    mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_CANCEL_BUTTON, 0x100, 0x40);
    mMenuManager.ClearLabel(0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL, 0);
    mMenuManager.PrintLabelText(
        0, STYLER_CUSTOM_LOWER_MENU_HELP_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_ASK_ALLOW_LEVEL_UP), 2, 5,
        TEXT_COLOR_BROWN, 0, FALSE);
    mConfirmStep = STYLER_CUSTOM_STEP_SLIDE_IN;
    mDelayTimer = 0;
    mChoice = STYLER_CUSTOM_CHOICE_NONE;
    mTouchedChoice = STYLER_CUSTOM_CHOICE_NONE;
    mConfirmTimer = 5;
    mState = STYLER_CUSTOM_STATE_CONFIRM;
}

void CStylerCustomScene::ApplyUpgrades() {
    mPoints = mPoints - mSpentPoints;
    mSpentPoints = 0;
    mLevels[0] = mNewLevels[0];
    mLevels[1] = mNewLevels[1];
    mLevels[2] = mNewLevels[2];
    mLevels[3] = mNewLevels[3];
    mLevels[4] = mNewLevels[4];
    mLevels[5] = mNewLevels[5];
    mLevels[6] = mNewLevels[6];
    DrawPoints();
    RefreshLevelButtons();
    DrawUpgradeRows();
    SetCursor(0, 0);
    RefreshBottomButtons();
    gSaveData.SetCustomUpgradeLevel(0, mLevels[0]);
    gSaveData.SetCustomUpgradeLevel(1, mLevels[1]);
    gSaveData.SetCustomUpgradeLevel(2, mLevels[2]);
    gSaveData.SetCustomUpgradeLevel(3, mLevels[3]);
    gSaveData.SetCustomUpgradeLevel(4, mLevels[4]);
    gSaveData.SetCustomUpgradeLevel(5, mLevels[5]);
    gSaveData.SetCustomUpgradeLevel(6, mLevels[6]);
    gSaveData.SetCustomPoints(mPoints);
    ClearStatIncreases();
    DrawStatIncreases();
    DrawStatusValues();
}

void CStylerCustomScene::InitStatusPanel() {
    mMenuManager.InitLabelTextBox(1, STYLER_CUSTOM_UPPER_MENU_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, STYLER_CUSTOM_UPPER_MENU_POWER_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, STYLER_CUSTOM_UPPER_MENU_LINE_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, STYLER_CUSTOM_UPPER_MENU_DAMAGE_CUT_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_LABEL, 5, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, STYLER_CUSTOM_UPPER_MENU_RECOVERY_LABEL, 6, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, STYLER_CUSTOM_UPPER_MENU_LATENT_POWER_LABEL, 7, FONT_FILE_15, -1, -1);
    mMenuManager.PrintLabelText(1, STYLER_CUSTOM_UPPER_MENU_HEADING_LABEL,
                                mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_HEADING),
                                0x50, 6, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager.PrintLabelText(
        1, STYLER_CUSTOM_UPPER_MENU_ENERGY_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_STAT_NAME_FIRST), 5, 1,
        TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(1, STYLER_CUSTOM_UPPER_MENU_POWER_LABEL,
                                mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_STAT_POWER),
                                5, 1, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        1, STYLER_CUSTOM_UPPER_MENU_LINE_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_STAT_CAPTURE_LINE), 5, 1,
        TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        1, STYLER_CUSTOM_UPPER_MENU_DAMAGE_CUT_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_STAT_DAMAGE_REDUCTION), 5, 1,
        TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        1, STYLER_CUSTOM_UPPER_MENU_CHARGE_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_STAT_CHARGE_SPEED), 5, 1,
        TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        1, STYLER_CUSTOM_UPPER_MENU_RECOVERY_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_STAT_ENERGY_RECOVERY), 5, 1,
        TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.PrintLabelText(
        1, STYLER_CUSTOM_UPPER_MENU_LATENT_POWER_LABEL,
        mMessageFiles->GetMessage(MESSAGE_FILE_STYLER_UPGRADE, MSG_STYLER_UPGRADE_STAT_LATENT_POWER), 5, 1,
        TEXT_COLOR_WHITE, 0, FALSE);
    ClearStatIncreases();
    DrawStatIncreases();
    DrawStatusValues();
}

struct FourLevelValues {
    /* 00 */ s32 mValues[4];
};

struct ThreeLevelValues {
    /* 00 */ s32 mValues[3];
};

void CStylerCustomScene::DrawStatusValues() {
    s32 gaugeMax;
    s32 gaugeTens;
    s32 power;
    s32 powerTens;
    s32 shownDamageCut;
    s32 shownCharge;
    s32 chargeTens;
    s32 shownLowGauge;

    gaugeMax = gSaveData.GetGaugeMax();
    if (gaugeMax < 0x64) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_DIGIT_1, FALSE);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_DIGIT_1, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_DIGIT_1, gaugeMax / 0x64);
    }
    gaugeTens = gaugeMax / 0xa;
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_DIGIT_2, gaugeTens % 0xa);
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_DIGIT_3, gaugeMax % 0xa);
    power = gSaveData.GetPower();
    if (power < 0x64) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_DIGIT_1, FALSE);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_DIGIT_1, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_POWER_DIGIT_1, power / 0x64);
    }
    powerTens = power / 0xa;
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_POWER_DIGIT_2, powerTens % 0xa);
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_POWER_DIGIT_3, power % 0xa);
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_LINE_DIGIT,
                                    gSaveData.GetBlock()->mCustomUpgradeLevels[2]);
    struct FourLevelValues damageCutValues = {0, 20, 40, 50};
    shownDamageCut = damageCutValues.mValues[gSaveData.GetBlock()->mCustomUpgradeLevels[3]];
    if (shownDamageCut < 0xa) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_DIGIT_1, FALSE);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_DIGIT_1, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CUT_DIGIT_1, shownDamageCut / 0xa);
    }
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CUT_DIGIT_2, shownDamageCut % 0xa);
    struct ThreeLevelValues chargeValues = {166, 133, 100};
    shownCharge = chargeValues.mValues[gSaveData.GetBlock()->mCustomUpgradeLevels[4]];
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_DIGIT_1, shownCharge / 0x64);
    chargeTens = shownCharge / 0xa;
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_DIGIT_2,
                                    chargeTens % 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_DIGIT_3,
                                    shownCharge % 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_RECOVERY_DIGIT,
                                    gSaveData.GetBlock()->mCustomUpgradeLevels[5]);
    struct ThreeLevelValues lowGaugeValues = {0, 20, 40};
    shownLowGauge = lowGaugeValues.mValues[gSaveData.GetBlock()->mCustomUpgradeLevels[6]];
    if (shownLowGauge < 0xa) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_DIGIT_1, FALSE);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_DIGIT_1, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_LATENT_DIGIT_1, shownLowGauge / 0xa);
    }
    mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_LATENT_DIGIT_2, shownLowGauge % 0xa);
}

void CStylerCustomScene::DrawStatIncreases() {
    if (mStatIncreases[0] > 0) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_SIGN_MARK, TRUE);
        if (mStatIncreases[0] < 0xa) {
            mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_DIGIT_1, FALSE);
        } else {
            mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_DIGIT_1, TRUE);
            mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_DIGIT_1,
                                            mStatIncreases[0] / 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
        }
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_DIGIT_2, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_DIGIT_2,
                                        mStatIncreases[0] % 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_SIGN_MARK, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_DIGIT_1, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_ENERGY_UP_DIGIT_2, FALSE);
    }
    if (mStatIncreases[1] > 0) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_SIGN_MARK, TRUE);
        if (mStatIncreases[1] < 0xa) {
            mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_DIGIT_1, FALSE);
        } else {
            mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_DIGIT_1, TRUE);
            mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_DIGIT_1,
                                            mStatIncreases[1] / 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
        }
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_DIGIT_2, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_DIGIT_2,
                                        mStatIncreases[1] % 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_SIGN_MARK, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_DIGIT_1, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_POWER_UP_DIGIT_2, FALSE);
    }
    if (mStatIncreases[2] > 0) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LINE_UP_SIGN_MARK, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LINE_UP_MARK, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LINE_UP_DIGIT, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_LINE_UP_DIGIT,
                                        mStatIncreases[2] + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LINE_UP_SIGN_MARK, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LINE_UP_MARK, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LINE_UP_DIGIT, FALSE);
    }
    if (mStatIncreases[3] > 0) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_SIGN_MARK, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_DIGIT_1, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_DIGIT_2, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_PERCENT_MARK, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_DIGIT_1,
                                        mStatIncreases[3] / 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_DIGIT_2,
                                        mStatIncreases[3] % 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_SIGN_MARK, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_DIGIT_1, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_DIGIT_2, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CUT_UP_PERCENT_MARK, FALSE);
    }
    if (mStatIncreases[4] > 0) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_SIGN_MARK, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_1, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_POINT_MARK, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_2, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_3, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_1,
                                        mStatIncreases[4] / 0x64 + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_2,
                                        mStatIncreases[4] / 0xa % 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_3,
                                        mStatIncreases[4] % 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_SIGN_MARK, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_1, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_POINT_MARK, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_2, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_CHARGE_UP_DIGIT_3, FALSE);
    }
    if (mStatIncreases[5] > 0) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_RECOVERY_UP_SIGN_MARK, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_RECOVERY_UP_DIGIT, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_RECOVERY_UP_DIGIT,
                                        mStatIncreases[5] + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    } else {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_RECOVERY_UP_SIGN_MARK, FALSE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_RECOVERY_UP_DIGIT, FALSE);
    }
    if (mStatIncreases[6] > 0) {
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_SIGN_MARK, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_DIGIT_1, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_DIGIT_2, TRUE);
        mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_UNIT_MARK, TRUE);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_DIGIT_1,
                                        mStatIncreases[6] / 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
        mMenuManager.SetButtonAnimation(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_DIGIT_2,
                                        mStatIncreases[6] % 0xa + STYLER_CUSTOM_UPPER_MENU_ANIM_SMALL_DIGIT_0);
        return;
    }
    mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_SIGN_MARK, FALSE);
    mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_DIGIT_1, FALSE);
    mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_DIGIT_2, FALSE);
    mMenuManager.SetButtonVisible(1, STYLER_CUSTOM_UPPER_MENU_LATENT_UP_UNIT_MARK, FALSE);
}

s32 CStylerCustomScene::LookupStatIncrease(s32 upgrade) {
    struct StatIncreaseTable table = {5,  5,  5,  5,  5,  5,  5,  5,  5,  5,  -1, 5,  5,  5,  5,  5,  5,  5,  5,  5,
                                      5,  -1, 1,  1,  1,  1,  -1, -1, -1, -1, -1, -1, -1, 20, 20, 10, -1, -1, -1, -1,
                                      -1, -1, -1, -1, 33, 33, -1, -1, -1, -1, -1, -1, -1, -1, -1, 1,  1,  -1, -1, -1,
                                      -1, -1, -1, -1, -1, -1, 20, 20, -1, -1, -1, -1, -1, -1, -1, -1, -1};

    return table.mValues[upgrade][(&mNewLevels[0])[upgrade]];
}

void CStylerCustomScene::ClearStatIncreases() {
    for (s32 i = 0; i < 7; i++) {
        mStatIncreases[i] = 0;
    }
}

void CStylerCustomScene::UpdateTutorial() {
    gMessageWindow.Update();
    mHasDemoPress = FALSE;
    switch (mTutorialState) {
        case STYLER_CUSTOM_TUTORIAL_START_WAIT:
            if (mTutorialFrames < 90) {
                mTutorialFrames++;
                return;
            }
            mTutorialFrames = 0;
            mTutorialState = STYLER_CUSTOM_TUTORIAL_MESSAGE_FIRST;
            mTutorialStep = 0;
            return;
        case STYLER_CUSTOM_TUTORIAL_MESSAGE_FIRST:
            if (mTutorialFrames == 0) {
                gMessageWindow.StartMessage(MESSAGE_FILE_STYLER_UPGRADE_HELP, MSG_STYLER_UPGRADE_HELP_USE_RANGER_POINTS,
                                            0, 1, 0, FALSE, 1, FALSE);
                mTutorialFrames = 1;
                mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, TRUE);
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, 122, 18);
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_DEMO_POINT_MARK);
                return;
            }
            if (gMessageWindow.IsMessageActive() != FALSE) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            mTutorialFrames = 0;
            mTutorialState = STYLER_CUSTOM_TUTORIAL_MESSAGE_PAUSE;
            mTutorialStep = 0;
            return;
        case STYLER_CUSTOM_TUTORIAL_MESSAGE_PAUSE:
            if (mTutorialFrames < 60) {
                mTutorialFrames++;
                return;
            }
            mTutorialFrames = 0;
            mTutorialState = STYLER_CUSTOM_TUTORIAL_MESSAGE_SECOND;
            mTutorialStep = 0;
            return;
        case STYLER_CUSTOM_TUTORIAL_MESSAGE_SECOND:
            if (mTutorialFrames == 0) {
                gMessageWindow.StartMessage(MESSAGE_FILE_STYLER_UPGRADE_HELP, MSG_STYLER_UPGRADE_HELP_BLUE_ARROW, 0, 1,
                                            0, FALSE, 1, FALSE);
                mTutorialFrames = 1;
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, 208, 32);
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_DEMO_POINT_MARK);
                return;
            }
            if (gMessageWindow.IsMessageActive() != FALSE) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            mTutorialFrames = 0;
            mTutorialState = STYLER_CUSTOM_TUTORIAL_DEMO_FIRST;
            mTutorialStep = STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR;
            return;
        case STYLER_CUSTOM_TUTORIAL_DEMO_FIRST:
            switch (mTutorialStep) {
                case STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR:
                    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, TRUE);
                    mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 128, 96);
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 40, 60);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 44, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mHasDemoPress = TRUE;
                    mDemoPressX = 208;
                    mDemoPressY = 44;
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 40, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS:
                    if (++mTutorialFrames != 30) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 44, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_SECOND_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_SECOND_PRESS:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mHasDemoPress = TRUE;
                    mDemoPressX = 208;
                    mDemoPressY = 44;
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 40, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_SECOND_LIFT;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_SECOND_LIFT:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_END_PAUSE;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_END_PAUSE:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialState = STYLER_CUSTOM_TUTORIAL_MESSAGE_THIRD;
                    mTutorialStep = 0;
                    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, FALSE);
                    return;
            }
            break;
        case STYLER_CUSTOM_TUTORIAL_MESSAGE_THIRD:
            if (mTutorialFrames == 0) {
                gMessageWindow.StartMessage(MESSAGE_FILE_STYLER_UPGRADE_HELP, MSG_STYLER_UPGRADE_HELP_RED_ARROW, 0, 1,
                                            0, FALSE, 1, FALSE);
                mTutorialFrames = 1;
                mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, TRUE);
                mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, 237, 32);
                mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK,
                                                STYLER_CUSTOM_LOWER_MENU_ANIM_DEMO_POINT_MARK);
                return;
            }
            if (gMessageWindow.IsMessageActive() != FALSE) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            mTutorialFrames = 0;
            mTutorialState = STYLER_CUSTOM_TUTORIAL_DEMO_SECOND;
            mTutorialStep = STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR;
            return;
        case STYLER_CUSTOM_TUTORIAL_DEMO_SECOND:
            switch (mTutorialStep) {
                case STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR:
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 238, 40, 40);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 238, 44, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mHasDemoPress = TRUE;
                    mDemoPressX = 238;
                    mDemoPressY = 44;
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 238, 40, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS:
                    if (++mTutorialFrames != 30) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 238, 44, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_SECOND_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_SECOND_PRESS:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mHasDemoPress = TRUE;
                    mDemoPressX = 238;
                    mDemoPressY = 44;
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 238, 40, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_SECOND_LIFT;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_SECOND_LIFT:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_END_PAUSE;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_END_PAUSE:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialState = STYLER_CUSTOM_TUTORIAL_MESSAGE_FOURTH;
                    mTutorialStep = 0;
                    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, FALSE);
                    return;
            }
            break;
        case STYLER_CUSTOM_TUTORIAL_MESSAGE_FOURTH:
            if (mTutorialFrames == 0) {
                gMessageWindow.StartMessage(MESSAGE_FILE_STYLER_UPGRADE_HELP, MSG_STYLER_UPGRADE_HELP_LEVEL_UP_BUTTON,
                                            0, 1, 0, FALSE, 1, FALSE);
                mTutorialFrames = 1;
                return;
            }
            if (gMessageWindow.IsMessageActive() != FALSE) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            mTutorialFrames = 0;
            mTutorialState = STYLER_CUSTOM_TUTORIAL_DEMO_THIRD;
            mTutorialStep = STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR;
            return;
        case STYLER_CUSTOM_TUTORIAL_DEMO_THIRD:
            switch (mTutorialStep) {
                case STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR:
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 40, 40);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 44, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mHasDemoPress = TRUE;
                    mDemoPressX = 208;
                    mDemoPressY = 44;
                    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, TRUE);
                    mMenuManager.SetComponentPosition(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, 184, 148);
                    mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK,
                                                    STYLER_CUSTOM_LOWER_MENU_ANIM_DEMO_POINT_MARK);
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 40, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS:
                    if (++mTutorialFrames != 40) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 56, 40);
                    mTutorialStep = STYLER_CUSTOM_DEMO_THIRD_STEP_WAIT_CURSOR;
                    return;
                case STYLER_CUSTOM_DEMO_THIRD_STEP_WAIT_CURSOR:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_THIRD_STEP_PAUSE_BEFORE_SECOND_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_THIRD_STEP_PAUSE_BEFORE_SECOND_PRESS:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 60, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_THIRD_STEP_SECOND_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_THIRD_STEP_SECOND_PRESS:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mHasDemoPress = TRUE;
                    mDemoPressX = 208;
                    mDemoPressY = 60;
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 208, 56, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_THIRD_STEP_WAIT_SECOND_LIFT;
                    return;
                case STYLER_CUSTOM_DEMO_THIRD_STEP_WAIT_SECOND_LIFT:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_THIRD_STEP_END_PAUSE;
                    return;
                case STYLER_CUSTOM_DEMO_THIRD_STEP_END_PAUSE:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialState = STYLER_CUSTOM_TUTORIAL_DEMO_FOURTH;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR;
                    return;
            }
            break;
        case STYLER_CUSTOM_TUTORIAL_DEMO_FOURTH:
            switch (mTutorialStep) {
                case STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR:
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 184, 152, 120);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 184, 156, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mHasDemoPress = TRUE;
                    mDemoPressX = 184;
                    mDemoPressY = 156;
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 184, 152, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialState = STYLER_CUSTOM_TUTORIAL_DEMO_FIFTH;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR;
                    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_POINT_MARK, FALSE);
                    return;
            }
            break;
        case STYLER_CUSTOM_TUTORIAL_DEMO_FIFTH:
            switch (mTutorialStep) {
                case STYLER_CUSTOM_DEMO_STEP_MOVE_CURSOR:
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 48, 88, 120);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_CURSOR:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_BEFORE_PRESS:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 48, 92, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_FIRST_PRESS:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mHasDemoPress = TRUE;
                    mDemoPressX = 48;
                    mDemoPressY = 92;
                    mMenuManager.StartComponentMove(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, 48, 88, 10);
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_WAIT_FIRST_LIFT:
                    if (mMenuManager.IsScreenMoving(0) != FALSE) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialStep = STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS;
                    return;
                case STYLER_CUSTOM_DEMO_STEP_PAUSE_AFTER_FIRST_PRESS:
                    if (++mTutorialFrames != 60) {
                        return;
                    }
                    mTutorialFrames = 0;
                    mTutorialState = STYLER_CUSTOM_TUTORIAL_MESSAGE_LAST;
                    mTutorialStep = 0;
                    mMenuManager.SetButtonVisible(0, STYLER_CUSTOM_LOWER_MENU_DEMO_TOUCH_CURSOR, FALSE);
                    return;
            }
            break;
        case STYLER_CUSTOM_TUTORIAL_MESSAGE_LAST:
            if (mTutorialFrames == 0) {
                gMessageWindow.StartMessage(MESSAGE_FILE_STYLER_UPGRADE_HELP,
                                            MSG_STYLER_UPGRADE_HELP_SPENT_POINTS_STAY_SPENT, 0, 1, 0, FALSE, 1, FALSE);
                mTutorialFrames = 1;
                return;
            }
            if (gMessageWindow.IsMessageActive() != FALSE) {
                return;
            }
            gMessageWindow.CloseMessageWindow();
            mTutorialFrames = 0;
            mTutorialState = STYLER_CUSTOM_TUTORIAL_END_WAIT;
            mTutorialStep = 0;
            return;
        case STYLER_CUSTOM_TUTORIAL_END_WAIT:
            if (mTutorialFrames < 60) {
                mTutorialFrames++;
                return;
            }
            mSoundManager->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, STYLER_CUSTOM_LOWER_MENU_CLOSE_BUTTON,
                                            STYLER_CUSTOM_LOWER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
            mState = STYLER_CUSTOM_STATE_FADE_OUT;
            mTutorialFrames = 0;
            mTutorialState = STYLER_CUSTOM_TUTORIAL_DONE;
            mTutorialStep = 0;
            break;
        case STYLER_CUSTOM_TUTORIAL_DONE:
            break;
    }
}
