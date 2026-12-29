#include "Scene/SceneIdMethods.h"
#include "background_screen_and_character_addresses.h"
#include "ov026/code_020d787c.h"
#include "Param/PartnerListTable.h"
#include "main/code_02041f14.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "cpu_byte_fill_copy.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CMultiPlayPartnerInfo::CMultiPlayPartnerInfo() {
    mMenuManager = NULL;
    mThirdValueCounter = NULL;
    mSecondTimeCounter = NULL;
    MI_CpuFill8(&mIcons, 0, sizeof(mIcons));
    MI_CpuFill8(mLevelCounters, 0, sizeof(mLevelCounters));
    mMessages = &gMessageFiles;
}

CMultiPlayPartnerInfo::~CMultiPlayPartnerInfo() {
    if (mThirdValueCounter) {
        delete mThirdValueCounter;
        mThirdValueCounter = NULL;
    }
    if (mSecondTimeCounter) {
        delete mSecondTimeCounter;
        mSecondTimeCounter = NULL;
    }
}

void CMultiPlayPartnerInfo::Init(MenuManager *menuManager, s32 isLevelUp) {

    mMenuManager = menuManager;
    gCapturePokemonTable.Init();
    gCapturePokemonTable.Load(1);
    gPokemonSkillTable.NopPokemonSkillTable();
    gPokemonSkillTable.Load();
    mMessages->FindOrLoad(MESSAGE_FILE_PARTNER_CAPTURE_HINTS);
    mMessages->FindOrLoad(MESSAGE_FILE_PARTNER_MENU);
    mMessages->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    mMessages->FindOrLoad(MESSAGE_FILE_ASSIST_KINDS);
    mMessages->FindOrLoad(MESSAGE_FILE_FIELD_MOVES);
    mMenuManager->StartLoadMenu(1, FILE_MULTI_PLAY_PARTNER_INFO_MENU, 0x3500, 0x1000, 0, 1, 0);
    InitTextBoxes();
    LoadImages();
    PrintHeadings();
    mThirdValueCounter = new CTripleDigitCounter();
    mThirdValueCounter->Init(mMenuManager, 1, PARTNER_INFO_MENU_POWER_DIGIT_1, PARTNER_INFO_MENU_POWER_DIGIT_2,
                             PARTNER_INFO_MENU_POWER_DIGIT_3, PARTNER_INFO_MENU_ANIM_SMALL_DIGIT_0);
    mSecondTimeCounter = new CTripleDigitCounter();
    mSecondTimeCounter->Init(mMenuManager, 1, PARTNER_INFO_MENU_RECOVERY_DIGIT_1, PARTNER_INFO_MENU_RECOVERY_DIGIT_2,
                             PARTNER_INFO_MENU_RECOVERY_DIGIT_3, PARTNER_INFO_MENU_ANIM_SMALL_DIGIT_0);
    for (s32 i = 0; i < 3; i++) {
        mLevelCounters[i] = new CSingleDigitCounter();
    }
    mLevelCounters[0]->InitWithLimit(mMenuManager, 1, PARTNER_INFO_MENU_ASSIST_LEVEL_DIGIT,
                                     PARTNER_INFO_MENU_ANIM_LEVEL_DIGIT_0, 5, PARTNER_INFO_MENU_ANIM_LEVEL_MAX);
    mLevelCounters[1]->InitWithLimit(mMenuManager, 1, PARTNER_INFO_MENU_RECOVERY_LEVEL_DIGIT,
                                     PARTNER_INFO_MENU_ANIM_LEVEL_DIGIT_0, 5, PARTNER_INFO_MENU_ANIM_LEVEL_MAX);
    mLevelCounters[2]->InitWithLimit(mMenuManager, 1, PARTNER_INFO_MENU_POWER_LEVEL_DIGIT,
                                     PARTNER_INFO_MENU_ANIM_LEVEL_DIGIT_0, 5, PARTNER_INFO_MENU_ANIM_LEVEL_MAX);
    if (isLevelUp != 0) {
        GXS_SetVisiblePlane(GX_PLANEMASK_ALL);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1,
                           GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG3, 6, 0xa);
        return;
    }
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void CMultiPlayPartnerInfo::Release() {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (mLevelCounters[i]) {
            delete mLevelCounters[i];
            mLevelCounters[i] = NULL;
        }
    }
    if (mThirdValueCounter) {
        delete mThirdValueCounter;
        mThirdValueCounter = NULL;
    }
    if (mSecondTimeCounter) {
        delete mSecondTimeCounter;
        mSecondTimeCounter = NULL;
    }
    gPokemonSkillTable.Unload();
    gCapturePokemonTable.Unload();
}

void CMultiPlayPartnerInfo::InitTextBoxes() {
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_CURRENT_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_SELECTED_HEADING_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_SELECTED_NAME_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_ASSIST_LEVEL_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_RECOVERY_TIME_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_POWER_LABEL, 5, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_ASSIST_NAME_LABEL, 6, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_POKE_ASSIST_LABEL, 7, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_MOVE_NAME_LABEL, 8, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_FIELD_MOVE_LABEL, 9, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_HINT_LABEL, 0xa, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(1, PARTNER_INFO_MENU_CURRENT_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
}

void CMultiPlayPartnerInfo::LoadImages() {
    mIcons.mCurrentImageFiles =
        mMenuManager->LoadObjFiles(1, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                   FILE_POKEMON_IMAGE_CHARS_FIRST, FILE_POKEMON_IMAGE_PALETTE_FIRST, 1, 0);
    mMenuManager->SetExtObjAnimation(1, PARTNER_INFO_MENU_CURRENT_IMAGE_ICON, mIcons.mCurrentImageFiles, 0);
    mMenuManager->EnableExtObjBlend(1, PARTNER_INFO_MENU_CURRENT_IMAGE_ICON);
    mIcons.mSelectedImageFiles =
        mMenuManager->LoadObjFiles(1, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                   FILE_POKEMON_IMAGE_CHARS_FIRST, FILE_POKEMON_IMAGE_PALETTE_FIRST, 1, 0);
    mMenuManager->SetExtObjAnimation(1, PARTNER_INFO_MENU_SELECTED_IMAGE_ICON, mIcons.mSelectedImageFiles, 0);
    mIcons.mCurrentAssistFiles =
        mMenuManager->LoadObjFiles(1, FILE_ASSIST_KIND_ICON_CELLS_FIRST, FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                   FILE_ASSIST_KIND_ICON_CHARS_FIRST, FILE_ASSIST_KIND_ICON_PALETTE_FIRST, 2, 1);
    mMenuManager->SetExtObjAnimation(1, PARTNER_INFO_MENU_CURRENT_ASSIST_ICON, mIcons.mCurrentAssistFiles, 0);
    mMenuManager->EnableExtObjBlend(1, PARTNER_INFO_MENU_CURRENT_ASSIST_ICON);
    mIcons.mSelectedAssistFiles = mMenuManager->LoadObjFiles(1, 0xe06, 0xe05, 0xe07, 0xe08, -2, 1);
    mMenuManager->SetExtObjAnimation(1, PARTNER_INFO_MENU_SELECTED_ASSIST_ICON, mIcons.mSelectedAssistFiles, 0);
    mIcons.mCurrentFieldMoveFiles =
        mMenuManager->LoadObjFiles(1, FILE_FIELD_MOVE_ICON_CELLS_FIRST, FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                                   FILE_FIELD_MOVE_ICON_CHARS_FIRST, FILE_FIELD_MOVE_ICON_PALETTE_FIRST, 2, 1);
    mMenuManager->SetExtObjAnimation(1, PARTNER_INFO_MENU_CURRENT_MOVE_ICON, mIcons.mCurrentFieldMoveFiles, 0);
    mMenuManager->EnableExtObjBlend(1, PARTNER_INFO_MENU_CURRENT_MOVE_ICON);
    mIcons.mSelectedFieldMoveFiles = mMenuManager->LoadObjFiles(1, 0xe4e, 0xe4d, 0xe4f, 0xe50, -2, 1);
    mMenuManager->SetExtObjAnimation(1, PARTNER_INFO_MENU_SELECTED_MOVE_ICON, mIcons.mSelectedFieldMoveFiles, 0);
}

void CMultiPlayPartnerInfo::PrintHeadings() {
    mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_CURRENT_HEADING_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_CURRENT_PARTNER),
                                 0x38, 0, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_SELECTED_HEADING_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_BROWSING), 0x48, 0,
                                 TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_ASSIST_LEVEL_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_ASSIST_LEVEL), 0x28,
                                 0, TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_RECOVERY_TIME_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_RECOVERY_TIME), 0x28,
                                 0, TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_POWER_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_POWER), 0x28, 0,
                                 TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_POKE_ASSIST_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_POKE_ASSIST), 0x28,
                                 0, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_FIELD_MOVE_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_FIELD_MOVE), 0x28, 0,
                                 TEXT_COLOR_ORANGE, 1, FALSE);
}

void CMultiPlayPartnerInfo::ShowPartners(BOOL showsSelected, s32 pokemonId) {
    mMenuManager->ClearLabel(1, PARTNER_INFO_MENU_CURRENT_NAME_LABEL, 0);
    mMenuManager->ClearLabel(1, PARTNER_INFO_MENU_SELECTED_NAME_LABEL, 0);
    mMenuManager->ClearLabel(1, PARTNER_INFO_MENU_ASSIST_NAME_LABEL, 0);
    mMenuManager->ClearLabel(1, PARTNER_INFO_MENU_MOVE_NAME_LABEL, 0);
    mMenuManager->ClearLabel(1, PARTNER_INFO_MENU_HINT_LABEL, 0);
    SaveData *saveData = &gSaveData;
    PokeParamTable *paramTable = &gPokeParamTable;
    PokeParam *current = paramTable->GetEntry(saveData->GetMultiPartnerPokemonId());
    s32 assistKind = current->mAssistKind;
    s32 fieldMoveKind = current->mFieldMoveKind;
    mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_CURRENT_NAME_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, current->mBrowserNumber), 32, 4,
                                 TEXT_COLOR_WHITE, 1, TRUE);
    s32 imageIndex = current->mImageIndex;
    if (imageIndex == 0xffff) {
        imageIndex = 0;
    }
    mMenuManager->ReloadObjFiles(1, mIcons.mCurrentImageFiles, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                 imageIndex * 2 + FILE_POKEMON_IMAGE_CHARS_FIRST,
                                 imageIndex * 2 + FILE_POKEMON_IMAGE_PALETTE_FIRST, 1);
    mMenuManager->ReloadObjFiles(1, mIcons.mCurrentAssistFiles, assistKind * 4 + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
                                 assistKind * 4 + FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                 assistKind * 4 + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
                                 assistKind * 4 + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, -2);
    mMenuManager->ReloadObjFiles(1, mIcons.mCurrentFieldMoveFiles, fieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_CELLS_FIRST,
                                 fieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                                 fieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_CHARS_FIRST,
                                 fieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_PALETTE_FIRST, -2);
    if (showsSelected != 0) {
        PokeParam *selected = paramTable->GetEntry(pokemonId);
        s32 partnerIndex = FindMultiPartnerIndex(pokemonId);
        s32 selectedAssist = selected->mAssistKind;
        s32 selectedFieldMove = selected->mFieldMoveKind;
        mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_SELECTED_NAME_LABEL,
                                     mMessages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, selected->mBrowserNumber), 32, 0,
                                     TEXT_COLOR_WHITE, 1, TRUE);
        s32 selectedImage = selected->mImageIndex;
        if (selectedImage == 0xffff) {
            selectedImage = 0;
        }
        mMenuManager->ReloadObjFiles(1, mIcons.mSelectedImageFiles, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                     selectedImage * 2 + FILE_POKEMON_IMAGE_CHARS_FIRST,
                                     selectedImage * 2 + FILE_POKEMON_IMAGE_PALETTE_FIRST, 1);
        mMenuManager->ReloadObjFiles(1, mIcons.mSelectedAssistFiles,
                                     selectedAssist * 4 + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
                                     selectedAssist * 4 + FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
                                     selectedAssist * 4 + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
                                     selectedAssist * 4 + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, -2);
        mMenuManager->ReloadObjFiles(1, mIcons.mSelectedFieldMoveFiles,
                                     selectedFieldMove * 4 + FILE_FIELD_MOVE_ICON_CELLS_FIRST,
                                     selectedFieldMove * 4 + FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                                     selectedFieldMove * 4 + FILE_FIELD_MOVE_ICON_CHARS_FIRST,
                                     selectedFieldMove * 4 + FILE_FIELD_MOVE_ICON_PALETTE_FIRST, -2);
        mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_ASSIST_NAME_LABEL,
                                     mMessages->GetMessage(MESSAGE_FILE_ASSIST_KINDS, selectedAssist + 1), 40, 0,
                                     TEXT_COLOR_WHITE, 1, FALSE);
        mMenuManager->PrintLabelText(1, PARTNER_INFO_MENU_MOVE_NAME_LABEL,
                                     mMessages->GetMessage(MESSAGE_FILE_FIELD_MOVES, selectedFieldMove + 1), 40, 0,
                                     TEXT_COLOR_WHITE, 1, FALSE);
        s32 firstLevel = saveData->GetMultiPartnerFirstLevel(partnerIndex);
        mLevelCounters[0]->SetValue(firstLevel);
        if (firstLevel == 5) {
            mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_ASSIST_LEVEL_MARK, FALSE);
            mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_ASSIST_LEVEL_DIGIT, 143,
                                               mMenuManager->GetComponentY(1, 18));
        } else {
            mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_ASSIST_LEVEL_MARK, TRUE);
            mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_ASSIST_LEVEL_DIGIT, 157,
                                               mMenuManager->GetComponentY(1, 18));
        }
        DrawLevelGauge(0, firstLevel, firstLevel);
        s32 secondLevel = saveData->GetMultiPartnerSecondLevel(partnerIndex);
        mLevelCounters[1]->SetValue(secondLevel);
        if (secondLevel == 5) {
            mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_RECOVERY_LEVEL_MARK, FALSE);
            mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_RECOVERY_LEVEL_DIGIT, 143,
                                               mMenuManager->GetComponentY(1, 20));
        } else {
            mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_RECOVERY_LEVEL_MARK, TRUE);
            mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_RECOVERY_LEVEL_DIGIT, 157,
                                               mMenuManager->GetComponentY(1, 20));
        }
        DrawLevelGauge(1, secondLevel, secondLevel);
        s32 thirdLevel = saveData->GetMultiPartnerThirdLevel(partnerIndex);
        mLevelCounters[2]->SetValue(thirdLevel);
        if (thirdLevel == 5) {
            mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_POWER_LEVEL_MARK, FALSE);
            mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_POWER_LEVEL_DIGIT, 143,
                                               mMenuManager->GetComponentY(1, 22));
        } else {
            mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_POWER_LEVEL_MARK, TRUE);
            mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_POWER_LEVEL_DIGIT, 157,
                                               mMenuManager->GetComponentY(1, 22));
        }
        DrawLevelGauge(2, thirdLevel, thirdLevel);
        struct MultiPartnerParam *partnerParam = gMultiPartnerTable.GetEntry(partnerIndex);
        struct PokemonSkillParam *skill = gPokemonSkillTable.GetEntry(FindPokemonSkillIndex((u16) pokemonId, 7));
        s32 thirdValue = partnerParam->GetThirdValue(thirdLevel);
        s32 scaledValue = FX_Mul(thirdValue << 7, skill->mDamageRate << 4) >> 12;
        if (scaledValue < 0 || scaledValue >= 1000) {
            scaledValue = 999;
        }
        mThirdValueCounter->SetValue(scaledValue, 0);
        s32 hundredths = partnerParam->GetSecondFrames(secondLevel) * 100 / 60;
        if (hundredths < 0 || hundredths >= 1000) {
            hundredths = 999;
        }
        mSecondTimeCounter->SetValue(hundredths, 0);
        mMenuManager->PrintLabelText(
            1, PARTNER_INFO_MENU_HINT_LABEL,
            mMessages->GetMessage(MESSAGE_FILE_PARTNER_CAPTURE_HINTS, GetMessageIndex(pokemonId)), 0, 0,
            TEXT_COLOR_BROWN, 0, FALSE);
    } else {
        for (s32 i = 0; i < 3; i++) {
            mMenuManager->SetButtonVisible(1, i * 2 + PARTNER_INFO_MENU_ASSIST_LEVEL_MARK, TRUE);
            mMenuManager->SetComponentPosition(
                1, i * 2 + PARTNER_INFO_MENU_ASSIST_LEVEL_DIGIT, 157,
                mMenuManager->GetComponentY(1, i * 2 + PARTNER_INFO_MENU_ASSIST_LEVEL_DIGIT));
            DrawLevelGauge(i, 0, 0);
            mLevelCounters[i]->ShowAnimation(PARTNER_INFO_MENU_ANIM_LEVEL_NONE);
        }
        mThirdValueCounter->SetValue(0, 0);
        mSecondTimeCounter->SetValue(0, 0);
    }
    mMenuManager->SetExtObjVisible(1, PARTNER_INFO_MENU_SELECTED_IMAGE_ICON, showsSelected);
    mMenuManager->SetExtObjVisible(1, PARTNER_INFO_MENU_SELECTED_ASSIST_ICON, showsSelected);
    mMenuManager->SetExtObjVisible(1, PARTNER_INFO_MENU_SELECTED_MOVE_ICON, showsSelected);
}

void CMultiPlayPartnerInfo::ShowLevels(s32 pokemonId, s32 firstLevel, s32 secondLevel, s32 thirdLevel) {
    SaveData *saveData;
    s32 partnerIndex;
    struct MultiPartnerParam *partnerParam;
    struct PokemonSkillParam *skill;
    s32 thirdValue;
    s32 skillValue;
    s32 scaledValue;
    s32 scaledFrames;
    s32 hundredths;

    saveData = &gSaveData;
    partnerIndex = FindMultiPartnerIndex(pokemonId);
    mLevelCounters[0]->SetValue(firstLevel);
    if (firstLevel == 5) {
        mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_ASSIST_LEVEL_MARK, FALSE);
        mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_ASSIST_LEVEL_DIGIT, 0x8f,
                                           mMenuManager->GetComponentY(1, 0x12));
    } else {
        mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_ASSIST_LEVEL_MARK, TRUE);
        mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_ASSIST_LEVEL_DIGIT, 0x9d,
                                           mMenuManager->GetComponentY(1, 0x12));
    }
    DrawLevelGauge(0, saveData->GetMultiPartnerFirstLevel(partnerIndex), firstLevel);
    mLevelCounters[1]->SetValue(secondLevel);
    if (secondLevel == 5) {
        mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_RECOVERY_LEVEL_MARK, FALSE);
        mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_RECOVERY_LEVEL_DIGIT, 0x8f,
                                           mMenuManager->GetComponentY(1, 0x14));
    } else {
        mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_RECOVERY_LEVEL_MARK, TRUE);
        mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_RECOVERY_LEVEL_DIGIT, 0x9d,
                                           mMenuManager->GetComponentY(1, 0x14));
    }
    DrawLevelGauge(1, saveData->GetMultiPartnerSecondLevel(partnerIndex), secondLevel);
    mLevelCounters[2]->SetValue(thirdLevel);
    if (thirdLevel == 5) {
        mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_POWER_LEVEL_MARK, FALSE);
        mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_POWER_LEVEL_DIGIT, 0x8f,
                                           mMenuManager->GetComponentY(1, 0x16));
    } else {
        mMenuManager->SetButtonVisible(1, PARTNER_INFO_MENU_POWER_LEVEL_MARK, TRUE);
        mMenuManager->SetComponentPosition(1, PARTNER_INFO_MENU_POWER_LEVEL_DIGIT, 0x9d,
                                           mMenuManager->GetComponentY(1, 0x16));
    }
    DrawLevelGauge(2, saveData->GetMultiPartnerThirdLevel(partnerIndex), thirdLevel);
    partnerParam = gMultiPartnerTable.GetEntry(partnerIndex);
    skill = gPokemonSkillTable.GetEntry(FindPokemonSkillIndex((u16) pokemonId, 7));
    thirdValue = partnerParam->GetThirdValue(thirdLevel);
    skillValue = skill->mDamageRate << 4;
    scaledValue = FX_Mul(thirdValue << 7, skillValue) >> 0xc;
    if (scaledValue < 0 || scaledValue >= 0x3e8) {
        scaledValue = 0x3e7;
    }
    mThirdValueCounter->SetValue(scaledValue, 0);
    scaledFrames = partnerParam->GetSecondFrames(secondLevel) * 0x64;
    hundredths = scaledFrames / 0x3c;
    if (hundredths < 0 || hundredths >= 0x3e8) {
        hundredths = 0x3e7;
    }
    mSecondTimeCounter->SetValue(hundredths, 0);
}

void CMultiPlayPartnerInfo::HideSelectedImages() {
    mMenuManager->SetExtObjVisible(1, PARTNER_INFO_MENU_SELECTED_IMAGE_ICON, FALSE);
    mMenuManager->SetExtObjVisible(1, PARTNER_INFO_MENU_SELECTED_ASSIST_ICON, FALSE);
    mMenuManager->SetExtObjVisible(1, PARTNER_INFO_MENU_SELECTED_MOVE_ICON, FALSE);
}

void CMultiPlayPartnerInfo::HighlightRow(s32 row) {
    s32 i;
    class MenuManager *menuManager;

    for (i = 0; i < 3; i++) {
        menuManager = mMenuManager;
        if (i == row) {
            menuManager->QueueScreenCopy(1, i);
        } else {
            menuManager->QueueScreenCopy(1, i + PARTNER_INFO_MENU_COPY_ROW_PLAIN_FIRST);
        }
    }
}

s32 CMultiPlayPartnerInfo::GetCurrentThirdValue() {
    s32 pokemonId;
    s32 partnerIndex;
    struct MultiPartnerParam *partnerParam;
    struct PokemonSkillParam *skill;
    s32 thirdValue;
    s32 skillValue;
    s32 scaledValue;

    pokemonId = gSaveData.GetMultiPartnerPokemonId();
    partnerIndex = FindMultiPartnerIndex(pokemonId);
    partnerParam = gMultiPartnerTable.GetEntry(partnerIndex);
    skill = gPokemonSkillTable.GetEntry(FindPokemonSkillIndex((u16) pokemonId, 7));
    thirdValue = partnerParam->GetThirdValue(gSaveData.GetMultiPartnerThirdLevel(partnerIndex)) << 7;
    skillValue = skill->mDamageRate << 4;
    scaledValue = FX_Mul(thirdValue, skillValue) >> 0xc;
    if (scaledValue >= 0 && scaledValue < 0x3e8) {
        return scaledValue;
    }
    return 0x3e7;
}

void CMultiPlayPartnerInfo::DrawLevelGauge(s32 row, s32 level, s32 pendingLevel) {
    s32 firstButtonId;
    BOOL isPending;

    mMenuManager->QueueScreenCopy(1, (row + 1) * PARTNER_INFO_MENU_COPY_GAUGE_EMPTY_FIRST);
    if (level > 0) {
        mMenuManager->QueueScreenCopy(1, (row * 6 + 6) + level);
    }
    firstButtonId = row + (row << 2) + PARTNER_INFO_MENU_GAUGE_MARK_FIRST;
    for (s32 i = 0; i < 5; i++) {
        isPending = i >= level && i < pendingLevel;
        mMenuManager->SetButtonVisible(1, firstButtonId + i, isPending);
    }
}

s32 MultiPartnerParam::GetThirdValue(s32 level) {
    if (level == 1) {
        return mThirdValues[0];
    }
    if (level == 2) {
        return mThirdValues[1];
    }
    if (level == 3) {
        return mThirdValues[2];
    }
    return level == 4 ? mThirdValues[3] : mThirdValues[4];
}

s32 MultiPartnerParam::GetSecondFrames(s32 level) {
    if (level == 1) {
        return mSecondFrames[0];
    }
    if (level == 2) {
        return mSecondFrames[1];
    }
    if (level == 3) {
        return mSecondFrames[2];
    }
    return level == 4 ? mSecondFrames[3] : mSecondFrames[4];
}

s32 CMultiPlayPartnerInfo::GetMessageIndex(s32 pokemonId) {
    PartnerListTable *table;
    s32 i;
    struct PartnerListRow *row;

    table = &gPartnerListTable;
    for (i = 0; i < ((CCsv2BinData *) table)->GetRowCount(); i++) {
        row = table->GetEntry(i);
        if (row->mPokemonId == pokemonId) {
            return row->mMessageIndex;
        }
    }
    return 0xff;
}
