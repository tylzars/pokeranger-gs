#include "unk_plain_types.h"
#include "ov026/code_020de1a8.h"
#include "ov026/code_020dc6d0.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "os_reset.h"
#include "main/code_020218b4.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "code_02079d64.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02009e6c.h"
#include "main/code_0205dd9c.h"
#include "ov026/code_020df074.h"
#include "main/code_0205c000.h"
#include "ov026/code_020dfd28.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov026/code_020e08a0.h"
#include "ov016/code_020d0b0c.h"
#include "registers.h"
#include "main/code_0200148c.h"
#include "ov026/code_020e12f0.h"
#include "ov026/code_020e1f38.h"
#include "ov026/code_020e2a08_ov026.h"
#include "main/code_0201ab68.h"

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
    GXS_SetVisiblePlane(0x1f);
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
    mMenuManager->StartLoadMenu(1, 0x13b2, 0x3000, 0x1000, 0, 1, 0);
    InitTextBoxes();
    LoadIconObjects();
    PrintFixedLabels();
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 5, 0xe, 9, 7);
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
            s32 copyIndex = column * 3 + 0xc;

            if (column == selectedIndex) {
                copyIndex = column * 3 + 0x15;
            }
            for (s32 i = 0; i < 3; i++) {
                mMenuManager->QueueScreenCopy(1, copyIndex + i);
            }
            if (column == selectedIndex) {
                mMenuManager->ClearLabel(1, column + 1, 0);
                mMenuManager->PrintLabelText(1, column + 0x1d, gCommuDataManager->GetPlayerName(aid), 0x20, 1, 0xb, 1,
                                             FALSE);
            } else {
                mMenuManager->ClearLabel(1, column + 0x1d, 0);
                mMenuManager->PrintLabelText(1, column + 1, gCommuDataManager->GetPlayerName(aid), 0x20, 1, 0xb, 1,
                                             FALSE);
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
            mMenuManager->ReloadObjFiles(1, mIconFiles[iconIndex], iconOffset + 0xe7a, iconOffset + 0xe79,
                                         iconOffset + 0xe7b, iconOffset + 0xe7c, 1);
            assistOffset = pokeParam->mAssistKind << 2;
            mMenuManager->ReloadObjFiles(1, mAssistIconFiles[iconIndex], assistOffset + 0xe02, assistOffset + 0xe01,
                                         assistOffset + 0xe03, assistOffset + 0xe04, -2);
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
        mMenuManager->SetExtObjVisible(1, i + 4, FALSE);
        mMenuManager->SetExtObjVisible(1, i + 0xc, FALSE);
        mMenuManager->SetButtonVisible(1, i + 0x14, FALSE);
    }
}

void CMultiPlaySealInfo::InitTextBoxes() {
    s32 textBox;
    s32 i;
    s32 plainTextBox;
    s32 j;
    textBox = 0;
    mMenuManager->InitLabelTextBox(1, textBox++, 0, 0x1000115, -1, -1);
    for (i = 0; i < 3; i++) {
        mMenuManager->InitLabelTextBox(1, i + 0x1d, textBox++, 0x1000115, -1, -1);
    }
    plainTextBox = 0;
    for (j = 0; j < 3; j++) {
        mMenuManager->InitLabelTextBox(1, j + 1, plainTextBox++, 0x1000115, -1, -1);
    }
}

void CMultiPlaySealInfo::LoadIconObjects() {
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 8; i++) {
        mIconFiles[i] = mMenuManager->LoadObjFiles(1, j + 0xe7a, j + 0xe79, j + 0xe7b, j + 0xe7c, 1, 1);
        mMenuManager->SetExtObjAnimation(1, i + 4, mIconFiles[i], 0);
        mMenuManager->SetExtObjVisible(1, i + 4, FALSE);
        j += 4;
    }
    for (i = 0, j = 0; i < 8; i++) {
        mAssistIconFiles[i] =
            mMenuManager->LoadObjFiles(1, j + 0xe02, j + 0xe01, j + 0xe03, j + 0xe04, i == 0 ? 2 : -2, 1);
        mMenuManager->SetExtObjAnimation(1, i + 0xc, mAssistIconFiles[i], 0);
        mMenuManager->SetExtObjVisible(1, i + 0xc, FALSE);
        j += 4;
    }
}

void CMultiPlaySealInfo::PrintFixedLabels() {
    mMenuManager->PrintLabelText(1, 0, mMessages->GetMessage(0x10000f6, 6), 0x38, 6, 3, 1, FALSE);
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
