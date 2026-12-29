#include "Commu/MultiPlay/MultiPlayCaptureInfo.h"
#include "Scene/SceneIdMethods.h"
#include "cpu_byte_fill_copy.h"
#include "Commu/CommuAreaMap.h"
#include "gx_inlines.h"
#include "System/TouchPanel.h"
#include "Save/BackupSlotBuffer.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CMultiPlayCaptureInfo::CMultiPlayCaptureInfo() : mMenuManager(NULL) {
    mRankPokemon.mX = FALSE;
    mRankPokemon.mY = -1;
    mOwnAid = -1;
    mHasTrade = FALSE;
    mNextLabelOffsetY = 0;
    MI_CpuFill8(mIconFiles, 0, sizeof(mIconFiles));
    MI_CpuFill8(mAssistIconFiles, 0, sizeof(mAssistIconFiles));
    mMessages = &gMessageFiles;
}

CMultiPlayCaptureInfo::~CMultiPlayCaptureInfo() {
    NopCaptureInfo();
}

void CMultiPlayCaptureInfo::Init(MenuManager *menuManager, s32 hasRankPokemon) {
    mMenuManager = menuManager;
    mRankPokemon.mX = hasRankPokemon;
    mMessages->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_SCORE);
    mMenuManager->StartLoadMenu(1, FILE_MULTI_PLAY_CAPTURE_INFO_MENU, 0x1500, 0x800, 0, 1, 0);
    SetVisiblePlanes();
    InitTextBoxes();
    LoadIconObjects();
    PrintFixedLabels();
    if (hasRankPokemon != FALSE) {
        ShowRankPokemon();
    }
    ShowCatches();
    mMenuManager->SetButtonPriority(1, CAPTURE_INFO_MENU_NEXT_BUTTON, 1);
    mNextButtonX = 0x48;
    mNextButtonY = 0xa4;
    mNextButtonWidth = 0x70;
    mNextButtonHeight = 0x18;
    mNextLabelOffsetY = 0;
}

void CMultiPlayCaptureInfo::NopCaptureInfo() {}

void CMultiPlayCaptureInfo::SetCatches(struct ResultCatches catches) {
    mCatches = catches;
}

void CMultiPlayCaptureInfo::SetRankPokemonId(s32 pokemonId) {
    mRankPokemon.mY = pokemonId;
    if (pokemonId < 0) {
        mRankPokemon.mY = 0x2a4;
    }
}

void CMultiPlayCaptureInfo::SetOwnAid(s32 aid) {
    mOwnAid = aid;
}

BOOL CMultiPlayCaptureInfo::HasCatches() {
    return mCatches.GetCount() > 0;
}

void CMultiPlayCaptureInfo::SetVisiblePlanes() {
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
}

void CMultiPlayCaptureInfo::InitTextBoxes() {
    s32 textBox;
    s32 i;

    textBox = 0;
    mMenuManager->InitLabelTextBox(1, CAPTURE_INFO_MENU_OBTAINED_SEALS_LABEL, textBox, FONT_FILE_15, -1, -1);
    textBox += 2;
    mMenuManager->InitLabelTextBox(1, CAPTURE_INFO_MENU_NEXT_LABEL, 1, FONT_FILE_15, -1, -1);
    for (i = 0; i < 9; i++) {
        mMenuManager->InitLabelTextBox(1, i + 3, textBox, FONT_FILE_15, -1, -1);
        s32 nameTextBox = textBox + 1;
        textBox += 2;
        mMenuManager->InitLabelTextBox(1, i + 0xc, nameTextBox, FONT_FILE_15, -1, -1);
    }
}

s32 CMultiPlayCaptureInfo::LoadIconObjects() {
    for (s32 i = 0; i < 9; i++) {
        s32 iconFileOffset = i * 4;

        mIconFiles[i] = mMenuManager->LoadObjFiles(
            1, iconFileOffset + FILE_POKEMON_ICON_CELLS_FIRST, iconFileOffset + FILE_POKEMON_ICON_ANIMS_FIRST,
            iconFileOffset + FILE_POKEMON_ICON_CHARS_FIRST, iconFileOffset + FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
        mMenuManager->SetExtObjAnimation(1, i + 0x15, mIconFiles[i], 0);
        mMenuManager->SetExtObjVisible(1, i + 0x15, FALSE);
    }
    for (s32 i = 0; i < 9; i++) {
        s32 assistFileOffset = i * 4;

        mAssistIconFiles[i] = mMenuManager->LoadObjFiles(
            1, assistFileOffset + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
            assistFileOffset + FILE_ASSIST_KIND_ICON_ANIMS_FIRST, assistFileOffset + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
            assistFileOffset + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, i == 0 ? 2 : -2, 1);
        mMenuManager->SetExtObjAnimation(1, i + 0x1e, mAssistIconFiles[i], 0);
        mMenuManager->SetExtObjVisible(1, i + 0x1e, FALSE);
    }
}

void CMultiPlayCaptureInfo::PrintFixedLabels() {
    mMenuManager->PrintLabelText(
        1, CAPTURE_INFO_MENU_OBTAINED_SEALS_LABEL,
        mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, MSG_MULTI_QUEST_SCORE_OBTAINED_SLATES), 0x38, 4,
        TEXT_COLOR_ORANGE, 1, FALSE);
}

void CMultiPlayCaptureInfo::ShowRankPokemon() {
    s32 partnerIndex;
    struct PokeParam *pokeParam;
    s32 iconOffset;
    s32 assistOffset;
    BOOL isUnlocked;
    s32 aid;

    mMenuManager->ClearLabel(1, CAPTURE_INFO_MENU_POKEMON_NAME_LABEL_FIRST, 0);
    mMenuManager->ClearLabel(1, CAPTURE_INFO_MENU_PLAYER_NAME_LABEL_FIRST, 0);
    partnerIndex = FindMultiPartnerIndex(mRankPokemon.mY);
    pokeParam = gPokeParamTable.GetEntry(mRankPokemon.mY);
    mMenuManager->SetExtObjVisible(1, CAPTURE_INFO_MENU_POKEMON_ICON_FIRST, TRUE);
    mMenuManager->SetExtObjVisible(1, CAPTURE_INFO_MENU_ASSIST_ICON_FIRST, TRUE);
    iconOffset = pokeParam->mIconNumber << 2;
    mMenuManager->ReloadObjFiles(1, mIconFiles[0], iconOffset + FILE_POKEMON_ICON_CELLS_FIRST,
                                 iconOffset + FILE_POKEMON_ICON_ANIMS_FIRST, iconOffset + FILE_POKEMON_ICON_CHARS_FIRST,
                                 iconOffset + FILE_POKEMON_ICON_PALETTE_FIRST, 1);
    assistOffset = pokeParam->mAssistKind << 2;
    mMenuManager->ReloadObjFiles(1, mAssistIconFiles[0], assistOffset + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
                                 assistOffset + FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                 assistOffset + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
                                 assistOffset + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, -2);
    mMenuManager->PrintLabelText(1, CAPTURE_INFO_MENU_POKEMON_NAME_LABEL_FIRST,
                                 mMessages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, pokeParam->mBrowserNumber), 3, 1,
                                 TEXT_COLOR_WHITE, 0, TRUE);
    mMenuManager->PrintLabelText(1, CAPTURE_INFO_MENU_PLAYER_NAME_LABEL_FIRST,
                                 mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, MSG_MULTI_QUEST_SCORE_ALL), 9, 1,
                                 TEXT_COLOR_WHITE, 0, FALSE);
    isUnlocked = gSaveData.IsMultiPartnerUnlocked(partnerIndex);
    mMenuManager->SetButtonVisible(1, CAPTURE_INFO_MENU_NEW_PARTNER_MARK_FIRST, isUnlocked == FALSE);
    aid = mOwnAid;
    mMenuManager->QueueScreenCopy(1, aid + (aid << 3) + CAPTURE_INFO_MENU_COPY_OWN_ROW_FIRST);
}

void CMultiPlayCaptureInfo::ShowCatches() {
    s32 firstRow;
    s32 row;
    s32 noAid;
    s32 catchIndex;
    s32 aid;
    s32 pokemonId;
    s32 partnerIndex;
    struct PokeParam *pokeParam;
    s32 iconOffset;
    s32 assistOffset;
    BOOL isUnlocked;
    s32 unused;

    firstRow = 0;
    s32 rowEnd = 8;
    if (mRankPokemon.mX != FALSE) {
        firstRow = 1;
        rowEnd = 9;
    }
    row = firstRow;
    if (firstRow < rowEnd) {
        noAid = -1;
        for (; row < rowEnd; row++) {
            catchIndex = row - firstRow;
            aid = mCatches.mEntries[catchIndex].mAid;
            mMenuManager->ClearLabel(1, row + 3, 0);
            mMenuManager->ClearLabel(1, row + 0xc, 0);
            if (aid != noAid) {
                pokemonId = mCatches.mEntries[catchIndex].mPokemonId;
                partnerIndex = FindMultiPartnerIndex(pokemonId);
                pokeParam = gPokeParamTable.GetEntry(pokemonId);
                mMenuManager->SetExtObjVisible(1, row + 0x15, TRUE);
                mMenuManager->SetExtObjVisible(1, row + 0x1e, TRUE);
                iconOffset = pokeParam->mIconNumber * 0x4;
                mMenuManager->ReloadObjFiles(1, mIconFiles[row], iconOffset + FILE_POKEMON_ICON_CELLS_FIRST,
                                             iconOffset + FILE_POKEMON_ICON_ANIMS_FIRST,
                                             iconOffset + FILE_POKEMON_ICON_CHARS_FIRST,
                                             iconOffset + FILE_POKEMON_ICON_PALETTE_FIRST, 1);
                assistOffset = pokeParam->mAssistKind << 2;
                mMenuManager->ReloadObjFiles(1, mAssistIconFiles[row], assistOffset + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
                                             assistOffset + FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                             assistOffset + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
                                             assistOffset + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, -2);
                mMenuManager->PrintLabelText(
                    1, row + 3, mMessages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, pokeParam->mBrowserNumber), 3, 1,
                    TEXT_COLOR_WHITE, 0, TRUE);
                mMenuManager->PrintLabelText(1, row + 0xc, gCommuDataManager->GetPlayerName(aid), 9, 1,
                                             TEXT_COLOR_WHITE, 0, FALSE);
                isUnlocked = gSaveData.IsMultiPartnerUnlocked(partnerIndex);
                mMenuManager->SetButtonVisible(1, row + 0x27, isUnlocked == FALSE);
                mMenuManager->QueueScreenCopy(
                    1, row + (aid == mOwnAid ? aid * 9 + CAPTURE_INFO_MENU_COPY_OWN_ROW_FIRST : aid * 9));
            } else {
                mMenuManager->SetExtObjVisible(1, row + 0x15, FALSE);
                mMenuManager->SetExtObjVisible(1, row + 0x1e, FALSE);
                mMenuManager->SetButtonVisible(1, row + 0x27, FALSE);
            }
        }
    }
    for (; rowEnd < 9; rowEnd++) {
        mMenuManager->SetExtObjVisible(1, rowEnd + 0x15, FALSE);
        mMenuManager->SetExtObjVisible(1, rowEnd + 0x1e, FALSE);
        mMenuManager->SetButtonVisible(1, rowEnd + 0x27, FALSE);
    }
}

BOOL CMultiPlayCaptureInfo::UpdateTouchInput() {
    CTouchPanel *panel;
    s32 touchX;
    s32 left;
    s32 touchY;
    BOOL isInside;

    if (mMenuManager->IsButtonVisible(1, CAPTURE_INFO_MENU_NEXT_BUTTON) != FALSE) {
        panel = gTouchInput.GetTouchPanel();
        if (panel->mPressed != 0) {
            touchY = panel->mY;
            touchX = panel->mX;
            left = mNextButtonX;
            isInside = touchX >= left && touchX < left + mNextButtonWidth && touchY >= mNextButtonY &&
                       touchY < mNextButtonY + mNextButtonHeight;
            if (isInside != FALSE) {
                PressNextButton();
                return TRUE;
            }
        }
    }
    return FALSE;
}

void CMultiPlayCaptureInfo::PressNextButton() {
    mMenuManager->SetButtonAnimation(1, CAPTURE_INFO_MENU_NEXT_BUTTON, CAPTURE_INFO_MENU_ANIM_BUTTON_PRESSED);
    mNextLabelOffsetY = 0;
    mMenuManager->ClearLabel(1, CAPTURE_INFO_MENU_NEXT_LABEL, 0);
    ShowNextButton(TRUE, mHasTrade);
}

void CMultiPlayCaptureInfo::ShowNextButton(BOOL isShown, BOOL hasTrade) {
    mHasTrade = hasTrade;
    if (isShown != FALSE) {
        mMenuManager->SetButtonVisible(1, CAPTURE_INFO_MENU_NEXT_BUTTON, TRUE);
        mMenuManager->PrintLabelText(1, CAPTURE_INFO_MENU_NEXT_LABEL,
                                     mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE,
                                                           hasTrade != FALSE ? MSG_MULTI_QUEST_SCORE_GIFT_TIME
                                                                             : MSG_MULTI_QUEST_SCORE_BACK_TO_PLAZA),
                                     0x38, mNextLabelOffsetY + 3, TEXT_COLOR_WHITE, 1, FALSE);
        return;
    }
    mMenuManager->SetButtonVisible(1, CAPTURE_INFO_MENU_NEXT_BUTTON, FALSE);
    mMenuManager->ClearLabel(1, CAPTURE_INFO_MENU_NEXT_LABEL, 0);
}
