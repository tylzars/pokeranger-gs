#include "Menu/PlayerStatusScene.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "Param/ParamRows.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CPlayerStatusScene::CPlayerStatusScene() {
    gSoundManager.ResetToMenuGroup();
}

CPlayerStatusScene::~CPlayerStatusScene() {}

void CPlayerStatusScene::InitGraphics() {
    s32 isAsync;

    isAsync = GetLoadManage()->mIsAsync;
    gBinaryFileLoadManage->SetAsync(0, "PlayerStatusScene.cpp", 0x40, __FUNCTION__);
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
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_0, 0);
    SetBgPriority(BG_MAIN_1, 1);
    SetBgPriority(BG_MAIN_2, 2);
    SetBgPriority(BG_MAIN_3, 3);
    GX_SetVisiblePlane(GX_PLANEMASK_ALL);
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
    GXS_SetVisiblePlane(GX_PLANEMASK_ALL);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
    gBinaryFileLoadManage->SetAsync(isAsync, "PlayerStatusScene.cpp", 0xd6, __FUNCTION__);
}

void CPlayerStatusScene::LoadResource() {
    gBrowserTable.NopBrowserTable();
    if (gSaveData.GetSaveValue(SAVE_VALUE_ALTERNATE_BROWSER) == 1) {
        gBrowserTable.Load(FILE_BROWSER_ALTERNATE_TABLE);
    } else {
        gBrowserTable.Load(FILE_BROWSER_TABLE);
    }
    MessageFiles *messages = &gMessageFiles;
    messages->FindOrLoad(MESSAGE_FILE_STYLER_STATUS);
    messages->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    messages->FindOrLoad(MESSAGE_FILE_NPC_NAMES);
    mState = PLAYER_STATUS_SCENE_STATE_INPUT;
    s32 chapter = gSaveData.GetBlock()->mChapter;
    s32 textVariant = gSaveData.GetSaveValue(SAVE_VALUE_STATUS_TEXT_VARIANT);
    if (chapter >= 51) {
        chapter = 0;
    }
    if (chapter >= 1 && chapter <= 44) {
        mHidesPageButtons = FALSE;
        mTextVariant = textVariant;
    } else {
        mHidesPageButtons = TRUE;
        mTextVariant = 0;
    }
    mShownChapter = chapter;
    mChapter = chapter;
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_PLAYER_STATUS_LOWER_MENU, 0x540, 0x400, 0, 1, 0);
    if (mHidesPageButtons == TRUE) {
        mMenuManager.SetButtonVisible(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON, FALSE);
        mMenuManager.SetButtonVisible(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON, FALSE);
    }
    mMenuManager.SetButtonPriority(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON, 3);
    mMenuManager.SetButtonPriority(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON, 3);
    mMenuManager.InitLabelTextBox(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
    if (gSaveData.GetPlayerSex() == 0) {
        mMenuManager.SetLabelInsertId(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL, 0, 16);
        mMenuManager.SetLabelInsertId(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL, 1, 0x17d);
    } else {
        mMenuManager.SetLabelInsertId(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL, 0, 15);
        mMenuManager.SetLabelInsertId(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL, 1, 0x17c);
    }
    mMenuManager.PrintLabelText(
        0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL,
        messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, GetHeadingMessageIndex(mShownChapter, mTextVariant)), 68, 2,
        TEXT_COLOR_ORANGE, 1, FALSE);
    if (mHidesPageButtons == FALSE) {
        mMenuManager.InitLabelTextBox(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_LABEL, 1, FONT_FILE_15, -1, -1);
        if (mShownChapter > 1) {
            mMenuManager.PrintLabelText(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, MSG_STYLER_STATUS_PREVIOUS),
                                        48, 1, TEXT_COLOR_WHITE, 1, FALSE);
        } else {
            mMenuManager.SetButtonVisible(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON, FALSE);
        }
        mMenuManager.InitLabelTextBox(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_LABEL, 2, FONT_FILE_15, -1, -1);
        mMenuManager.SetButtonVisible(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON, FALSE);
    }
    mMenuManager.InitLabelTextBox(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL, 0, FONT_FILE_15, -1, -1);
    if (gSaveData.GetPlayerSex() == 0) {
        mMenuManager.SetLabelInsertId(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL, 0, 16);
        mMenuManager.SetLabelInsertId(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL, 1, 0x17d);
    } else {
        mMenuManager.SetLabelInsertId(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL, 0, 15);
        mMenuManager.SetLabelInsertId(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL, 1, 0x17c);
    }
    mMenuManager.PrintLabelText(
        0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL,
        messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, GetBodyMessageIndex(mShownChapter, mTextVariant)), 0, 6,
        TEXT_COLOR_BROWN, 0, FALSE);
    mMenuManager.StartLoadMenu(1, FILE_PLAYER_STATUS_UPPER_MENU, 0xe40, 0x2c00, 0, 1, 0);
    s32 sex = gSaveData.GetPlayerSex();
    s32 level = gSaveData.GetLevel();
    s32 gauge = gSaveData.GetGauge();
    s32 gaugeMax = gSaveData.GetGaugeMax();
    if (gauge > gaugeMax) {
        gauge = gaugeMax;
    }
    s32 power = gSaveData.GetPower();
    s32 shownCount = gSaveData.GetBlock()->mMaxChargeLevel;
    s32 levelPoints = gSaveData.GetLevelPoints();
    s32 pointsNeeded = gSaveData.GetLevelPointsNeeded();
    s32 pointsLeft = gSaveData.GetLevelPointsRemaining();
    if (level >= 99) {
        levelPoints = 100;
        pointsNeeded = 100;
        pointsLeft = 0;
    }
    s32 showsPartner = gSaveData.GetBlock()->mShowsPartner;
    mMenuManager.QueueScreenCopy(1, sex * 2);
    mMenuManager.QueueScreenCopy(1, sex * 2 + 1);
    mMenuManager.QueueScreenCopy(1, sex + 4);
    mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_PARTNER_ICON, showsPartner);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_LEVEL_DIGIT_1, level / 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_LEVEL_DIGIT_2, level % 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_GAUGE_DIGIT_1, gauge / 100);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_GAUGE_DIGIT_2, gauge / 10 % 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_GAUGE_DIGIT_3, gauge % 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_GAUGE_MAX_DIGIT_1,
                                    gaugeMax / 100 + PLAYER_STATUS_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_GAUGE_MAX_DIGIT_2,
                                    gaugeMax / 10 % 10 + PLAYER_STATUS_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_GAUGE_MAX_DIGIT_3,
                                    gaugeMax % 10 + PLAYER_STATUS_UPPER_MENU_ANIM_SMALL_DIGIT_0);
    s32 srcRowOffset = 0;
    s32 cell[2] = {8, 8};
    s32 gaugeWidth = gauge * 75 / gaugeMax + 2;
    if (gaugeWidth == 2 && gauge > 0) {
        gaugeWidth = 3;
    }
    s32 cellWidth;
    s32 column = 0;
    s32 percent = gauge * 100 / gaugeMax;
    if (percent <= 20) {
        srcRowOffset = 4;
    } else if (percent <= 40) {
        srcRowOffset = 2;
    }
    while (gaugeWidth != 0) {
        if (gaugeWidth >= 8) {
            cellWidth = 8;
        } else {
            cellWidth = gaugeWidth;
        }
        QueueScreenCopy(1, 3, cellWidth, srcRowOffset + 24, 1, 2, cell[0] + column, cell[1]);
        gaugeWidth -= cellWidth;
        column++;
    }
    for (; column < 10; column++) {
        QueueScreenCopy(1, 3, 0, srcRowOffset + 24, 1, 2, cell[0] + column, cell[1]);
    }
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_POWER_DIGIT_1, power / 100);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_POWER_DIGIT_2, power / 10 % 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_POWER_DIGIT_3, power % 10);
    for (s32 i = shownCount; i < 2; i++) {
        mMenuManager.SetButtonVisible(1, i, FALSE);
    }
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_POINTS_LEFT_DIGIT_1, pointsLeft / 10000 % 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_POINTS_LEFT_DIGIT_2, pointsLeft / 1000 % 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_POINTS_LEFT_DIGIT_3, pointsLeft / 100 % 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_POINTS_LEFT_DIGIT_4, pointsLeft / 10 % 10);
    mMenuManager.SetButtonAnimation(1, PLAYER_STATUS_UPPER_MENU_POINTS_LEFT_DIGIT_5, pointsLeft % 10);
    cell[0] = 1;
    cell[1] = 21;
    s32 pointsWidth = levelPoints * 132 / pointsNeeded + 3;
    if (pointsWidth == 3 && levelPoints > 0) {
        pointsWidth = 3;
    }
    s32 pointColumn = 0;
    while (pointsWidth != 0) {
        s32 pointWidth = pointsWidth >= 8 ? 8 : pointsWidth;
        QueueScreenCopy(1, 3, pointWidth, 30, 1, 1, cell[0] + pointColumn, cell[1]);
        pointsWidth -= pointWidth;
        pointColumn++;
    }
    for (; pointColumn < 17; pointColumn++) {
        QueueScreenCopy(1, 3, 0, 30, 1, 1, cell[0] + pointColumn, cell[1]);
    }
    s32 buttonBits = gSaveData.GetSaveValue(SAVE_VALUE_STATUS_BUTTON_MASK);
    mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_1, FALSE);
    mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_2, FALSE);
    mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_3, FALSE);
    mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_4, FALSE);
    mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_5, FALSE);
    s32 state6Count = 0;
    for (s32 j = 0; j < 301; j++) {
        if (gSaveData.GetBrowserEntry(gPokeParamTable.GetEntry(gBrowserTable.GetEntry(j)->mPokemonId)->mBrowserNumber)
                ->mState == BROWSER_ENTRY_CAUGHT_RANK_S) {
            state6Count++;
        }
    }
    if (state6Count == 301) {
        buttonBits |= 4;
    }
    if (buttonBits & 2) {
        mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_1, TRUE);
    }
    if (buttonBits & 1) {
        mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_2, TRUE);
    }
    if (buttonBits & 4) {
        mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_3, TRUE);
    }
    if (buttonBits & 8) {
        mMenuManager.SetButtonVisible(1, PLAYER_STATUS_UPPER_MENU_MARK_4, TRUE);
    }
    mMenuManager.InitLabelTextBox(1, PLAYER_STATUS_UPPER_MENU_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, PLAYER_STATUS_UPPER_MENU_LEVEL_HEADING_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, PLAYER_STATUS_UPPER_MENU_GAUGE_HEADING_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, PLAYER_STATUS_UPPER_MENU_POWER_HEADING_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, PLAYER_STATUS_UPPER_MENU_CHARGE_HEADING_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, PLAYER_STATUS_UPPER_MENU_NEXT_LEVEL_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.PrintLabelText(1, PLAYER_STATUS_UPPER_MENU_NAME_LABEL, gSaveData.GetBlock()->mPlayerName, 37, 2,
                                TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager.PrintLabelText(1, PLAYER_STATUS_UPPER_MENU_LEVEL_HEADING_LABEL,
                                messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, MSG_STYLER_STATUS_LEVEL), 2, 3,
                                TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager.PrintLabelText(1, PLAYER_STATUS_UPPER_MENU_GAUGE_HEADING_LABEL,
                                messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, MSG_STYLER_STATUS_ENERGY), 2, 0,
                                TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager.PrintLabelText(1, PLAYER_STATUS_UPPER_MENU_POWER_HEADING_LABEL,
                                messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, MSG_STYLER_STATUS_POWER), 2, 3,
                                TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager.PrintLabelText(1, PLAYER_STATUS_UPPER_MENU_CHARGE_HEADING_LABEL,
                                messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, MSG_STYLER_STATUS_CHARGE_LEVEL), 2, 4,
                                TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager.PrintLabelText(1, PLAYER_STATUS_UPPER_MENU_NEXT_LEVEL_HEADING_LABEL,
                                messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, MSG_STYLER_STATUS_NEXT_LEVEL), 2, 1,
                                TEXT_COLOR_ORANGE, 0, FALSE);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
}

void CPlayerStatusScene::ReleaseResource() {
    mMenuManager.Release();
    gMessageFiles.UnloadAll();
    gBrowserTable.Unload();
}

s32 CPlayerStatusScene::Update() {
    SoundManager *sound;
    s32 state;
    s32 buttonId;
    CPadKey *keys;
    s32 pressed;

    sound = &gSoundManager;
    if (mState == PLAYER_STATUS_SCENE_STATE_INPUT && gScreenFaders.IsFading(0) != FALSE) {
        mMenuManager.Update(FIXED12_UNIT);
        return SCENE_ID_NONE;
    }
    mMenuManager.Update(FIXED12_UNIT);
    state = mState;
    if (state == PLAYER_STATUS_SCENE_STATE_INPUT) {
        buttonId = mMenuManager.GetPressedButtonId(1);
        switch (buttonId) {
            default:
                if (buttonId == 6) {
                    sound->StartSeqArc(SE_MEN_CLOSE_01);
                    mMenuManager.SetButtonAnimation(0, PLAYER_STATUS_LOWER_MENU_CLOSE_BUTTON,
                                                    PLAYER_STATUS_LOWER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
                    gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                    gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                    mState = PLAYER_STATUS_SCENE_STATE_FADE_OUT;
                    return SCENE_ID_NONE;
                }
                break;
            case PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON:
                if (mHidesPageButtons == FALSE) {
                    PressPrevButton();
                    mState = PLAYER_STATUS_SCENE_STATE_PREV_CHAPTER;
                    return SCENE_ID_NONE;
                }
                break;
            case PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON:
                if (mHidesPageButtons == FALSE) {
                    PressNextButton();
                    mState = PLAYER_STATUS_SCENE_STATE_NEXT_CHAPTER;
                    return SCENE_ID_NONE;
                }
                break;
        }
        keys = gKeyInput.GetPadKey();
        pressed = keys->mPressed;
        if ((u16) (pressed & PAD_KEY_B) != 0) {
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, PLAYER_STATUS_LOWER_MENU_CLOSE_BUTTON,
                                            PLAYER_STATUS_LOWER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = PLAYER_STATUS_SCENE_STATE_FADE_OUT;
            return SCENE_ID_NONE;
        }
        if ((u16) (pressed & PAD_KEY_DIRECTION_LEFT) != 0 &&
            mMenuManager.IsButtonVisible(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON) != FALSE &&
            mHidesPageButtons == FALSE) {
            PressPrevButton();
            mState = PLAYER_STATUS_SCENE_STATE_PREV_CHAPTER;
            return SCENE_ID_NONE;
        }
        if ((u16) (keys->mPressed & PAD_KEY_DIRECTION_RIGHT) != 0 &&
            mMenuManager.IsButtonVisible(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON) != FALSE &&
            mHidesPageButtons == FALSE) {
            PressNextButton();
            mState = PLAYER_STATUS_SCENE_STATE_NEXT_CHAPTER;
            return SCENE_ID_NONE;
        }
    } else if (state == PLAYER_STATUS_SCENE_STATE_PREV_CHAPTER) {
        ShowPrevChapter();
    } else if (state == PLAYER_STATUS_SCENE_STATE_NEXT_CHAPTER) {
        ShowNextChapter();
    } else if (state == PLAYER_STATUS_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
        gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_PLAYER_STATUS);
        return SCENE_ID_FIELD_MENU;
    }
    return SCENE_ID_NONE;
}

void CPlayerStatusScene::Draw() {
    mMenuManager.Draw();
}

void CPlayerStatusScene::OnDrawFinished() {}

void CPlayerStatusScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CPlayerStatusScene::QueueScreenCopy(u16 screenParam, u16 bgParam, u16 srcXParam, u16 srcY, u16 width, u16 height,
                                         u16 destX, u16 destY) {
    s32 screen = screenParam;
    s32 bgNumber = bgParam;
    s32 srcX = srcXParam;
    mScreenCopy.Init(screen, bgNumber, srcX, srcY, width, height, destX, destY);
    mScreenCopy.Queue();
}

void CPlayerStatusScene::PressPrevButton() {
    s32 x;

    gSoundManager.StartSeqArc(SE_MEN_CATEGORY_CHANGE);
    mMenuManager.SetButtonAnimation(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON,
                                    PLAYER_STATUS_LOWER_MENU_ANIM_PREV_BUTTON_PRESSED);
    x = mMenuManager.GetComponentX(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_LABEL);
    mMenuManager.SetComponentPosition(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_LABEL, x,
                                      mMenuManager.GetComponentY(0, 3) + 1);
    mWaitsOneFrame = TRUE;
}

void CPlayerStatusScene::ShowPrevChapter() {
    class MessageFiles *messages;
    s32 x;
    s32 chapter;
    s32 prevChapter;

    if (mWaitsOneFrame == TRUE) {
        mWaitsOneFrame = FALSE;
        return;
    }
    messages = &gMessageFiles;
    mMenuManager.SetButtonAnimation(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON,
                                    PLAYER_STATUS_LOWER_MENU_ANIM_PREV_BUTTON_RELEASED);
    x = mMenuManager.GetComponentX(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_LABEL);
    mMenuManager.SetComponentPosition(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_LABEL, x,
                                      mMenuManager.GetComponentY(0, 3) - 1);
    chapter = mShownChapter;
    if (chapter > 1) {
        mShownChapter = chapter - 1;
    }
    prevChapter = mShownChapter;
    if (prevChapter == 0x11) {
        mShownChapter = prevChapter - 1;
    }
    mMenuManager.ClearLabel(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL, 0);
    mMenuManager.ClearLabel(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL, 0);
    mMenuManager.PrintLabelText(
        0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL,
        messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, GetHeadingMessageIndex(mShownChapter, -1)), 0x44, 2,
        TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager.PrintLabelText(
        0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL,
        messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, GetBodyMessageIndex(mShownChapter, -1)), 0, 6,
        TEXT_COLOR_BROWN, 0, FALSE);
    if (mShownChapter == 1) {
        mMenuManager.ClearLabel(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_LABEL, 0);
        mMenuManager.SetButtonVisible(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON, FALSE);
    } else {
        mMenuManager.PrintLabelText(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, MSG_STYLER_STATUS_NEXT), 0x30, 1,
                                    TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager.SetButtonVisible(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON, TRUE);
    }
    mState = PLAYER_STATUS_SCENE_STATE_INPUT;
}

void CPlayerStatusScene::PressNextButton() {
    s32 x;

    gSoundManager.StartSeqArc(SE_MEN_CATEGORY_CHANGE);
    mMenuManager.SetButtonAnimation(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON,
                                    PLAYER_STATUS_LOWER_MENU_ANIM_NEXT_BUTTON_PRESSED);
    x = mMenuManager.GetComponentX(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_LABEL);
    mMenuManager.SetComponentPosition(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_LABEL, x,
                                      mMenuManager.GetComponentY(0, 4) + 1);
    mWaitsOneFrame = TRUE;
}

s32 gHeadingMessageIndices[204] = {
    0,     0,     0,     0,     0xb,   0xc,   9,     0xa,   0xf,   0x10,  0xd,   0xe,   0x15,  0x16,  0x11,  0x12,
    0x1b,  0x1c,  0x17,  0x18,  0x23,  0x24,  0x1d,  0x1e,  0x2d,  0x2e,  0x25,  0x26,  0x33,  0x34,  0x2f,  0x30,
    0x39,  0x3a,  0x35,  0x36,  0x3f,  0x40,  0x3b,  0x3c,  0x45,  0x46,  0x41,  0x42,  0x4b,  0x4c,  0x47,  0x48,
    0x51,  0x52,  0x4d,  0x4e,  0x57,  0x58,  0x53,  0x54,  0x5d,  0x5e,  0x59,  0x5a,  0x63,  0x64,  0x5f,  0x60,
    0x6b,  0x6c,  0x65,  0x66,  0x6f,  0x70,  0x6d,  0x6e,  0x75,  0x76,  0x71,  0x72,  0x7d,  0x7e,  0x77,  0x78,
    0x83,  0x84,  0x7f,  0x80,  0x89,  0x8a,  0x85,  0x86,  0x8f,  0x90,  0x8b,  0x8c,  0x9b,  0x9c,  0x91,  0x92,
    0xa1,  0xa2,  0x9d,  0x9e,  0xa9,  0xaa,  0xa3,  0xa4,  0xb1,  0xb2,  0xab,  0xac,  0xb9,  0xba,  0xb3,  0xb4,
    0xbf,  0xc0,  0xbb,  0xbc,  0xc9,  0xca,  0xc1,  0xc2,  0xcf,  0xd0,  0xcb,  0xcc,  0xd5,  0xd6,  0xd1,  0xd2,
    0xdd,  0xde,  0xd7,  0xd8,  0xe5,  0xe6,  0xdf,  0xe0,  0xeb,  0xec,  0xe7,  0xe8,  0xf1,  0xf2,  0xed,  0xee,
    0xf7,  0xf8,  0xf3,  0xf4,  0xff,  0x100, 0xf9,  0xfa,  0x107, 0x108, 0x101, 0x102, 0x10d, 0x10e, 0x109, 0x10a,
    0x111, 0x112, 0x10f, 0x110, 0x117, 0x118, 0x113, 0x114, 0x121, 0x122, 0x119, 0x11a, 0x125, 0x126, 0x123, 0x124,
    0x12d, 0x12e, 0x127, 0x128, 0x12f, 0x130, 0x12f, 0x130, 0x131, 0x132, 0x131, 0x132, 0x133, 0x134, 0x133, 0x134,
    0x135, 0x136, 0x135, 0x136, 0x137, 0x138, 0x137, 0x138, 0x139, 0x13a, 0x139, 0x13a};
s32 gBodyMessageIndices[204] = {
    0,     0,     0,     0,     0xb,   0xc,   9,     0xa,   0xf,   0x10,  0xd,   0xe,   0x15,  0x16,  0x11,  0x12,
    0x1b,  0x1c,  0x17,  0x18,  0x23,  0x24,  0x1d,  0x1e,  0x2d,  0x2e,  0x25,  0x26,  0x33,  0x34,  0x2f,  0x30,
    0x39,  0x3a,  0x35,  0x36,  0x3f,  0x40,  0x3b,  0x3c,  0x45,  0x46,  0x41,  0x42,  0x4b,  0x4c,  0x47,  0x48,
    0x51,  0x52,  0x4d,  0x4e,  0x57,  0x58,  0x53,  0x54,  0x5d,  0x5e,  0x59,  0x5a,  0x63,  0x64,  0x5f,  0x60,
    0x6b,  0x6c,  0x65,  0x66,  0x6f,  0x70,  0x6d,  0x6e,  0x75,  0x76,  0x71,  0x72,  0x7d,  0x7e,  0x77,  0x78,
    0x83,  0x84,  0x7f,  0x80,  0x89,  0x8a,  0x85,  0x86,  0x8f,  0x90,  0x8b,  0x8c,  0x9b,  0x9c,  0x91,  0x92,
    0xa1,  0xa2,  0x9d,  0x9e,  0xa9,  0xaa,  0xa3,  0xa4,  0xb1,  0xb2,  0xab,  0xac,  0xb9,  0xba,  0xb3,  0xb4,
    0xbf,  0xc0,  0xbb,  0xbc,  0xc9,  0xca,  0xc1,  0xc2,  0xcf,  0xd0,  0xcb,  0xcc,  0xd5,  0xd6,  0xd1,  0xd2,
    0xdd,  0xde,  0xd7,  0xd8,  0xe5,  0xe6,  0xdf,  0xe0,  0xeb,  0xec,  0xe7,  0xe8,  0xf1,  0xf2,  0xed,  0xee,
    0xf7,  0xf8,  0xf3,  0xf4,  0xff,  0x100, 0xf9,  0xfa,  0x107, 0x108, 0x101, 0x102, 0x10d, 0x10e, 0x109, 0x10a,
    0x111, 0x112, 0x10f, 0x110, 0x117, 0x118, 0x113, 0x114, 0x121, 0x122, 0x119, 0x11a, 0x125, 0x126, 0x123, 0x124,
    0x12d, 0x12e, 0x127, 0x128, 0x12f, 0x130, 0x12f, 0x130, 0x131, 0x132, 0x131, 0x132, 0x133, 0x134, 0x133, 0x134,
    0x135, 0x136, 0x135, 0x136, 0x137, 0x138, 0x137, 0x138, 0x139, 0x13a, 0x139, 0x13a};

void CPlayerStatusScene::ShowNextChapter() {
    MessageFiles *messages;
    s32 x;
    s32 chapter;
    s32 nextChapter;
    s32 shown;

    if (mWaitsOneFrame == TRUE) {
        mWaitsOneFrame = FALSE;
        return;
    }
    messages = &gMessageFiles;
    mMenuManager.SetButtonAnimation(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON,
                                    PLAYER_STATUS_LOWER_MENU_ANIM_NEXT_BUTTON_RELEASED);
    x = mMenuManager.GetComponentX(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_LABEL);
    mMenuManager.SetComponentPosition(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_LABEL, x,
                                      mMenuManager.GetComponentY(0, 4) - 1);
    chapter = mShownChapter;
    if (chapter < mChapter) {
        mShownChapter = chapter + 1;
    }
    nextChapter = mShownChapter;
    if (nextChapter == 0x11) {
        mShownChapter = nextChapter + 1;
    }
    mMenuManager.ClearLabel(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL, 0);
    mMenuManager.ClearLabel(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL, 0);
    shown = mShownChapter;
    if (shown == mChapter) {
        mMenuManager.PrintLabelText(
            0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL,
            messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, GetHeadingMessageIndex(shown, mTextVariant)), 0x44, 2,
            TEXT_COLOR_ORANGE, 1, FALSE);
        mMenuManager.PrintLabelText(
            0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL,
            messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, GetBodyMessageIndex(mShownChapter, mTextVariant)), 0, 6,
            TEXT_COLOR_BROWN, 0, FALSE);
        mMenuManager.ClearLabel(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_LABEL, 0);
        mMenuManager.SetButtonVisible(0, PLAYER_STATUS_LOWER_MENU_NEXT_CHAPTER_BUTTON, FALSE);
    } else {
        mMenuManager.PrintLabelText(0, PLAYER_STATUS_LOWER_MENU_CHAPTER_HEADING_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, GetHeadingMessageIndex(shown, -1)),
                                    0x44, 2, TEXT_COLOR_ORANGE, 1, FALSE);
        mMenuManager.PrintLabelText(
            0, PLAYER_STATUS_LOWER_MENU_CHAPTER_BODY_LABEL,
            messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, GetBodyMessageIndex(mShownChapter, -1)), 0, 6,
            TEXT_COLOR_BROWN, 0, FALSE);
        mMenuManager.PrintLabelText(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_STYLER_STATUS, MSG_STYLER_STATUS_PREVIOUS), 0x30,
                                    1, TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager.SetButtonVisible(0, PLAYER_STATUS_LOWER_MENU_PREV_CHAPTER_BUTTON, TRUE);
    }
    mState = PLAYER_STATUS_SCENE_STATE_INPUT;
}

s32 CPlayerStatusScene::GetHeadingMessageIndex(s32 chapter, s32 textVariant) {
    if (textVariant < 0 || textVariant == 9) {
        return gHeadingMessageIndices[chapter << 2];
    }
    return gHeadingMessageIndices[(chapter << 2) + 2] + (textVariant << 1);
}

s32 CPlayerStatusScene::GetBodyMessageIndex(s32 chapter, s32 textVariant) {
    if (textVariant < 0 || textVariant == 9) {
        return gBodyMessageIndices[(chapter << 2) + 1];
    }
    return gBodyMessageIndices[(chapter << 2) + 3] + (textVariant << 1);
}
