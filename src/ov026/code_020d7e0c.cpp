#include "unk_plain_types.h"
#include "ov026/code_020d1898_ov026.h"
#include "code_02073038.h"
#include "code_0208d04c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "graphics_hardware_startup.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006cf8.h"
#include "ov026/code_020d3204.h"
#include "registers.h"
#include "ov015/code_020d0c0c.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d3e60.h"
#include "main/code_02013b3c.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d6390.h"
#include "ov026/code_020d4b14.h"
#include "code_02079d64.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009000.h"
#include "main/code_02018650.h"
#include "ov002/code_02108724.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov026/code_020d6ee4.h"
#include "main/code_0205f000.h"
#include "ov026/code_020d70c8.h"
#include "main/code_02019218.h"
#include "fx_mtx44.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov026/code_020e606c.h"
#include "main/scene_ids.h"

CMultiPlayLevelUpScene::CMultiPlayLevelUpScene() : CMultiPlayMenuScene(TRUE), mPokemonId(-1), mPartnerIndex(0) {
    mSelectedRow = LEVEL_UP_ROW_NONE;
    mNeedsButtonRedraw = TRUE;
    mPointsCounter = NULL;
    mSpentPointsCounter = NULL;
    mPointsRemaining = 0;
    mPrompt = NULL;
    mPromptKind = LEVEL_UP_PROMPT_NONE;
    mCursorIndex = LEVEL_UP_CURSOR_NONE;
    mResetTimer = 0;
    MI_CpuFill8(&mIsResetPressed, 0, 8);
    MI_CpuFill8(&mDrawnResetPressed, 0, 8);
    MI_CpuFill8(mCostCounters, 0, sizeof(mCostCounters));
    MI_CpuFill8(mNextLevelCounters, 0, sizeof(mNextLevelCounters));
    MI_CpuFill8(&mFirstLevel, 0, 0xc);
    MI_CpuFill8(mButtonPressTimers, 0, sizeof(mButtonPressTimers));
}

CMultiPlayLevelUpScene::~CMultiPlayLevelUpScene() {}

void CMultiPlayLevelUpScene::OnPromptEvent(s32 event) {
    CMultiPlayLevelUpScene *self = this;
    switch (event) {
        case TWO_BUTTON_EVENT_FIRST_CHOSEN:
            self->StartSeqArc(SE_MEN_LV_UP);
            break;
        case TWO_BUTTON_EVENT_SECOND_CHOSEN:
            self->StartSeqArc(SE_COM_NO_01);
            break;
        case TWO_BUTTON_EVENT_FIRST_CLOSED:
            if (self->mPromptKind == LEVEL_UP_PROMPT_APPLY) {
                self->SavePointsAndLevels();
                self->mIsApplyPressed = FALSE;
                self->mNeedsButtonRedraw = TRUE;
                self->RefreshValues();
                self->PrintGuide();
                self->mPartnerInfo.ShowPartners(TRUE, self->mPokemonId);
                return;
            }
            gSaveData.SetMultiPartner(self->mPartnerIndex);
            s32 thirdValue = self->mPartnerInfo.GetCurrentThirdValue();
            gSaveData.GetBlock()->mMultiPartnerThirdValue = thirdValue;
            gRestoresPartnerList = FALSE;
            self->RequestScene(SCENE_ID_FIELD);
            break;
        case TWO_BUTTON_EVENT_SECOND_CLOSED:
            if (self->mPromptKind == LEVEL_UP_PROMPT_APPLY) {
                self->mIsApplyPressed = FALSE;
                self->mNeedsButtonRedraw = TRUE;
                self->RefreshBottomButtons();
                self->PrintGuide();
                return;
            }
            self->RequestScene(-3);
            break;
    }
}

void CMultiPlayLevelUpScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x18);
}

void CMultiPlayLevelUpScene::LoadMenuResource() {
    CMultiPlayLevelUpScene *self = this;
    s32 pokemonId;
    s32 i;
    s32 buttonId;
    CQuadrupleDigitCounter *costCounter;
    CQuintupleDigitCounter *pointsCounter;
    CQuintupleDigitCounter *spentCounter;
    CSingleDigitCounter *firstCounter;
    CSingleDigitCounter *secondCounter;
    CSingleDigitCounter *thirdCounter;
    s32 unused;

    gPartnerListTable.NopPartnerListTable();
    gPartnerListTable.Load(0x100011a);
    self->LoadSoundGroup(GRP_COM_SYSTEM);
    self->LoadSoundGroup(GRP_MENU_SYSTEM);
    self->StartSeqIfStopped(GRP_BGM_MENU, SEQ_BGM_MENU);
    self->mMessages->FindOrLoad(0x10000fe);
    self->mMenuManager.StartLoadMenu(0, 0x13b0, 0x3350, 0x1000, 0, 1, 0);
    pokemonId = gSaveData.GetSceneArg(0);
    self->mPokemonId = pokemonId;
    self->mPartnerIndex = FindMultiPartnerIndex(pokemonId);
    self->InitTextBoxes();
    (self)->InitRowRects();
    self->InitBottomButtonRects();
    self->InitLevelButtonRects();
    self->mPartnerInfo.Init(&self->mMenuManager, 1);
    self->mPartnerInfo.ShowPartners(TRUE, self->mPokemonId);
    self->PrintHeadings();
    i = 0;
    buttonId = 0xe;
    do {
        costCounter = new CQuadrupleDigitCounter();
        self->mCostCounters[i] = costCounter;
        self->mCostCounters[i]->Init(&self->mMenuManager, 0, buttonId, buttonId + 1, buttonId + 2, buttonId + 3, 0xe);
        i++;
        buttonId += 4;
    } while (i < 3);
    pointsCounter = new CQuintupleDigitCounter();
    self->mPointsCounter = pointsCounter;
    self->mPointsCounter->Init(&self->mMenuManager, 0, 9, 0xa, 0xb, 0xc, 0xd, 0);
    spentCounter = new CQuintupleDigitCounter();
    self->mSpentPointsCounter = spentCounter;
    self->mSpentPointsCounter->Init(&self->mMenuManager, 0, 0x2c, 0x2d, 0x2e, 0x2f, 0x30, 0xe);
    firstCounter = new CSingleDigitCounter();
    self->mNextLevelCounters[0] = firstCounter;
    self->mNextLevelCounters[0]->Init(&self->mMenuManager, 0, 0x1b, 0);
    secondCounter = new CSingleDigitCounter();
    self->mNextLevelCounters[1] = secondCounter;
    self->mNextLevelCounters[1]->Init(&self->mMenuManager, 0, 0x1e, 0);
    thirdCounter = new CSingleDigitCounter();
    self->mNextLevelCounters[2] = thirdCounter;
    self->mNextLevelCounters[2]->Init(&self->mMenuManager, 0, 0x21, 0);
    self->mPrompt = new TwoButtonPrompt;
    self->mPrompt->Init(self, &self->mMenuManager, 0, 0x2a, 0x2b);
    self->mMenuManager.SetButtonVisible(0, 8, FALSE);
    self->LoadSavedPointsAndLevels();
    self->RefreshValues();
    self->ResetSelection();
    self->RefreshRows();
    self->PrintGuide();
    self->RefreshBottomButtons();
    self->mNeedsButtonRedraw = TRUE;
    gRestoresPartnerList = TRUE;
}

void CMultiPlayLevelUpScene::ReleaseMenuResource() {
    CMultiPlayLevelUpScene *self = this;
    s32 i;
    s32 unused;

    if (self->mPointsCounter) {
        delete self->mPointsCounter;
        self->mPointsCounter = NULL;
    }
    if (self->mSpentPointsCounter) {
        delete self->mSpentPointsCounter;
        self->mSpentPointsCounter = NULL;
    }
    for (i = 0; i < 3; i++) {
        if (self->mCostCounters[i]) {
            delete self->mCostCounters[i];
            self->mCostCounters[i] = NULL;
        }
        if (self->mNextLevelCounters[i]) {
            delete self->mNextLevelCounters[i];
            self->mNextLevelCounters[i] = NULL;
        }
    }
    self->mPartnerInfo.Release();
    if (self->mPrompt != NULL) {
        delete self->mPrompt;
        self->mPrompt = NULL;
    }
    gPartnerListTable.Unload();
}

void CMultiPlayLevelUpScene::InitTextBoxes() {
    mMenuManager.InitLabelTextBox(0, 0x23, 0, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x24, 1, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x25, 2, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x26, 3, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x27, 4, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x28, 5, 0x1000115, -1, -1);
    mMenuManager.InitLabelTextBox(0, 0x29, 6, 0x1000115, -1, -1);
}

void CMultiPlayLevelUpScene::PrintHeadings() {
    mMenuManager.PrintLabelText(0, 0x23, mMessages->GetMessage(0x10000fe, 0x20), 0, 0, 3, 0, FALSE);
    mMenuManager.PrintLabelText(0, 0x24, mMessages->GetMessage(0x10000fe, 2), 0, 0, 0xb, 0, FALSE);
    mMenuManager.PrintLabelText(0, 0x25, mMessages->GetMessage(0x10000fe, 5), 0, 0, 0xb, 0, FALSE);
    mMenuManager.PrintLabelText(0, 0x26, mMessages->GetMessage(0x10000fe, 4), 0, 0, 0xb, 0, FALSE);
}

void CMultiPlayLevelUpScene::UpdateMenu() {
    CMultiPlayLevelUpScene *self = this;
    s32 timer;
    s32 remaining;

    if (self->mPrompt->IsOpen() != FALSE) {
        self->mPrompt->Update();
    } else {
        timer = self->mResetTimer;
        if (timer > 0) {
            remaining = timer - 1;
            self->mResetTimer = remaining;
            if (remaining == 0) {
                self->mIsResetPressed = FALSE;
                self->mNeedsButtonRedraw = TRUE;
                self->ResetSelection();
                self->LoadSavedPointsAndLevels();
                self->RefreshValues();
                self->PrintGuide();
            }
        } else if (self->UpdateKeyInput() == FALSE &&
                   self->OnButtonPressed(self->mMenuManager.GetPressedButtonId(1)) == FALSE &&
                   self->UpdateRowTouch() == FALSE && self->UpdateBottomButtonTouch() == FALSE) {
            UpdateHiddenButtonTouch(self);
        }
    }
    self->UpdateButtonAnims();
}

BOOL CMultiPlayLevelUpScene::UpdateKeyInput() {
    BOOL isHandled;
    CPadKey *padKey;

    isHandled = TRUE;
    padKey = gKeyInput.GetPadKey();
    if ((u16) (padKey->mPressed & PAD_KEY_A)) {
        if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
            PressCursorButton(mCursorIndex);
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_B)) {
        OnButtonPressed(6);
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_UP) || (u16) (padKey->mRepeat & PAD_KEY_DIRECTION_UP)) {
        if (mSelectedRow == LEVEL_UP_ROW_NONE) {
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                mMenuManager.SetButtonVisible(0, 8, FALSE);
            }
            SetCursor(4, TRUE);
            SelectRow(2, TRUE, 0);
        } else if (mSelectedRow == 1) {
            SelectRow(0, TRUE, 0);
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                SetCursor(mCursorIndex - 2, TRUE);
            }
        } else if (mSelectedRow == 2) {
            SelectRow(1, TRUE, 0);
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                SetCursor(mCursorIndex - 2, TRUE);
            }
        } else {
            isHandled = FALSE;
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_DOWN) || (u16) (padKey->mRepeat & PAD_KEY_DIRECTION_DOWN)) {
        if (mSelectedRow == LEVEL_UP_ROW_NONE) {
            if (mCursorIndex == LEVEL_UP_CURSOR_NONE) {
                SelectRow(0, TRUE, 0);
            }
        } else if (mSelectedRow == 0) {
            SelectRow(1, TRUE, 0);
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                SetCursor(mCursorIndex + 2, TRUE);
            }
        } else if (mSelectedRow == 1) {
            SelectRow(2, TRUE, 0);
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                SetCursor(mCursorIndex + 2, TRUE);
            }
        } else if (mSelectedRow == 2) {
            if (HasSpentPoints() != FALSE) {
                ClearSelectedRow();
                SetCursor(LEVEL_UP_CURSOR_APPLY, TRUE);
                PrintGuide();
                RefreshValues();
            }
        } else {
            isHandled = FALSE;
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_LEFT)) {
        if (mCursorIndex == LEVEL_UP_CURSOR_NONE) {
            if (mSelectedRow != LEVEL_UP_ROW_NONE) {
                SetCursor(mSelectedRow * 2 + 1, isHandled);
            }
        } else if (mCursorIndex == LEVEL_UP_CURSOR_APPLY) {
            SetCursor(LEVEL_UP_CURSOR_RESET, isHandled);
            PrintGuide();
        } else if (mCursorIndex == 1) {
            SetCursor(0, isHandled);
        } else if (mCursorIndex == 3) {
            SetCursor(2, isHandled);
        } else if (mCursorIndex == 5) {
            SetCursor(4, isHandled);
        } else {
            isHandled = FALSE;
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_RIGHT)) {
        if (mCursorIndex == LEVEL_UP_CURSOR_NONE) {
            if (mSelectedRow != LEVEL_UP_ROW_NONE) {
                SetCursor(mSelectedRow * 2, isHandled);
            }
        } else if (mCursorIndex == LEVEL_UP_CURSOR_RESET) {
            SetCursor(LEVEL_UP_CURSOR_APPLY, isHandled);
            PrintGuide();
        } else if (mCursorIndex == 0) {
            SetCursor(1, isHandled);
        } else if (mCursorIndex == 2) {
            SetCursor(3, isHandled);
        } else if (mCursorIndex == 4) {
            SetCursor(5, isHandled);
        } else {
            isHandled = FALSE;
        }
    } else {
        isHandled = FALSE;
    }
    return isHandled;
}

s32 gLevelUpRowMessageIds[3] = {2, 5, 4};

BOOL CMultiPlayLevelUpScene::OnButtonPressed(s32 buttonId) {
    BOOL isHandled;

    isHandled = TRUE;
    switch (buttonId) {
        case 6:
            if (HasSpentPoints() == FALSE) {
                StartSeqArc(SE_COM_NO_01);
                mMenuManager.SetButtonAnimation(0, 6, 1);
                BOOL isCurrentPartner = mPartnerIndex == gSaveData.GetMultiPartnerIndex();
                if (isCurrentPartner != FALSE) {
                    RequestScene(-3);
                } else {
                    mPrompt->Open();
                    PrintPromptMessage(LEVEL_UP_PROMPT_PARTNER);
                }
            }
            break;
        case 0:
            if (CanRaiseLevel(0)) {
                StartSeqArc(SE_MEN_OPEN_01);
                mPointsRemaining -= GetFirstCost(mFirstLevel);
                mFirstLevel++;
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, 0, 1);
                mButtonPressTimers[0] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(0, FALSE);
            SelectRow(0, FALSE, 0);
            break;
        case 1:
            if (CanLowerLevel(0)) {
                StartSeqArc(SE_MEN_CLOSE_01);
                mFirstLevel--;
                mPointsRemaining += GetFirstCost(mFirstLevel);
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, 1, 3);
                mButtonPressTimers[1] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(1, FALSE);
            SelectRow(0, FALSE, 0);
            break;
        case 2:
            if (CanRaiseLevel(1)) {
                StartSeqArc(SE_MEN_OPEN_01);
                mPointsRemaining -= GetSecondCost(mSecondLevel);
                mSecondLevel++;
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, 2, 1);
                mButtonPressTimers[2] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(2, FALSE);
            SelectRow(1, FALSE, 0);
            break;
        case 3:
            if (CanLowerLevel(1)) {
                StartSeqArc(SE_MEN_CLOSE_01);
                mSecondLevel--;
                mPointsRemaining += GetSecondCost(mSecondLevel);
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, 3, 3);
                mButtonPressTimers[3] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(3, FALSE);
            SelectRow(1, FALSE, 0);
            break;
        case 4:
            if (CanRaiseLevel(2)) {
                StartSeqArc(SE_MEN_OPEN_01);
                mPointsRemaining -= GetThirdCost(mThirdLevel);
                mThirdLevel++;
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, 4, 1);
                mButtonPressTimers[4] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(4, FALSE);
            SelectRow(2, FALSE, 0);
            break;
        case 5:
            if (CanLowerLevel(2)) {
                StartSeqArc(SE_MEN_CLOSE_01);
                mThirdLevel--;
                mPointsRemaining += GetThirdCost(mThirdLevel);
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, 5, 3);
                mButtonPressTimers[5] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(5, FALSE);
            SelectRow(2, FALSE, 0);
            break;
        default:
            isHandled = FALSE;
            break;
    }
    return isHandled;
}

void CMultiPlayLevelUpScene::LoadSavedPointsAndLevels() {
    mPointsRemaining = gSaveData.GetBlock()->mMultiPlayPoints ^ gSaveData.GetBlock()->mMultiPlayPointsKey;
    mFirstLevel = gSaveData.GetMultiPartnerFirstLevel(mPartnerIndex);
    mSecondLevel = gSaveData.GetMultiPartnerSecondLevel(mPartnerIndex);
    mThirdLevel = gSaveData.GetMultiPartnerThirdLevel(mPartnerIndex);
}

void CMultiPlayLevelUpScene::RefreshValues() {
    s32 savedPoints;
    s32 spentPoints;
    s32 rest;
    s32 markX;
    s32 previous;
    BOOL hasSpent;
    s32 firstLevel;
    s32 secondLevel;
    s32 thirdLevel;
    MenuManager *firstMenu;
    MenuManager *secondMenu;
    MenuManager *thirdMenu;

    savedPoints = gSaveData.GetBlock()->mMultiPlayPoints ^ gSaveData.GetBlock()->mMultiPlayPointsKey;
    mPointsCounter->SetValue(savedPoints, 1);
    spentPoints = savedPoints - mPointsRemaining;
    mSpentPointsCounter->SetValue(spentPoints, 1);
    rest = spentPoints;
    markX = 0xd1;
    if (spentPoints > 9) {
        do {
            previous = rest;
            rest = previous / 0xa;
            markX -= 7;
        } while (rest > 9);
    }
    hasSpent = spentPoints > 0;
    mMenuManager.SetButtonVisible(0, 0x32, hasSpent);
    mMenuManager.SetComponentPosition(0, 0x32, markX, 0x2f);
    firstLevel = mFirstLevel;
    if (firstLevel >= 5) {
        mCostCounters[0]->ShowAnimation(0x18);
    } else {
        (mCostCounters[0])->SetValue(GetFirstCost(firstLevel), 1);
    }
    secondLevel = mSecondLevel;
    if (secondLevel >= 5) {
        mCostCounters[1]->ShowAnimation(0x18);
    } else {
        (mCostCounters[1])->SetValue(GetSecondCost(secondLevel), 1);
    }
    thirdLevel = mThirdLevel;
    if (thirdLevel >= 5) {
        mCostCounters[2]->ShowAnimation(0x18);
    } else {
        (mCostCounters[2])->SetValue(GetThirdCost(thirdLevel), 1);
    }
    firstMenu = &mMenuManager;
    if (firstLevel >= 5) {
        firstMenu->SetButtonAnimation(0, 0x1a, 0xb);
        mNextLevelCounters[0]->SetVisible(0);
    } else {
        firstMenu->SetButtonAnimation(0, 0x1a, 0xe);
        mNextLevelCounters[0]->SetVisible(1);
        mNextLevelCounters[0]->SetValue(firstLevel + 1);
    }
    secondMenu = &mMenuManager;
    if (secondLevel >= 5) {
        secondMenu->SetButtonAnimation(0, 0x1d, 0xb);
        mNextLevelCounters[1]->SetVisible(0);
    } else {
        secondMenu->SetButtonAnimation(0, 0x1d, 0xe);
        mNextLevelCounters[1]->SetVisible(1);
        mNextLevelCounters[1]->SetValue(secondLevel + 1);
    }
    thirdMenu = &mMenuManager;
    if (thirdLevel >= 5) {
        thirdMenu->SetButtonAnimation(0, 0x20, 0xb);
        mNextLevelCounters[2]->SetVisible(0);
    } else {
        thirdMenu->SetButtonAnimation(0, 0x20, 0xe);
        mNextLevelCounters[2]->SetVisible(1);
        mNextLevelCounters[2]->SetValue(thirdLevel + 1);
    }
    RefreshRows();
    RefreshBottomButtons();
    mPartnerInfo.ShowLevels(mPokemonId, mFirstLevel, mSecondLevel, mThirdLevel);
}

void CMultiPlayLevelUpScene::InitRowRects() {
    s32 i __attribute__((aligned(4)));
    s32 y;

    i = 0;
    y = 0x40;
    do {
        mRowRects[i].mX = 8;
        mRowRects[i].mY = y;
        mRowRects[i].mWidth = 0xb8;
        mRowRects[i].mHeight = 0x10;
        i++;
        y += 0x10;
    } while (i < 3);
}

static inline BOOL IsInRowRect(u16 x, u16 y, CMultiPlayLevelUpScene *scene, s32 i) {
    if (x >= scene->mRowRects[i].mX && x < scene->mRowRects[i].mX + scene->mRowRects[i].mWidth) {
        if (y >= scene->mRowRects[i].mY && y < scene->mRowRects[i].mY + scene->mRowRects[i].mHeight) {
            return TRUE;
        }
    }
    return FALSE;
}
s32 CMultiPlayLevelUpScene::GetTouchedRow() {
    CTouchPanel *panel;
    s32 i;

    panel = gTouchInput.GetTouchPanel();
    if (panel->mPressed != 0) {
        s32 touchX = panel->mX;
        s32 touchY = panel->mY;
        for (i = 0; i < 3; i++) {
            if (IsInRowRect(touchX, touchY, this, i)) {
                return i;
            }
        }
    }
    return LEVEL_UP_ROW_NONE;
}

BOOL CMultiPlayLevelUpScene::SelectRow(s32 row, BOOL playsSound, s32 movesCursor) {
    if (row != mSelectedRow) {
        mSelectedRow = row;
        if (playsSound != 0) {
            StartSeqArc(SE_MEN_CURSOR_01);
        }
        if (movesCursor != 0) {
            SetCursor(mSelectedRow << 1, FALSE);
        }
        mPartnerInfo.HighlightRow(row);
        RefreshRows();
        PrintGuide();
        return TRUE;
    }
    return FALSE;
}

void CMultiPlayLevelUpScene::RefreshRows() {
    s32 i;
    BOOL canRaise;

    for (i = 0; i < 3; i++) {
        if (i == mSelectedRow) {
            mMenuManager.PrintLabelText(0, i + 0x24, mMessages->GetMessage(0x10000fe, gLevelUpRowMessageIds[i]), 0, 0,
                                        5, 0, FALSE);
            mMenuManager.QueueScreenCopy(0, i + 4);
        } else {
            mMenuManager.PrintLabelText(0, i + 0x24, mMessages->GetMessage(0x10000fe, gLevelUpRowMessageIds[i]), 0, 0,
                                        0xb, 0, FALSE);
            mMenuManager.QueueScreenCopy(0, i + 7);
        }
        canRaise = CanRaiseLevel(i);
        SetRowButtonsVisible(i, canRaise, CanLowerLevel(i));
    }
}

BOOL CMultiPlayLevelUpScene::UpdateRowTouch() {
    s32 row;

    row = GetTouchedRow();
    if (row == LEVEL_UP_ROW_NONE) {
        return FALSE;
    }
    return SelectRow(row, TRUE, 1);
}

void CMultiPlayLevelUpScene::ClearSelectedRow() {
    mSelectedRow = LEVEL_UP_ROW_NONE;
    mPartnerInfo.HighlightRow(LEVEL_UP_ROW_NONE);
}

void CMultiPlayLevelUpScene::ResetSelection() {
    SetCursor(0, FALSE);
    mSelectedRow = 0;
    mPartnerInfo.HighlightRow(0);
}

void CMultiPlayLevelUpScene::SetRowButtonsVisible(s32 row, BOOL canRaise, BOOL canLower) {
    mMenuManager.SetButtonVisible(0, row << 1, canRaise);
    mMenuManager.SetButtonVisible(0, (row << 1) + 1, canLower);
}

void CMultiPlayLevelUpScene::PrintGuide() {
    s32 row;
    s32 cursorIndex;

    mMenuManager.ClearLabel(0, 0x29, 0);
    row = mSelectedRow;
    if (row == LEVEL_UP_ROW_NONE) {
        cursorIndex = mCursorIndex;
        if (cursorIndex == LEVEL_UP_CURSOR_RESET) {
            mMenuManager.PrintLabelText(0, 0x29, mMessages->GetMessage(0x10000fe, 0x24), 0, 0, 0xb, 0, FALSE);
        } else if (cursorIndex == LEVEL_UP_CURSOR_APPLY) {
            mMenuManager.PrintLabelText(0, 0x29, mMessages->GetMessage(0x10000fe, 0x25), 0, 0, 0xb, 0, FALSE);
        }
    } else {
        mMenuManager.PrintLabelText(0, 0x29, mMessages->GetMessage(0x10000fe, row + 0x1d), 0, 0, 0xb, 0, FALSE);
    }
    mPromptKind = LEVEL_UP_PROMPT_NONE;
}

void CMultiPlayLevelUpScene::PrintPromptMessage(s32 promptKind) {
    s32 messageIndex;

    mPromptKind = promptKind;
    mMenuManager.ClearLabel(0, 0x29, 0);
    messageIndex = -1;
    if (promptKind != LEVEL_UP_PROMPT_APPLY) {
        if (promptKind == LEVEL_UP_PROMPT_PARTNER) {
            messageIndex = 0x21;
        }
    } else {
        messageIndex = 0x23;
    }
    mMenuManager.PrintLabelText(0, 0x29, mMessages->GetMessage(0x10000fe, messageIndex), 0, 0, 0xb, 0, FALSE);
}

BOOL CMultiPlayLevelUpScene::CanRaiseLevel(s32 row) {
    s32 firstLevel;
    s32 secondLevel;
    s32 thirdLevel;

    if (row == 0) {
        firstLevel = mFirstLevel;
        if (firstLevel < 5 && GetFirstCost(firstLevel) <= mPointsRemaining) {
            return TRUE;
        }
        return FALSE;
    }
    if (row == 1) {
        secondLevel = mSecondLevel;
        if (secondLevel < 5 && GetSecondCost(secondLevel) <= mPointsRemaining) {
            return TRUE;
        }
        return FALSE;
    }
    thirdLevel = mThirdLevel;
    if (thirdLevel < 5 && GetThirdCost(thirdLevel) <= mPointsRemaining) {
        return TRUE;
    }
    return FALSE;
}

BOOL CMultiPlayLevelUpScene::CanLowerLevel(s32 row) {
    class SaveData *saveData;

    saveData = &gSaveData;
    if (row == 0) {
        return saveData->GetMultiPartnerFirstLevel(mPartnerIndex) < mFirstLevel;
    }
    if (row == 1) {
        return saveData->GetMultiPartnerSecondLevel(mPartnerIndex) < mSecondLevel;
    }
    return saveData->GetMultiPartnerThirdLevel(mPartnerIndex) < mThirdLevel;
}

void CMultiPlayLevelUpScene::InitLevelButtonRects() {
    s32 i;

    for (i = 0; i < 6; i++) {
        mLevelButtonRects[i].mX = i % 2 == 0 ? 0xc0 : 0xdd;
        mLevelButtonRects[i].mY = i / 2 * 16 + 0x40;
        mLevelButtonRects[i].mWidth = 0x20;
        mLevelButtonRects[i].mHeight = 0x10;
    }
}

void CMultiPlayLevelUpScene::UpdateButtonAnims() {
    s32 i;
    s32 unused;
    s32 *unusedSecond;
    s32 unusedThird;

    for (i = 0; i < 6; i++) {
        if (mButtonPressTimers[i] <= 0) {
            mMenuManager.SetButtonAnimation(0, i, i % 2 == 0 ? 0 : 2);
            mButtonPressTimers[i] = 0;
        } else {
            mButtonPressTimers[i]--;
        }
    }
}

s32 CMultiPlayLevelUpScene::GetTouchedHiddenButton() {
    CTouchPanel *panel;
    s32 left;
    s32 i;
    s32 touchX;
    s32 touchY;
    BOOL isInside;

    panel = gTouchInput.GetTouchPanel();
    if (panel->mPressed != 0) {
        touchY = panel->mY;
        i = 0;
        touchX = panel->mX;
        for (; i < 6; i++) {
            left = mLevelButtonRects[i].mX;
            isInside = touchX >= left && touchX < left + mLevelButtonRects[i].mWidth &&
                       touchY >= mLevelButtonRects[i].mY &&
                       touchY < mLevelButtonRects[i].mY + mLevelButtonRects[i].mHeight;
            if (isInside != FALSE && mMenuManager.IsButtonVisible(0, i) == 0) {
                return i;
            }
        }
    }
    return 7;
}

BOOL UpdateHiddenButtonTouch(CMultiPlayLevelUpScene *scene) {
    s32 buttonIndex;

    buttonIndex = scene->GetTouchedHiddenButton();
    if (buttonIndex == 7) {
        return FALSE;
    }
    scene->StartSeqArc(SE_MEN_TAP_NG_01);
    scene->SetCursor(buttonIndex, FALSE);
    scene->SelectRow(buttonIndex / 2, FALSE, 0);
    return TRUE;
}

s32 CMultiPlayLevelUpScene::GetFirstCost(s32 level) {
    struct MultiPartnerParam *partnerParam;

    partnerParam = gMultiPartnerTable.GetEntry(mPartnerIndex);
    if (level == 1) {
        return partnerParam->mFirstCosts[0];
    }
    if (level == 2) {
        return partnerParam->mFirstCosts[1];
    }
    return level == 3 ? partnerParam->mFirstCosts[2] : partnerParam->mFirstCosts[3];
}

s32 CMultiPlayLevelUpScene::GetSecondCost(s32 level) {
    struct MultiPartnerParam *partnerParam;

    partnerParam = gMultiPartnerTable.GetEntry(mPartnerIndex);
    if (level == 1) {
        return partnerParam->mSecondCosts[0];
    }
    if (level == 2) {
        return partnerParam->mSecondCosts[1];
    }
    return level == 3 ? partnerParam->mSecondCosts[2] : partnerParam->mSecondCosts[3];
}

s32 CMultiPlayLevelUpScene::GetThirdCost(s32 level) {
    struct MultiPartnerParam *partnerParam;

    partnerParam = gMultiPartnerTable.GetEntry(mPartnerIndex);
    if (level == 1) {
        return partnerParam->mThirdCosts[0];
    }
    if (level == 2) {
        return partnerParam->mThirdCosts[1];
    }
    return level == 3 ? partnerParam->mThirdCosts[2] : partnerParam->mThirdCosts[3];
}

void CMultiPlayLevelUpScene::InitBottomButtonRects() {
    mBottomButtonRects[0].mX = 0x20;
    mBottomButtonRects[0].mY = 0x88;
    mBottomButtonRects[0].mWidth = 0x58;
    mBottomButtonRects[0].mHeight = 0x10;
    mBottomButtonRects[1].mX = 0x90;
    mBottomButtonRects[1].mY = 0x88;
    mBottomButtonRects[1].mWidth = 0x58;
    mBottomButtonRects[1].mHeight = 0x10;
}

static inline BOOL IsInBottomButtonRect(struct Vec2 *pos, struct RectS32 *rect) {
    if (pos->mX >= rect->mX && pos->mX < rect->mX + rect->mWidth) {
        if (pos->mY >= rect->mY && pos->mY < rect->mY + rect->mHeight) {
            return TRUE;
        }
    }
    return FALSE;
}
s32 CMultiPlayLevelUpScene::GetTouchedBottomButton() {
    CTouchPanel *panel;
    s32 unused;
    s32 unusedSecond;
    s32 i;
    s32 unusedThird;
    s32 unusedFourth;
    s32 unusedFifth;
    s32 unusedSixth;

    if (HasSpentPoints() == FALSE) {
        return LEVEL_UP_BUTTON_NONE;
    }
    panel = gTouchInput.GetTouchPanel();
    if (panel->mPressed != 0) {
        struct Vec2 pos;
        pos.mX = panel->mX;
        pos.mY = panel->mY;
        for (i = 0; i < 2; i++) {
            if (IsInBottomButtonRect(&pos, &mBottomButtonRects[i])) {
                return i;
            }
        }
    }
    return LEVEL_UP_BUTTON_NONE;
}

BOOL CMultiPlayLevelUpScene::HasSpentPoints() {
    return mPointsRemaining != (gSaveData.GetBlock()->mMultiPlayPoints ^ gSaveData.GetBlock()->mMultiPlayPointsKey);
}

void CMultiPlayLevelUpScene::RefreshBottomButtons() {
    s32 unused;
    s32 resetTextY;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;
    s32 applyTextY;
    MenuManager *menuManager;

    if (HasSpentPoints() != FALSE) {
        GX_SetVisiblePlane(0x1c);
        if (mNeedsButtonRedraw != FALSE || mIsResetPressed != mDrawnResetPressed) {
            mMenuManager.ClearLabel(0, 0x27, 0);
            resetTextY = 0;
            if (mIsResetPressed != FALSE) {
                resetTextY++;
                mMenuManager.QueueScreenCopy(0, 1);
            } else {
                mMenuManager.QueueScreenCopy(0, 0);
            }
            mMenuManager.PrintLabelText(0, 0x27, mMessages->GetMessage(0x10000fe, 0x22), 0x28, resetTextY, 1, 1, FALSE);
            mDrawnResetPressed = mIsResetPressed;
        }
        if (mNeedsButtonRedraw != FALSE || mIsApplyPressed != mDrawnApplyPressed) {
            mMenuManager.ClearLabel(0, 0x28, 0);
            applyTextY = 0;
            menuManager = &mMenuManager;
            if (mIsApplyPressed != FALSE) {
                applyTextY++;
                menuManager->QueueScreenCopy(0, 3);
            } else {
                menuManager->QueueScreenCopy(0, 2);
            }
            mMenuManager.PrintLabelText(0, 0x28, mMessages->GetMessage(0x10000fe, 0x17), 0x28, applyTextY, 1, 1, FALSE);
            mDrawnApplyPressed = mIsApplyPressed;
        }
        mMenuManager.SetButtonVisible(0, 6, FALSE);
        mNeedsButtonRedraw = FALSE;
        return;
    }
    GX_SetVisiblePlane(0x18);
    mMenuManager.ClearLabel(0, 0x27, 0);
    mMenuManager.ClearLabel(0, 0x28, 0);
    mMenuManager.SetButtonVisible(0, 6, TRUE);
    mNeedsButtonRedraw = TRUE;
}

BOOL CMultiPlayLevelUpScene::UpdateBottomButtonTouch() {
    return OnBottomButtonPressed(GetTouchedBottomButton());
}

BOOL CMultiPlayLevelUpScene::OnBottomButtonPressed(s32 button) {
    BOOL isHandled;

    isHandled = TRUE;
    if (button == LEVEL_UP_BUTTON_RESET) {
        ClearSelectedRow();
        RefreshRows();
        SetCursor(LEVEL_UP_CURSOR_RESET, FALSE);
        PressReset();
    } else if (button != LEVEL_UP_BUTTON_APPLY) {
        isHandled = FALSE;
    } else {
        ClearSelectedRow();
        RefreshRows();
        SetCursor(LEVEL_UP_CURSOR_APPLY, FALSE);
        PressApply();
    }
    return isHandled;
}

void CMultiPlayLevelUpScene::PressReset() {
    StartSeqArc(SE_MEN_TAP_CANCEL_01);
    mIsResetPressed = TRUE;
    mNeedsButtonRedraw = TRUE;
    RefreshBottomButtons();
    mResetTimer = 0xa;
}

void CMultiPlayLevelUpScene::PressApply() {
    StartSeqArc(SE_COM_TOUCH_01);
    mIsApplyPressed = TRUE;
    mNeedsButtonRedraw = TRUE;
    RefreshBottomButtons();
    mPrompt->Open();
    PrintPromptMessage(LEVEL_UP_PROMPT_APPLY);
}

void CMultiPlayLevelUpScene::SavePointsAndLevels() {
    ResetSelection();
    gSaveData.SetMultiPlayPoints(mPointsRemaining);
    gSaveData.SetMultiPartnerFirstLevel(mPartnerIndex, mFirstLevel);
    gSaveData.SetMultiPartnerSecondLevel(mPartnerIndex, mSecondLevel);
    gSaveData.SetMultiPartnerThirdLevel(mPartnerIndex, mThirdLevel);
}

void CMultiPlayLevelUpScene::SetCursor(s32 cursorIndex, BOOL playsSound) {
    if (playsSound != 0) {
        StartSeqArc(SE_MEN_CURSOR_01);
    }
    mCursorIndex = cursorIndex;
    switch (cursorIndex) {
        case 0:
            mMenuManager.SetComponentPosition(0, 7, 0xbe, 0x3f);
            SetCursorShape(FALSE);
            break;
        case 1:
            mMenuManager.SetComponentPosition(0, 7, 0xdb, 0x3f);
            SetCursorShape(FALSE);
            break;
        case 2:
            mMenuManager.SetComponentPosition(0, 7, 0xbe, 0x4f);
            SetCursorShape(FALSE);
            break;
        case 3:
            mMenuManager.SetComponentPosition(0, 7, 0xdb, 0x4f);
            SetCursorShape(FALSE);
            break;
        case 4:
            mMenuManager.SetComponentPosition(0, 7, 0xbe, 0x5f);
            SetCursorShape(FALSE);
            break;
        case 5:
            mMenuManager.SetComponentPosition(0, 7, 0xdb, 0x5f);
            SetCursorShape(FALSE);
            break;
        case LEVEL_UP_CURSOR_RESET:
            mMenuManager.SetComponentPosition(0, 8, 0x1d, 0x86);
            SetCursorShape(TRUE);
            break;
        case LEVEL_UP_CURSOR_APPLY:
            mMenuManager.SetComponentPosition(0, 8, 0x8d, 0x86);
            SetCursorShape(TRUE);
            break;
    }
}

void CMultiPlayLevelUpScene::SetCursorShape(BOOL isWide) {
    BOOL showsWide;
    BOOL showsSmall;

    showsWide = isWide == 1;
    showsSmall = showsWide == FALSE;
    mMenuManager.SetButtonVisible(0, 7, showsSmall);
    mMenuManager.SetButtonVisible(0, 8, showsWide);
}

void CMultiPlayLevelUpScene::PressCursorButton(s32 cursorIndex) {
    switch (cursorIndex) {
        case 0:
            OnButtonPressed(0);
            break;
        case 1:
            OnButtonPressed(1);
            break;
        case 2:
            OnButtonPressed(2);
            break;
        case 3:
            OnButtonPressed(3);
            break;
        case 4:
            OnButtonPressed(4);
            break;
        case 5:
            OnButtonPressed(5);
            break;
        case LEVEL_UP_CURSOR_RESET:
            (this)->OnBottomButtonPressed(LEVEL_UP_BUTTON_RESET);
            break;
        case LEVEL_UP_CURSOR_APPLY:
            (this)->OnBottomButtonPressed(LEVEL_UP_BUTTON_APPLY);
            break;
    }
}
