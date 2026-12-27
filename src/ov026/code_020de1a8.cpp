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
#include "unk_virtuals.h"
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

CMultiPlayCaptureInfo::CMultiPlayCaptureInfo() {
    struct Vec2 *end;
    struct Vec2 *entry;

    mMenuManager = NULL;
    entry = mCatches.mUnk_00;
    end = &mFinalPokemon;
    do {
        ConstructResultCatch(entry);
        entry++;
    } while (entry < end);
    mFinalPokemon.mX = FALSE;
    mFinalPokemon.mY = -1;
    mOwnAid = -1;
    mHasTrade = FALSE;
    mNextLabelOffsetY = 0;
    MI_CpuFill8(mIconFiles, 0, 0x24);
    MI_CpuFill8(mAssistIconFiles, 0, 0x24);
    mMessages = &gMessageFiles;
}

CMultiPlayCaptureInfo::~CMultiPlayCaptureInfo() {
    NopCaptureInfo();
}

void CMultiPlayCaptureInfo::Init(MenuManager *menuManager, s32 hasFinalPokemon) {
    mMenuManager = menuManager;
    mFinalPokemon.mX = hasFinalPokemon;
    mMessages->FindOrLoad(0x100010c);
    mMessages->FindOrLoad(0x10000f6);
    mMenuManager->StartLoadMenu(1, 0x1387, 0x1500, 0x800, 0, 1, 0);
    SetVisiblePlanes();
    InitTextBoxes();
    LoadIconObjects();
    PrintFixedLabels();
    if (hasFinalPokemon != FALSE) {
        ShowFinalPokemon();
    }
    ShowCatches();
    mMenuManager->SetButtonPriority(1, 0, 1);
    mNextButtonX = 0x48;
    mNextButtonY = 0xa4;
    mNextButtonWidth = 0x70;
    mNextButtonHeight = 0x18;
    mNextLabelOffsetY = 0;
}

void CMultiPlayCaptureInfo::NopCaptureInfo() {}

void CMultiPlayCaptureInfo::SetCatches(struct Unkov026_020de35cX catches) {
    mCatches = catches;
}

void CMultiPlayCaptureInfo::SetFinalPokemonId(s32 pokemonId) {
    mFinalPokemon.mY = pokemonId;
    if (pokemonId < 0) {
        mFinalPokemon.mY = 0x2a4;
    }
}

void CMultiPlayCaptureInfo::SetOwnAid(s32 aid) {
    mOwnAid = aid;
}

BOOL CMultiPlayCaptureInfo::HasCatches() {
    return CountResultCatches(mCatches.mUnk_00) > 0;
}

void CMultiPlayCaptureInfo::SetVisiblePlanes() {
    GXS_SetVisiblePlane(0x17);
}

void CMultiPlayCaptureInfo::InitTextBoxes() {
    s32 textBox;
    s32 i;

    textBox = 0;
    mMenuManager->InitLabelTextBox(1, 1, textBox, 0x1000115, -1, -1);
    textBox += 2;
    mMenuManager->InitLabelTextBox(1, 2, 1, 0x1000115, -1, -1);
    for (i = 0; i < 9; i++) {
        mMenuManager->InitLabelTextBox(1, i + 3, textBox, 0x1000115, -1, -1);
        s32 nameTextBox = textBox + 1;
        textBox += 2;
        mMenuManager->InitLabelTextBox(1, i + 0xc, nameTextBox, 0x1000115, -1, -1);
    }
}

s32 CMultiPlayCaptureInfo::LoadIconObjects() {
    for (s32 i = 0; i < 9; i++) {
        s32 iconFileOffset = i * 4;

        mIconFiles[i] = mMenuManager->LoadObjFiles(1, iconFileOffset + 0xe7a, iconFileOffset + 0xe79,
                                                   iconFileOffset + 0xe7b, iconFileOffset + 0xe7c, 1, 1);
        mMenuManager->SetExtObjAnimation(1, i + 0x15, mIconFiles[i], 0);
        mMenuManager->SetExtObjVisible(1, i + 0x15, FALSE);
    }
    for (s32 i = 0; i < 9; i++) {
        s32 assistFileOffset = i * 4;

        mAssistIconFiles[i] =
            mMenuManager->LoadObjFiles(1, assistFileOffset + 0xe02, assistFileOffset + 0xe01, assistFileOffset + 0xe03,
                                       assistFileOffset + 0xe04, i == 0 ? 2 : -2, 1);
        mMenuManager->SetExtObjAnimation(1, i + 0x1e, mAssistIconFiles[i], 0);
        mMenuManager->SetExtObjVisible(1, i + 0x1e, FALSE);
    }
}

void CMultiPlayCaptureInfo::PrintFixedLabels() {
    mMenuManager->PrintLabelText(1, 1, mMessages->GetMessage(0x10000f6, 5), 0x38, 4, 3, 1, 0);
}

void CMultiPlayCaptureInfo::ShowFinalPokemon() {
    s32 partnerIndex;
    struct PokeParam *pokeParam;
    s32 iconOffset;
    s32 assistOffset;
    BOOL isUnlocked;
    s32 aid;

    mMenuManager->ClearLabel(1, 3, 0);
    mMenuManager->ClearLabel(1, 0xc, 0);
    partnerIndex = FindMultiPartnerIndex(mFinalPokemon.mY);
    pokeParam = gPokeParamTable.GetEntry(mFinalPokemon.mY);
    mMenuManager->SetExtObjVisible(1, 0x15, TRUE);
    mMenuManager->SetExtObjVisible(1, 0x1e, TRUE);
    iconOffset = pokeParam->mIconNumber << 2;
    mMenuManager->ReloadObjFiles(1, mIconFiles[0], iconOffset + 0xe7a, iconOffset + 0xe79, iconOffset + 0xe7b,
                                 iconOffset + 0xe7c, 1);
    assistOffset = pokeParam->mAssistKind << 2;
    mMenuManager->ReloadObjFiles(1, mAssistIconFiles[0], assistOffset + 0xe02, assistOffset + 0xe01,
                                 assistOffset + 0xe03, assistOffset + 0xe04, -2);
    mMenuManager->PrintLabelText(1, 3, mMessages->GetMessage(0x100010c, pokeParam->mBrowserNumber), 3, 1, 1, 0, 1);
    mMenuManager->PrintLabelText(1, 0xc, mMessages->GetMessage(0x10000f6, 0x12), 9, 1, 1, 0, 0);
    isUnlocked = gSaveData.IsMultiPartnerUnlocked(partnerIndex);
    mMenuManager->SetButtonVisible(1, 0x27, isUnlocked == FALSE);
    aid = mOwnAid;
    mMenuManager->QueueScreenCopy(1, aid + (aid << 3) + 0x24);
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
    s32 v13;

    firstRow = 0;
    s32 rowEnd = 8;
    if (mFinalPokemon.mX != FALSE) {
        firstRow = 1;
        rowEnd = 9;
    }
    row = firstRow;
    if (firstRow < rowEnd) {
        noAid = -1;
        for (; row < rowEnd; row++) {
            catchIndex = row - firstRow;
            aid = mCatches.mUnk_00[catchIndex].mX;
            mMenuManager->ClearLabel(1, row + 3, 0);
            mMenuManager->ClearLabel(1, row + 0xc, 0);
            if (aid != noAid) {
                pokemonId = mCatches.mUnk_00[catchIndex].mY;
                partnerIndex = FindMultiPartnerIndex(pokemonId);
                pokeParam = gPokeParamTable.GetEntry(pokemonId);
                mMenuManager->SetExtObjVisible(1, row + 0x15, TRUE);
                mMenuManager->SetExtObjVisible(1, row + 0x1e, TRUE);
                iconOffset = pokeParam->mIconNumber * 0x4;
                mMenuManager->ReloadObjFiles(1, mIconFiles[row], iconOffset + 0xe7a, iconOffset + 0xe79,
                                             iconOffset + 0xe7b, iconOffset + 0xe7c, 1);
                assistOffset = pokeParam->mAssistKind << 2;
                mMenuManager->ReloadObjFiles(1, mAssistIconFiles[row], assistOffset + 0xe02, assistOffset + 0xe01,
                                             assistOffset + 0xe03, assistOffset + 0xe04, -2);
                mMenuManager->PrintLabelText(1, row + 3, mMessages->GetMessage(0x100010c, pokeParam->mBrowserNumber), 3,
                                             1, 1, 0, 1);
                mMenuManager->PrintLabelText(1, row + 0xc, gCommuDataManager->GetPlayerName(aid), 9, 1, 1, 0, 0);
                isUnlocked = gSaveData.IsMultiPartnerUnlocked(partnerIndex);
                mMenuManager->SetButtonVisible(1, row + 0x27, isUnlocked == FALSE);
                mMenuManager->QueueScreenCopy(1, row + (aid == mOwnAid ? aid * 9 + 0x24 : aid * 9));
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

    if (mMenuManager->IsButtonVisible(1, 0) != FALSE) {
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
    mMenuManager->SetButtonAnimation(1, 0, 1);
    mNextLabelOffsetY = 0;
    mMenuManager->ClearLabel(1, 2, 0);
    ShowNextButton(TRUE, mHasTrade);
}

void CMultiPlayCaptureInfo::ShowNextButton(s32 isShown, s32 hasTrade) {
    mHasTrade = hasTrade;
    if (isShown != FALSE) {
        mMenuManager->SetButtonVisible(1, 0, TRUE);
        mMenuManager->PrintLabelText(1, 2, mMessages->GetMessage(0x10000f6, hasTrade != FALSE ? 6 : 7), 0x38,
                                     mNextLabelOffsetY + 3, 1, 1, 0);
        return;
    }
    mMenuManager->SetButtonVisible(1, 0, FALSE);
    mMenuManager->ClearLabel(1, 2, 0);
}
