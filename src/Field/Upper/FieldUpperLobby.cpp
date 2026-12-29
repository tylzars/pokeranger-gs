#include "Field/Upper/FieldUpperPokemon.h"
#include "Scene/SceneIdMethods.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Param/ParamRows.h"
#include "gx_inlines.h"
#include "Field/Upper/FieldUpperLobby.h"
#include "Save/BackupSlotBuffer.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CFieldUpperLobby::CFieldUpperLobby() {}

CFieldUpperLobby::~CFieldUpperLobby() {}

void CFieldUpperLobby::OnLoaded() {}

void CFieldUpperLobby::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams bgParams;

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
}

void CFieldUpperLobby::InitScreen() {
    mLoadStep = LOBBY_SCREEN_LOAD_START;
    ReadMultiPlayData();
}

const struct LevelPointsBarLayout gLevelPointsBarLayout = {0x3c, {1, 0xb}};

s32 CFieldUpperLobby::LoadScreen() {
    MessageFiles *messages = &gMessageFiles;

    switch (mLoadStep) {
        case LOBBY_SCREEN_LOAD_START:
            mMenuManager.Init(1, 0);
            mMenuManager.StartLoadMenu(1, FILE_FIELD_UPPER_LOBBY_MENU, 0x1000, 0x2000, 0, 1, 0);
            mLoadStep = LOBBY_SCREEN_LOAD_MENU;
            return 0;
        case LOBBY_SCREEN_LOAD_MENU:
            if (mMenuManager.AdvanceMenuLoad()) {
                mPartnerImageFiles =
                    mMenuManager.LoadObjFiles(1, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                              mImageIndex * 2 + FILE_POKEMON_IMAGE_CHARS_FIRST,
                                              mImageIndex * 2 + FILE_POKEMON_IMAGE_PALETTE_FIRST, 1, 1);
                mAssistIconFiles =
                    mMenuManager.LoadObjFiles(1, mAssistKind * 4 + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
                                              mAssistKind * 4 + FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                              mAssistKind * 4 + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
                                              mAssistKind * 4 + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, 2, 1);
                mFieldMoveIconFiles =
                    mMenuManager.LoadObjFiles(1, mFieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_CELLS_FIRST,
                                              mFieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                                              mFieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_CHARS_FIRST,
                                              mFieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_PALETTE_FIRST, 2, 1);
                mLoadStep = LOBBY_SCREEN_LOAD_OBJECTS;
            }
            return 0;
        case LOBBY_SCREEN_LOAD_OBJECTS: {
            if (!mMenuManager.AdvanceObjLoads()) {
                return 0;
            }
            mMenuManager.SetExtObjAnimation(1, FIELD_UPPER_LOBBY_MENU_PARTNER_IMAGE_ICON, mPartnerImageFiles, 0);
            mMenuManager.SetExtObjAnimation(1, FIELD_UPPER_LOBBY_MENU_ASSIST_ICON, mAssistIconFiles, 0);
            mMenuManager.SetExtObjAnimation(1, FIELD_UPPER_LOBBY_MENU_FIELD_MOVE_ICON, mFieldMoveIconFiles, 0);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_PLAYER_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_STYLER_ENERGY_LABEL, 1, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_STYLER_POWER_LABEL, 2, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_NEXT_LEVEL_LABEL, 3, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_STYLER_STATUS_LABEL, 4, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_ASSIST_LEVEL_LABEL, 5, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_RECOVERY_TIME_LABEL, 6, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_POWER_LABEL, 7, FONT_FILE_15, -1, -1);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_LOBBY_MENU_POKEMON_NAME_LABEL, 8, FONT_FILE_15, -1, -1);
            mMenuManager.PrintLabelText(1, FIELD_UPPER_LOBBY_MENU_PLAYER_NAME_LABEL, gSaveData.GetBlock()->mPlayerName,
                                        0x24, 0, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(
                1, FIELD_UPPER_LOBBY_MENU_STYLER_ENERGY_LABEL,
                messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_STYLER_ENERGY), 2, 1,
                TEXT_COLOR_WHITE, 0, FALSE);
            mMenuManager.PrintLabelText(
                1, FIELD_UPPER_LOBBY_MENU_STYLER_POWER_LABEL,
                messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_STYLER_POWER), 2, 1,
                TEXT_COLOR_WHITE, 0, FALSE);
            mMenuManager.PrintLabelText(
                1, FIELD_UPPER_LOBBY_MENU_NEXT_LEVEL_LABEL,
                messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_NEXT_LEVEL), 2, 0,
                TEXT_COLOR_ORANGE, 0, FALSE);
            mMenuManager.PrintLabelText(
                1, FIELD_UPPER_LOBBY_MENU_STYLER_STATUS_LABEL,
                messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_STYLER_STATUS), 0x3b, 2,
                TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(
                1, FIELD_UPPER_LOBBY_MENU_ASSIST_LEVEL_LABEL,
                messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_ASSIST_LEVEL), 0x29, 6,
                TEXT_COLOR_WHITE, 1, FALSE);
            mMenuManager.PrintLabelText(
                1, FIELD_UPPER_LOBBY_MENU_RECOVERY_TIME_LABEL,
                messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_RECOVERY_TIME), 0x29, 6,
                TEXT_COLOR_WHITE, 1, FALSE);
            mMenuManager.PrintLabelText(1, FIELD_UPPER_LOBBY_MENU_POWER_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_POWER),
                                        0x29, 6, TEXT_COLOR_WHITE, 1, FALSE);
            mMenuManager.PrintLabelText(1, FIELD_UPPER_LOBBY_MENU_POKEMON_NAME_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, mBrowserNumber), 0x21, 3,
                                        TEXT_COLOR_WHITE, 1, TRUE);
            mMenuManager.QueueScreenCopy(1, GetBlockPlayerSex(gSaveData.GetBlock()));
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POINTS_DIGIT_1, mMultiPlayPoints / 10000 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POINTS_DIGIT_2, mMultiPlayPoints / 1000 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POINTS_DIGIT_3, mMultiPlayPoints / 100 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POINTS_DIGIT_4, mMultiPlayPoints / 10 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POINTS_DIGIT_5, mMultiPlayPoints % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_LEVEL_DIGIT_1, mMultiPlayLevel / 10 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_LEVEL_DIGIT_2, mMultiPlayLevel % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_ENERGY_DIGIT_1, mGaugeMax / 100 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_ENERGY_DIGIT_2, mGaugeMax / 10 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_ENERGY_DIGIT_3, mGaugeMax % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_STYLER_POWER_DIGIT_1, mPower / 100 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_STYLER_POWER_DIGIT_2, mPower / 10 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_STYLER_POWER_DIGIT_3, mPower % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_NEXT_DIGIT_1, mLevelPointsRemaining / 10000 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_NEXT_DIGIT_2, mLevelPointsRemaining / 1000 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_NEXT_DIGIT_3, mLevelPointsRemaining / 100 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_NEXT_DIGIT_4, mLevelPointsRemaining / 10 % 10);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_NEXT_DIGIT_5, mLevelPointsRemaining % 10);
            struct Vec2 tilePosition = gLevelPointsBarLayout.mTilePosition;
            s32 remainingPixels = mLevelPoints * 0x98 / mLevelPointsNeeded;
            s32 tilePixels;
            s32 column = 0;
            while (remainingPixels != 0) {
                if (remainingPixels >= 8) {
                    tilePixels = 8;
                } else {
                    tilePixels = remainingPixels;
                }
                QueueScreenCopy(1, 3, tilePixels, 30, 1, 2, tilePosition.mX + column, tilePosition.mY);
                remainingPixels -= tilePixels;
                column++;
            }
            for (; column < 19; column++) {
                QueueScreenCopy(1, 3, 0, 30, 1, 2, tilePosition.mX + column, tilePosition.mY);
            }
            if (mFirstLevel < 5) {
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_ASSIST_LEVEL_DIGIT, mFirstLevel);
            } else {
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_ASSIST_LEVEL_MARK,
                                                FIELD_UPPER_LOBBY_MENU_ANIM_LEVEL_MAX);
                mMenuManager.SetButtonVisible(1, FIELD_UPPER_LOBBY_MENU_ASSIST_LEVEL_DIGIT, FALSE);
            }
            if (mSecondLevel < 5) {
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_RECOVERY_LEVEL_DIGIT, mSecondLevel);
            } else {
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_RECOVERY_LEVEL_MARK,
                                                FIELD_UPPER_LOBBY_MENU_ANIM_LEVEL_MAX);
                mMenuManager.SetButtonVisible(1, FIELD_UPPER_LOBBY_MENU_RECOVERY_LEVEL_DIGIT, FALSE);
            }
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_RECOVERY_DIGIT_1,
                                            mSecondValue / 100 % 10 + FIELD_UPPER_LOBBY_MENU_ANIM_SMALL_DIGIT_0);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_RECOVERY_DIGIT_2,
                                            mSecondValue / 10 % 10 + FIELD_UPPER_LOBBY_MENU_ANIM_SMALL_DIGIT_0);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_RECOVERY_DIGIT_3,
                                            mSecondValue % 10 + FIELD_UPPER_LOBBY_MENU_ANIM_SMALL_DIGIT_0);
            if (mThirdLevel < 5) {
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POWER_LEVEL_DIGIT, mThirdLevel);
            } else {
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POWER_LEVEL_MARK,
                                                FIELD_UPPER_LOBBY_MENU_ANIM_LEVEL_MAX);
                mMenuManager.SetButtonVisible(1, FIELD_UPPER_LOBBY_MENU_POWER_LEVEL_DIGIT, FALSE);
            }
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POWER_DIGIT_1,
                                            mThirdValue / 100 % 10 + FIELD_UPPER_LOBBY_MENU_ANIM_SMALL_DIGIT_0);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POWER_DIGIT_2,
                                            mThirdValue / 10 % 10 + FIELD_UPPER_LOBBY_MENU_ANIM_SMALL_DIGIT_0);
            mMenuManager.SetButtonAnimation(1, FIELD_UPPER_LOBBY_MENU_POWER_DIGIT_3,
                                            mThirdValue % 10 + FIELD_UPPER_LOBBY_MENU_ANIM_SMALL_DIGIT_0);
            mMenuManager.QueueScreenCopy(1, mFirstLevel + FIELD_UPPER_LOBBY_MENU_COPY_ASSIST_GAUGE_FIRST);
            mMenuManager.QueueScreenCopy(1, mSecondLevel + FIELD_UPPER_LOBBY_MENU_COPY_RECOVERY_GAUGE_FIRST);
            mMenuManager.QueueScreenCopy(1, mThirdLevel + FIELD_UPPER_LOBBY_MENU_COPY_POWER_GAUGE_FIRST);
            mLoadStep = LOBBY_SCREEN_LOAD_DONE;
            return 1;
        }
        case LOBBY_SCREEN_LOAD_DONE:
            return 1;
        default:
            return 0;
    }
}

void CFieldUpperLobby::ReleaseScreen() {
    mMenuManager.Release();
}

s32 CFieldUpperLobby::UpdateScreen() {
    mMenuManager.Update(FIXED12_UNIT);
    return -2;
}

void CFieldUpperLobby::DrawScreen() {
    mMenuManager.Draw();
}

void CFieldUpperLobby::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CFieldUpperLobby::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CFieldUpperLobby::ReadMultiPlayData() {
    s32 pokemonId;
    PokeParam *pokemonRow;
    s32 index;
    struct MultiPartnerState *partners;
    struct MultiPartnerParam *partnerParam;

    pokemonId = gSaveData.GetMultiPartnerPokemonId();
    pokemonRow = gPokeParamTable.GetEntry(pokemonId);
    index = pokemonRow->mImageIndex;
    if (index == 0xffff) {
        index = 0;
    }
    mImageIndex = index;
    mAssistKind = pokemonRow->mAssistKind;
    mFieldMoveKind = pokemonRow->mFieldMoveKind;
    mBrowserNumber = pokemonRow->mBrowserNumber;
    mMultiPlayLevel = gSaveData.GetBlock()->mMultiPlayLevel ^ gSaveData.GetBlock()->mMultiPlayLevelKey;
    mGaugeMax = gMultiPlayLevelTable.GetGaugeMax(mMultiPlayLevel);
    mPower = gMultiPlayLevelTable.GetPower(mMultiPlayLevel);
    mLevelPointsNeeded = gMultiPlayLevelTable.GetLevelPointsNeeded(mMultiPlayLevel);
    mLevelPoints = gSaveData.GetBlock()->mMultiPlayLevelPoints ^ gSaveData.GetBlock()->mMultiPlayLevelPointsKey;
    if (mLevelPoints >= mLevelPointsNeeded) {
        mLevelPoints = mLevelPointsNeeded > 0 ? mLevelPointsNeeded - 1 : 0;
    }
    mLevelPointsRemaining = mLevelPointsNeeded - mLevelPoints;
    if (mLevelPointsNeeded == -1) {
        mLevelPointsNeeded = 100;
        mLevelPoints = 100;
        mLevelPointsRemaining = 0;
    }
    mMultiPlayPoints = gSaveData.GetBlock()->mMultiPlayPoints ^ gSaveData.GetBlock()->mMultiPlayPointsKey;
    index = gSaveData.GetMultiPartnerIndex();
    partners = gSaveData.GetBlock()->mMultiPartners;
    mFirstLevel = partners[index].mFirstLevel;
    mSecondLevel = partners[index].mSecondLevel;
    mThirdLevel = partners[index].mThirdLevel;
    partnerParam = gMultiPartnerTable.GetEntry(FindMultiPartnerIndex(pokemonId));
    mThirdValue = gSaveData.GetBlock()->mMultiPartnerThirdValue;
    mSecondValue = GetSecondFramesTwin(partnerParam, mSecondLevel) * 100 / 60;
    if (mSecondValue > 999) {
        mSecondValue = 999;
    }
}

s32 CFieldUpperLobby::GetSecondFramesTwin(struct MultiPartnerParam *partnerParam, s32 level) {
    if (level == 1) {
        return partnerParam->mSecondFrames[0];
    }
    if (level == 2) {
        return partnerParam->mSecondFrames[1];
    }
    if (level == 3) {
        return partnerParam->mSecondFrames[2];
    }
    return level == 4 ? partnerParam->mSecondFrames[3] : partnerParam->mSecondFrames[4];
}

void CFieldUpperLobby::QueueScreenCopy(s32 screen, s32 bgNumber, u16 srcX, u16 srcY, u16 width, u16 height, u16 destX,
                                       u16 destY) {
    mScreenCopy.Init(screen, bgNumber, srcX, srcY, width, height, destX, destY);
    mScreenCopy.Queue();
}
