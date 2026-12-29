#include "Scene/SceneIdMethods.h"
#include "cpu_byte_fill_copy.h"
#include "background_screen_and_character_addresses.h"
#include "Commu/CommuAreaMap.h"
#include "gx_inlines.h"
#include "Commu/MultiPlay/MultiPlaySealInfo.h"
#include "Save/BackupSlotBuffer.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "message_ids.h"
#include "text_colors.h"

CMultiPlaySealInfo::CMultiPlaySealInfo() : mMenuManager(NULL) {
    mOtherMemberCount = 0;
    mNeedsFullRedraw = FALSE;
    mShownSelectedIndex = TRADE_MEMBER_NONE;
    MI_CpuFill8(&mCatches + 1, 0, 0xc);
    MI_CpuFill8(mIconFiles, 0, sizeof(mIconFiles));
    MI_CpuFill8(mAssistIconFiles, 0, sizeof(mAssistIconFiles));
    mMessages = &gMessageFiles;
}

CMultiPlaySealInfo::~CMultiPlaySealInfo() {}

void SetSealInfoVisiblePlanes(void *sealInfo) {
    GXS_SetVisiblePlane(GX_PLANEMASK_ALL);
}

void CMultiPlaySealInfo::Init(MenuManager *menuManager, s32 *memberAids, s32 memberCount) {
    s32 i;
    s32 aid;

    mMenuManager = menuManager;
    i = 0;
    if (memberCount > 0) {
        do {
            aid = memberAids[i];
            mOtherMemberAids[i] = aid;
            i++;
        } while (i < memberCount);
    }
    mOtherMemberCount = memberCount;
    mMenuManager->StartLoadMenu(1, FILE_MULTI_PLAY_SEAL_INFO_MENU, 0x3000, 0x1000, 0, 1, 0);
    InitTextBoxes();
    LoadIconObjects();
    PrintFixedLabels();
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG2,
                       GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 | GX_BLEND_PLANEMASK_BG3, 9, 7);
    mNeedsFullRedraw = TRUE;
}

void CMultiPlaySealInfo::NopSealInfo() {}

ResultCatch *CMultiPlaySealInfo::GetCatches() {
    return mCatches.mEntries;
}

void CMultiPlaySealInfo::SetCatches(struct ResultCatches catches) {
    mCatches = catches;
}

s32 CMultiPlaySealInfo::GetLinkLevelButtonId() {
    return 0x1c;
}

void CMultiPlaySealInfo::ShowCatches(s32 selectedIndex) {
    s32 x;
    s32 y;
    s32 catchIndex;
    s32 iconIndex;
    s32 column;

    iconIndex = 0;
    x = 0x18;
    y = 0x38;
    for (column = 0; column < mOtherMemberCount; column++) {
        s32 aid;

        aid = mOtherMemberAids[column];
        if (mNeedsFullRedraw != FALSE ||
            (selectedIndex != mShownSelectedIndex && (column == selectedIndex || column == mShownSelectedIndex))) {
            s32 copyIndex = column * 3 + SEAL_INFO_MENU_COPY_MEMBER_NAME_PLATE_FIRST;

            if (column == selectedIndex) {
                copyIndex = column * 3 + SEAL_INFO_MENU_COPY_MEMBER_NAME_SELECTED_FIRST;
            }
            for (s32 i = 0; i < 3; i++) {
                mMenuManager->QueueScreenCopy(1, copyIndex + i);
            }
            if (column == selectedIndex) {
                mMenuManager->ClearLabel(1, column + 1, 0);
                mMenuManager->PrintLabelText(1, column + 0x1d, gCommuDataManager->GetPlayerName(aid), 0x20, 1,
                                             TEXT_COLOR_BROWN, 1, FALSE);
            } else {
                mMenuManager->ClearLabel(1, column + 0x1d, 0);
                mMenuManager->PrintLabelText(1, column + 1, gCommuDataManager->GetPlayerName(aid), 0x20, 1,
                                             TEXT_COLOR_BROWN, 1, FALSE);
            }
        }
        CatchList catches = mCatches.CollectPlayerCatches(aid);
        for (catchIndex = 0; catchIndex < catches.GetCount(); catchIndex++) {
            s32 pokemonId;
            s32 partnerIndex;
            PokeParam *pokeParam;
            s32 iconOffset;
            s32 assistOffset;

            pokemonId = catches.Get(catchIndex);
            partnerIndex = FindMultiPartnerIndex(pokemonId);
            pokeParam = gPokeParamTable.GetEntry(pokemonId);
            iconOffset = pokeParam->mIconNumber << 2;
            mMenuManager->ReloadObjFiles(1, mIconFiles[iconIndex], iconOffset + FILE_POKEMON_ICON_CELLS_FIRST,
                                         iconOffset + FILE_POKEMON_ICON_ANIMS_FIRST,
                                         iconOffset + FILE_POKEMON_ICON_CHARS_FIRST,
                                         iconOffset + FILE_POKEMON_ICON_PALETTE_FIRST, 1);
            assistOffset = pokeParam->mAssistKind << 2;
            mMenuManager->ReloadObjFiles(
                1, mAssistIconFiles[iconIndex], assistOffset + FILE_ASSIST_KIND_ICON_CELLS_FIRST,
                assistOffset + FILE_ASSIST_KIND_ICON_ANIMS_FIRST, assistOffset + FILE_ASSIST_KIND_ICON_CHARS_FIRST,
                assistOffset + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, -2);
            mMenuManager->SetExtObjVisible(1, iconIndex + 4, TRUE);
            mMenuManager->SetComponentPosition(1, iconIndex + 4, x, y);
            mMenuManager->SetExtObjVisible(1, iconIndex + 0xc, TRUE);
            mMenuManager->SetComponentPosition(1, iconIndex + 0xc, x + 0x18, y);
            mMenuManager->SetButtonVisible(1, iconIndex + 0x14,
                                           gSaveData.IsMultiPartnerUnlocked(partnerIndex) == FALSE);
            mMenuManager->SetComponentPosition(1, iconIndex + 0x14, x + 0x10, y + 4);
            if (column == selectedIndex) {
                mMenuManager->DisableExtObjBlend(1, iconIndex + 4);
                mMenuManager->DisableExtObjBlend(1, iconIndex + 0xc);
                mMenuManager->DisableButtonBlend(1, iconIndex + 0x14);
            } else {
                mMenuManager->EnableExtObjBlend(1, iconIndex + 4);
                mMenuManager->EnableExtObjBlend(1, iconIndex + 0xc);
                mMenuManager->EnableButtonBlend(1, iconIndex + 0x14);
            }
            DrawCatchBackground(aid, x / 8, y / 8);
            iconIndex++;
            y += 0x10;
        }
        x += 0x50;
        y = 0x38;
    }
    for (; iconIndex < 8; iconIndex++) {
        mMenuManager->SetExtObjVisible(1, iconIndex + 4, FALSE);
        mMenuManager->SetExtObjVisible(1, iconIndex + 0xc, FALSE);
        mMenuManager->SetButtonVisible(1, iconIndex + 0x14, FALSE);
    }
    mShownSelectedIndex = selectedIndex;
    mNeedsFullRedraw = FALSE;
}

void CMultiPlaySealInfo::HideCatches() {
    s32 i;

    DrawMemberColumns();
    for (i = 0; i < 8; i++) {
        mMenuManager->SetExtObjVisible(1, i + SEAL_INFO_MENU_POKEMON_ICON_FIRST, FALSE);
        mMenuManager->SetExtObjVisible(1, i + SEAL_INFO_MENU_ASSIST_ICON_FIRST, FALSE);
        mMenuManager->SetButtonVisible(1, i + SEAL_INFO_MENU_NEW_PARTNER_MARK_FIRST, FALSE);
    }
}

void CMultiPlaySealInfo::InitTextBoxes() {
    s32 textBox;
    s32 i;
    s32 plainTextBox;
    s32 j;
    textBox = 0;
    mMenuManager->InitLabelTextBox(1, textBox++, 0, FONT_FILE_15, -1, -1);
    for (i = 0; i < 3; i++) {
        mMenuManager->InitLabelTextBox(1, i + SEAL_INFO_MENU_MEMBER_NAME_LABEL_FIRST, textBox++, FONT_FILE_15, -1, -1);
    }
    plainTextBox = 0;
    for (j = 0; j < 3; j++) {
        mMenuManager->InitLabelTextBox(1, j + 1, plainTextBox++, FONT_FILE_15, -1, -1);
    }
}

void CMultiPlaySealInfo::LoadIconObjects() {
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 8; i++) {
        mIconFiles[i] =
            mMenuManager->LoadObjFiles(1, j + FILE_POKEMON_ICON_CELLS_FIRST, j + FILE_POKEMON_ICON_ANIMS_FIRST,
                                       j + FILE_POKEMON_ICON_CHARS_FIRST, j + FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
        mMenuManager->SetExtObjAnimation(1, i + 4, mIconFiles[i], 0);
        mMenuManager->SetExtObjVisible(1, i + 4, FALSE);
        j += 4;
    }
    for (i = 0, j = 0; i < 8; i++) {
        mAssistIconFiles[i] = mMenuManager->LoadObjFiles(
            1, j + FILE_ASSIST_KIND_ICON_CELLS_FIRST, j + FILE_ASSIST_KIND_ICON_ANIMS_FIRST,
            j + FILE_ASSIST_KIND_ICON_CHARS_FIRST, j + FILE_ASSIST_KIND_ICON_PALETTE_FIRST, i == 0 ? 2 : -2, 1);
        mMenuManager->SetExtObjAnimation(1, i + 0xc, mAssistIconFiles[i], 0);
        mMenuManager->SetExtObjVisible(1, i + 0xc, FALSE);
        j += 4;
    }
}

void CMultiPlaySealInfo::PrintFixedLabels() {
    mMenuManager->PrintLabelText(1, SEAL_INFO_MENU_GIFT_TIME_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, MSG_MULTI_QUEST_SCORE_GIFT_TIME),
                                 0x38, 6, TEXT_COLOR_ORANGE, 1, FALSE);
}

void CMultiPlaySealInfo::DrawMemberColumns() {
    s32 i;
    s32 copyBase;

    i = 0;
    if (mOtherMemberCount <= 0) {
        return;
    }
    do {
        copyBase = mOtherMemberAids[i] * 3;
        mMenuManager->QueueScreenCopy(1, copyBase + i);
        i++;
    } while (i < mOtherMemberCount);
}

void CMultiPlaySealInfo::DrawCatchBackground(s32 aid, u16 tileX, u16 tileY) {
    u16 srcY;

    srcY = ((aid << 1) + 0x18);
    mScreenCopy.Init(1, 3, 0, srcY, 6, 2, tileX, tileY);
    mScreenCopy.Queue();
}
