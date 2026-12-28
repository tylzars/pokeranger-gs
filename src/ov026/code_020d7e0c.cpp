#include "main/code_0203e6e4.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0205f000.h"
#include "sound_ids.h"
#include "code_02079d64.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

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
            self->RequestScene(SCENE_ID_PREVIOUS);
            break;
    }
}

void CMultiPlayLevelUpScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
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
    gPartnerListTable.Load(FILE_PARTNER_LIST_TABLE);
    self->LoadSoundGroup(GRP_COM_SYSTEM);
    self->LoadSoundGroup(GRP_MENU_SYSTEM);
    self->StartSeqIfStopped(GRP_BGM_MENU, SEQ_BGM_MENU);
    self->mMessages->FindOrLoad(MESSAGE_FILE_PARTNER_MENU);
    self->mMenuManager.StartLoadMenu(0, FILE_MULTI_PLAY_LEVEL_UP_MENU, 0x3350, 0x1000, 0, 1, 0);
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
    buttonId = LEVEL_UP_MENU_COST_DIGIT_FIRST;
    do {
        costCounter = new CQuadrupleDigitCounter();
        self->mCostCounters[i] = costCounter;
        self->mCostCounters[i]->Init(&self->mMenuManager, 0, buttonId, buttonId + 1, buttonId + 2, buttonId + 3,
                                     LEVEL_UP_MENU_ANIM_SMALL_DIGIT_0);
        i++;
        buttonId += 4;
    } while (i < 3);
    pointsCounter = new CQuintupleDigitCounter();
    self->mPointsCounter = pointsCounter;
    self->mPointsCounter->Init(&self->mMenuManager, 0, LEVEL_UP_MENU_POINTS_DIGIT_1, LEVEL_UP_MENU_POINTS_DIGIT_2,
                               LEVEL_UP_MENU_POINTS_DIGIT_3, LEVEL_UP_MENU_POINTS_DIGIT_4, LEVEL_UP_MENU_POINTS_DIGIT_5,
                               LEVEL_UP_MENU_ANIM_POINTS_DIGIT_0);
    spentCounter = new CQuintupleDigitCounter();
    self->mSpentPointsCounter = spentCounter;
    self->mSpentPointsCounter->Init(&self->mMenuManager, 0, LEVEL_UP_MENU_SPENT_DIGIT_1, LEVEL_UP_MENU_SPENT_DIGIT_2,
                                    LEVEL_UP_MENU_SPENT_DIGIT_3, LEVEL_UP_MENU_SPENT_DIGIT_4,
                                    LEVEL_UP_MENU_SPENT_DIGIT_5, LEVEL_UP_MENU_ANIM_SMALL_DIGIT_0);
    firstCounter = new CSingleDigitCounter();
    self->mNextLevelCounters[0] = firstCounter;
    self->mNextLevelCounters[0]->Init(&self->mMenuManager, 0, LEVEL_UP_MENU_FIRST_NEXT_LEVEL_DIGIT,
                                      LEVEL_UP_MENU_ANIM_NEXT_LEVEL_DIGIT_0);
    secondCounter = new CSingleDigitCounter();
    self->mNextLevelCounters[1] = secondCounter;
    self->mNextLevelCounters[1]->Init(&self->mMenuManager, 0, LEVEL_UP_MENU_SECOND_NEXT_LEVEL_DIGIT,
                                      LEVEL_UP_MENU_ANIM_NEXT_LEVEL_DIGIT_0);
    thirdCounter = new CSingleDigitCounter();
    self->mNextLevelCounters[2] = thirdCounter;
    self->mNextLevelCounters[2]->Init(&self->mMenuManager, 0, LEVEL_UP_MENU_THIRD_NEXT_LEVEL_DIGIT,
                                      LEVEL_UP_MENU_ANIM_NEXT_LEVEL_DIGIT_0);
    self->mPrompt = new TwoButtonPrompt;
    self->mPrompt->Init(self, &self->mMenuManager, 0, LEVEL_UP_MENU_PROMPT_YES_BUTTON, LEVEL_UP_MENU_PROMPT_NO_BUTTON);
    self->mMenuManager.SetButtonVisible(0, LEVEL_UP_MENU_BOTTOM_BUTTON_CURSOR, FALSE);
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
    mMenuManager.InitLabelTextBox(0, LEVEL_UP_MENU_ASSIST_POINTS_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, LEVEL_UP_MENU_ASSIST_LEVEL_LABEL_FIRST, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, LEVEL_UP_MENU_RECOVERY_TIME_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, LEVEL_UP_MENU_POWER_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, LEVEL_UP_MENU_RESET_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, LEVEL_UP_MENU_APPLY_LABEL, 5, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, LEVEL_UP_MENU_GUIDE_LABEL, 6, FONT_FILE_15, -1, -1);
}

void CMultiPlayLevelUpScene::PrintHeadings() {
    mMenuManager.PrintLabelText(0, LEVEL_UP_MENU_ASSIST_POINTS_HEADING_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_ASSIST_POINTS), 0, 0,
                                TEXT_COLOR_ORANGE, 0, FALSE);
    mMenuManager.PrintLabelText(0, LEVEL_UP_MENU_ASSIST_LEVEL_LABEL_FIRST,
                                mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_ASSIST_LEVEL), 0, 0,
                                TEXT_COLOR_BROWN, 0, FALSE);
    mMenuManager.PrintLabelText(0, LEVEL_UP_MENU_RECOVERY_TIME_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_RECOVERY_TIME), 0, 0,
                                TEXT_COLOR_BROWN, 0, FALSE);
    mMenuManager.PrintLabelText(0, LEVEL_UP_MENU_POWER_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_POWER), 0, 0,
                                TEXT_COLOR_BROWN, 0, FALSE);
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
        OnButtonPressed(LEVEL_UP_MENU_CLOSE_BUTTON);
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_UP) || (u16) (padKey->mRepeat & PAD_KEY_DIRECTION_UP)) {
        if (mSelectedRow == LEVEL_UP_ROW_NONE) {
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                mMenuManager.SetButtonVisible(0, LEVEL_UP_MENU_BOTTOM_BUTTON_CURSOR, FALSE);
            }
            SetCursor(LEVEL_UP_CURSOR_THIRD_RAISE, TRUE);
            SelectRow(LEVEL_UP_ROW_THIRD, TRUE, 0);
        } else if (mSelectedRow == LEVEL_UP_ROW_SECOND) {
            SelectRow(LEVEL_UP_ROW_FIRST, TRUE, 0);
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                SetCursor(mCursorIndex - 2, TRUE);
            }
        } else if (mSelectedRow == LEVEL_UP_ROW_THIRD) {
            SelectRow(LEVEL_UP_ROW_SECOND, TRUE, 0);
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                SetCursor(mCursorIndex - 2, TRUE);
            }
        } else {
            isHandled = FALSE;
        }
    } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_DOWN) || (u16) (padKey->mRepeat & PAD_KEY_DIRECTION_DOWN)) {
        if (mSelectedRow == LEVEL_UP_ROW_NONE) {
            if (mCursorIndex == LEVEL_UP_CURSOR_NONE) {
                SelectRow(LEVEL_UP_ROW_FIRST, TRUE, 0);
            }
        } else if (mSelectedRow == LEVEL_UP_ROW_FIRST) {
            SelectRow(LEVEL_UP_ROW_SECOND, TRUE, 0);
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                SetCursor(mCursorIndex + 2, TRUE);
            }
        } else if (mSelectedRow == LEVEL_UP_ROW_SECOND) {
            SelectRow(LEVEL_UP_ROW_THIRD, TRUE, 0);
            if (mCursorIndex != LEVEL_UP_CURSOR_NONE) {
                SetCursor(mCursorIndex + 2, TRUE);
            }
        } else if (mSelectedRow == LEVEL_UP_ROW_THIRD) {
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
        } else if (mCursorIndex == LEVEL_UP_CURSOR_FIRST_LOWER) {
            SetCursor(LEVEL_UP_CURSOR_FIRST_RAISE, isHandled);
        } else if (mCursorIndex == LEVEL_UP_CURSOR_SECOND_LOWER) {
            SetCursor(LEVEL_UP_CURSOR_SECOND_RAISE, isHandled);
        } else if (mCursorIndex == LEVEL_UP_CURSOR_THIRD_LOWER) {
            SetCursor(LEVEL_UP_CURSOR_THIRD_RAISE, isHandled);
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
        } else if (mCursorIndex == LEVEL_UP_CURSOR_FIRST_RAISE) {
            SetCursor(LEVEL_UP_CURSOR_FIRST_LOWER, isHandled);
        } else if (mCursorIndex == LEVEL_UP_CURSOR_SECOND_RAISE) {
            SetCursor(LEVEL_UP_CURSOR_SECOND_LOWER, isHandled);
        } else if (mCursorIndex == LEVEL_UP_CURSOR_THIRD_RAISE) {
            SetCursor(LEVEL_UP_CURSOR_THIRD_LOWER, isHandled);
        } else {
            isHandled = FALSE;
        }
    } else {
        isHandled = FALSE;
    }
    return isHandled;
}

s32 gLevelUpRowMessageIds[3] = {MSG_PARTNER_MENU_ASSIST_LEVEL, MSG_PARTNER_MENU_RECOVERY_TIME, MSG_PARTNER_MENU_POWER};

BOOL CMultiPlayLevelUpScene::OnButtonPressed(s32 buttonId) {
    BOOL isHandled;

    isHandled = TRUE;
    switch (buttonId) {
        case LEVEL_UP_MENU_CLOSE_BUTTON:
            if (HasSpentPoints() == FALSE) {
                StartSeqArc(SE_COM_NO_01);
                mMenuManager.SetButtonAnimation(0, LEVEL_UP_MENU_CLOSE_BUTTON, LEVEL_UP_MENU_ANIM_CLOSE_BUTTON_PRESSED);
                BOOL isCurrentPartner = mPartnerIndex == gSaveData.GetMultiPartnerIndex();
                if (isCurrentPartner != FALSE) {
                    RequestScene(SCENE_ID_PREVIOUS);
                } else {
                    mPrompt->Open();
                    PrintPromptMessage(LEVEL_UP_PROMPT_PARTNER);
                }
            }
            break;
        case LEVEL_UP_MENU_FIRST_RAISE_BUTTON:
            if (CanRaiseLevel(0)) {
                StartSeqArc(SE_MEN_OPEN_01);
                mPointsRemaining -= GetFirstCost(mFirstLevel);
                mFirstLevel++;
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, LEVEL_UP_MENU_FIRST_RAISE_BUTTON,
                                                LEVEL_UP_MENU_ANIM_RAISE_BUTTON_PRESSED);
                mButtonPressTimers[0] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(LEVEL_UP_CURSOR_FIRST_RAISE, FALSE);
            SelectRow(LEVEL_UP_ROW_FIRST, FALSE, 0);
            break;
        case LEVEL_UP_MENU_FIRST_LOWER_BUTTON:
            if (CanLowerLevel(0)) {
                StartSeqArc(SE_MEN_CLOSE_01);
                mFirstLevel--;
                mPointsRemaining += GetFirstCost(mFirstLevel);
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, LEVEL_UP_MENU_FIRST_LOWER_BUTTON,
                                                LEVEL_UP_MENU_ANIM_LOWER_BUTTON_PRESSED);
                mButtonPressTimers[1] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(LEVEL_UP_CURSOR_FIRST_LOWER, FALSE);
            SelectRow(LEVEL_UP_ROW_FIRST, FALSE, 0);
            break;
        case LEVEL_UP_MENU_SECOND_RAISE_BUTTON:
            if (CanRaiseLevel(1)) {
                StartSeqArc(SE_MEN_OPEN_01);
                mPointsRemaining -= GetSecondCost(mSecondLevel);
                mSecondLevel++;
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, LEVEL_UP_MENU_SECOND_RAISE_BUTTON,
                                                LEVEL_UP_MENU_ANIM_RAISE_BUTTON_PRESSED);
                mButtonPressTimers[2] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(LEVEL_UP_CURSOR_SECOND_RAISE, FALSE);
            SelectRow(LEVEL_UP_ROW_SECOND, FALSE, 0);
            break;
        case LEVEL_UP_MENU_SECOND_LOWER_BUTTON:
            if (CanLowerLevel(1)) {
                StartSeqArc(SE_MEN_CLOSE_01);
                mSecondLevel--;
                mPointsRemaining += GetSecondCost(mSecondLevel);
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, LEVEL_UP_MENU_SECOND_LOWER_BUTTON,
                                                LEVEL_UP_MENU_ANIM_LOWER_BUTTON_PRESSED);
                mButtonPressTimers[3] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(LEVEL_UP_CURSOR_SECOND_LOWER, FALSE);
            SelectRow(LEVEL_UP_ROW_SECOND, FALSE, 0);
            break;
        case LEVEL_UP_MENU_THIRD_RAISE_BUTTON:
            if (CanRaiseLevel(2)) {
                StartSeqArc(SE_MEN_OPEN_01);
                mPointsRemaining -= GetThirdCost(mThirdLevel);
                mThirdLevel++;
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, LEVEL_UP_MENU_THIRD_RAISE_BUTTON,
                                                LEVEL_UP_MENU_ANIM_RAISE_BUTTON_PRESSED);
                mButtonPressTimers[4] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(LEVEL_UP_CURSOR_THIRD_RAISE, FALSE);
            SelectRow(LEVEL_UP_ROW_THIRD, FALSE, 0);
            break;
        case LEVEL_UP_MENU_THIRD_LOWER_BUTTON:
            if (CanLowerLevel(2)) {
                StartSeqArc(SE_MEN_CLOSE_01);
                mThirdLevel--;
                mPointsRemaining += GetThirdCost(mThirdLevel);
                RefreshValues();
                mMenuManager.SetButtonAnimation(0, LEVEL_UP_MENU_THIRD_LOWER_BUTTON,
                                                LEVEL_UP_MENU_ANIM_LOWER_BUTTON_PRESSED);
                mButtonPressTimers[5] = 5;
            } else {
                StartSeqArc(SE_MEN_TAP_NG_01);
            }
            SetCursor(LEVEL_UP_CURSOR_THIRD_LOWER, FALSE);
            SelectRow(LEVEL_UP_ROW_THIRD, FALSE, 0);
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
    mMenuManager.SetButtonVisible(0, LEVEL_UP_MENU_SPENT_SIGN_MARK, hasSpent);
    mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_SPENT_SIGN_MARK, markX, 0x2f);
    firstLevel = mFirstLevel;
    if (firstLevel >= 5) {
        mCostCounters[0]->ShowAnimation(LEVEL_UP_MENU_ANIM_MINUS_SIGN);
    } else {
        (mCostCounters[0])->SetValue(GetFirstCost(firstLevel), 1);
    }
    secondLevel = mSecondLevel;
    if (secondLevel >= 5) {
        mCostCounters[1]->ShowAnimation(LEVEL_UP_MENU_ANIM_MINUS_SIGN);
    } else {
        (mCostCounters[1])->SetValue(GetSecondCost(secondLevel), 1);
    }
    thirdLevel = mThirdLevel;
    if (thirdLevel >= 5) {
        mCostCounters[2]->ShowAnimation(LEVEL_UP_MENU_ANIM_MINUS_SIGN);
    } else {
        (mCostCounters[2])->SetValue(GetThirdCost(thirdLevel), 1);
    }
    firstMenu = &mMenuManager;
    if (firstLevel >= 5) {
        firstMenu->SetButtonAnimation(0, LEVEL_UP_MENU_FIRST_NEXT_LEVEL_MARK, LEVEL_UP_MENU_ANIM_LEVEL_MAX);
        mNextLevelCounters[0]->SetVisible(0);
    } else {
        firstMenu->SetButtonAnimation(0, LEVEL_UP_MENU_FIRST_NEXT_LEVEL_MARK, LEVEL_UP_MENU_ANIM_NEXT_LEVEL_MARK);
        mNextLevelCounters[0]->SetVisible(1);
        mNextLevelCounters[0]->SetValue(firstLevel + 1);
    }
    secondMenu = &mMenuManager;
    if (secondLevel >= 5) {
        secondMenu->SetButtonAnimation(0, LEVEL_UP_MENU_SECOND_NEXT_LEVEL_MARK, LEVEL_UP_MENU_ANIM_LEVEL_MAX);
        mNextLevelCounters[1]->SetVisible(0);
    } else {
        secondMenu->SetButtonAnimation(0, LEVEL_UP_MENU_SECOND_NEXT_LEVEL_MARK, LEVEL_UP_MENU_ANIM_NEXT_LEVEL_MARK);
        mNextLevelCounters[1]->SetVisible(1);
        mNextLevelCounters[1]->SetValue(secondLevel + 1);
    }
    thirdMenu = &mMenuManager;
    if (thirdLevel >= 5) {
        thirdMenu->SetButtonAnimation(0, LEVEL_UP_MENU_THIRD_NEXT_LEVEL_MARK, LEVEL_UP_MENU_ANIM_LEVEL_MAX);
        mNextLevelCounters[2]->SetVisible(0);
    } else {
        thirdMenu->SetButtonAnimation(0, LEVEL_UP_MENU_THIRD_NEXT_LEVEL_MARK, LEVEL_UP_MENU_ANIM_NEXT_LEVEL_MARK);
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
            mMenuManager.PrintLabelText(0, i + LEVEL_UP_MENU_ASSIST_LEVEL_LABEL_FIRST,
                                        mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, gLevelUpRowMessageIds[i]), 0,
                                        0, TEXT_COLOR_YELLOW, 0, FALSE);
            mMenuManager.QueueScreenCopy(0, i + LEVEL_UP_MENU_COPY_ROW_SELECTED_FIRST);
        } else {
            mMenuManager.PrintLabelText(0, i + LEVEL_UP_MENU_ASSIST_LEVEL_LABEL_FIRST,
                                        mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, gLevelUpRowMessageIds[i]), 0,
                                        0, TEXT_COLOR_BROWN, 0, FALSE);
            mMenuManager.QueueScreenCopy(0, i + LEVEL_UP_MENU_COPY_ROW_UNSELECTED_FIRST);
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
    SetCursor(LEVEL_UP_CURSOR_FIRST_RAISE, FALSE);
    mSelectedRow = LEVEL_UP_ROW_FIRST;
    mPartnerInfo.HighlightRow(0);
}

void CMultiPlayLevelUpScene::SetRowButtonsVisible(s32 row, BOOL canRaise, BOOL canLower) {
    mMenuManager.SetButtonVisible(0, row << 1, canRaise);
    mMenuManager.SetButtonVisible(0, (row << 1) + 1, canLower);
}

void CMultiPlayLevelUpScene::PrintGuide() {
    s32 row;
    s32 cursorIndex;

    mMenuManager.ClearLabel(0, LEVEL_UP_MENU_GUIDE_LABEL, 0);
    row = mSelectedRow;
    if (row == LEVEL_UP_ROW_NONE) {
        cursorIndex = mCursorIndex;
        if (cursorIndex == LEVEL_UP_CURSOR_RESET) {
            mMenuManager.PrintLabelText(
                0, LEVEL_UP_MENU_GUIDE_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_RESET_EVERYTHING), 0, 0,
                TEXT_COLOR_BROWN, 0, FALSE);
        } else if (cursorIndex == LEVEL_UP_CURSOR_APPLY) {
            mMenuManager.PrintLabelText(
                0, LEVEL_UP_MENU_GUIDE_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_CONFIRM_LEVEL_UP), 0, 0,
                TEXT_COLOR_BROWN, 0, FALSE);
        }
    } else {
        mMenuManager.PrintLabelText(
            0, LEVEL_UP_MENU_GUIDE_LABEL,
            mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, row + MSG_PARTNER_MENU_ROW_GUIDE_FIRST), 0, 0,
            TEXT_COLOR_BROWN, 0, FALSE);
    }
    mPromptKind = LEVEL_UP_PROMPT_NONE;
}

void CMultiPlayLevelUpScene::PrintPromptMessage(s32 promptKind) {
    s32 messageIndex;

    mPromptKind = promptKind;
    mMenuManager.ClearLabel(0, LEVEL_UP_MENU_GUIDE_LABEL, 0);
    messageIndex = -1;
    if (promptKind != LEVEL_UP_PROMPT_APPLY) {
        if (promptKind == LEVEL_UP_PROMPT_PARTNER) {
            messageIndex = MSG_PARTNER_MENU_ASK_TAKE_ALONG;
        }
    } else {
        messageIndex = MSG_PARTNER_MENU_ASK_ALLOW_LEVEL_UP;
    }
    mMenuManager.PrintLabelText(0, LEVEL_UP_MENU_GUIDE_LABEL,
                                mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, messageIndex), 0, 0, TEXT_COLOR_BROWN,
                                0, FALSE);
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
            mMenuManager.SetButtonAnimation(
                0, i, i % 2 == 0 ? LEVEL_UP_MENU_ANIM_RAISE_BUTTON_RELEASED : LEVEL_UP_MENU_ANIM_LOWER_BUTTON_RELEASED);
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
        GX_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
        if (mNeedsButtonRedraw != FALSE || mIsResetPressed != mDrawnResetPressed) {
            mMenuManager.ClearLabel(0, LEVEL_UP_MENU_RESET_LABEL, 0);
            resetTextY = 0;
            if (mIsResetPressed != FALSE) {
                resetTextY++;
                mMenuManager.QueueScreenCopy(0, LEVEL_UP_MENU_COPY_RESET_BUTTON_PRESSED);
            } else {
                mMenuManager.QueueScreenCopy(0, LEVEL_UP_MENU_COPY_RESET_BUTTON);
            }
            mMenuManager.PrintLabelText(0, LEVEL_UP_MENU_RESET_LABEL,
                                        mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_RESET), 0x28,
                                        resetTextY, TEXT_COLOR_WHITE, 1, FALSE);
            mDrawnResetPressed = mIsResetPressed;
        }
        if (mNeedsButtonRedraw != FALSE || mIsApplyPressed != mDrawnApplyPressed) {
            mMenuManager.ClearLabel(0, LEVEL_UP_MENU_APPLY_LABEL, 0);
            applyTextY = 0;
            menuManager = &mMenuManager;
            if (mIsApplyPressed != FALSE) {
                applyTextY++;
                menuManager->QueueScreenCopy(0, LEVEL_UP_MENU_COPY_APPLY_BUTTON_PRESSED);
            } else {
                menuManager->QueueScreenCopy(0, LEVEL_UP_MENU_COPY_APPLY_BUTTON);
            }
            mMenuManager.PrintLabelText(0, LEVEL_UP_MENU_APPLY_LABEL,
                                        mMessages->GetMessage(MESSAGE_FILE_PARTNER_MENU, MSG_PARTNER_MENU_LEVEL_UP),
                                        0x28, applyTextY, TEXT_COLOR_WHITE, 1, FALSE);
            mDrawnApplyPressed = mIsApplyPressed;
        }
        mMenuManager.SetButtonVisible(0, LEVEL_UP_MENU_CLOSE_BUTTON, FALSE);
        mNeedsButtonRedraw = FALSE;
        return;
    }
    GX_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    mMenuManager.ClearLabel(0, LEVEL_UP_MENU_RESET_LABEL, 0);
    mMenuManager.ClearLabel(0, LEVEL_UP_MENU_APPLY_LABEL, 0);
    mMenuManager.SetButtonVisible(0, LEVEL_UP_MENU_CLOSE_BUTTON, TRUE);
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
        case LEVEL_UP_CURSOR_FIRST_RAISE:
            mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_ROW_BUTTON_CURSOR, 0xbe, 0x3f);
            SetCursorShape(FALSE);
            break;
        case LEVEL_UP_CURSOR_FIRST_LOWER:
            mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_ROW_BUTTON_CURSOR, 0xdb, 0x3f);
            SetCursorShape(FALSE);
            break;
        case LEVEL_UP_CURSOR_SECOND_RAISE:
            mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_ROW_BUTTON_CURSOR, 0xbe, 0x4f);
            SetCursorShape(FALSE);
            break;
        case LEVEL_UP_CURSOR_SECOND_LOWER:
            mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_ROW_BUTTON_CURSOR, 0xdb, 0x4f);
            SetCursorShape(FALSE);
            break;
        case LEVEL_UP_CURSOR_THIRD_RAISE:
            mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_ROW_BUTTON_CURSOR, 0xbe, 0x5f);
            SetCursorShape(FALSE);
            break;
        case LEVEL_UP_CURSOR_THIRD_LOWER:
            mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_ROW_BUTTON_CURSOR, 0xdb, 0x5f);
            SetCursorShape(FALSE);
            break;
        case LEVEL_UP_CURSOR_RESET:
            mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_BOTTOM_BUTTON_CURSOR, 0x1d, 0x86);
            SetCursorShape(TRUE);
            break;
        case LEVEL_UP_CURSOR_APPLY:
            mMenuManager.SetComponentPosition(0, LEVEL_UP_MENU_BOTTOM_BUTTON_CURSOR, 0x8d, 0x86);
            SetCursorShape(TRUE);
            break;
    }
}

void CMultiPlayLevelUpScene::SetCursorShape(BOOL isWide) {
    BOOL showsWide;
    BOOL showsSmall;

    showsWide = isWide == 1;
    showsSmall = showsWide == FALSE;
    mMenuManager.SetButtonVisible(0, LEVEL_UP_MENU_ROW_BUTTON_CURSOR, showsSmall);
    mMenuManager.SetButtonVisible(0, LEVEL_UP_MENU_BOTTOM_BUTTON_CURSOR, showsWide);
}

void CMultiPlayLevelUpScene::PressCursorButton(s32 cursorIndex) {
    switch (cursorIndex) {
        case LEVEL_UP_CURSOR_FIRST_RAISE:
            OnButtonPressed(LEVEL_UP_MENU_FIRST_RAISE_BUTTON);
            break;
        case LEVEL_UP_CURSOR_FIRST_LOWER:
            OnButtonPressed(LEVEL_UP_MENU_FIRST_LOWER_BUTTON);
            break;
        case LEVEL_UP_CURSOR_SECOND_RAISE:
            OnButtonPressed(LEVEL_UP_MENU_SECOND_RAISE_BUTTON);
            break;
        case LEVEL_UP_CURSOR_SECOND_LOWER:
            OnButtonPressed(LEVEL_UP_MENU_SECOND_LOWER_BUTTON);
            break;
        case LEVEL_UP_CURSOR_THIRD_RAISE:
            OnButtonPressed(LEVEL_UP_MENU_THIRD_RAISE_BUTTON);
            break;
        case LEVEL_UP_CURSOR_THIRD_LOWER:
            OnButtonPressed(LEVEL_UP_MENU_THIRD_LOWER_BUTTON);
            break;
        case LEVEL_UP_CURSOR_RESET:
            (this)->OnBottomButtonPressed(LEVEL_UP_BUTTON_RESET);
            break;
        case LEVEL_UP_CURSOR_APPLY:
            (this)->OnBottomButtonPressed(LEVEL_UP_BUTTON_APPLY);
            break;
    }
}
