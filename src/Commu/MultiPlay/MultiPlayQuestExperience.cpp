#include "Scene/SceneIdMethods.h"
#include "cpu_byte_fill_copy.h"
#include "main/code_0205ea50.h"
#include "gx_inlines.h"
#include "main/code_02001000.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CMultiPlayQuestExperience::CMultiPlayQuestExperience() {
    mScene = NULL;
    mMenuManager = NULL;
    mMessages = NULL;
    mScreen = 0;
    mGainedPoints = -1;
    mLevelCounter = NULL;
    mPointsCounter = NULL;
    mGaugeMaxGainCounter = NULL;
    mPowerGainCounter = NULL;
    mNeedsCountSeq = FALSE;
    MI_CpuFill8(&mCount, 0, sizeof(mCount));
    mMessages = &gMessageFiles;
}

CMultiPlayQuestExperience::~CMultiPlayQuestExperience() {
    Release();
}

void CMultiPlayQuestExperience::Init(CMultiPlayMenuScene *scene, MenuManager *menuManager, s32 screen) {
    CDoubleDigitCounter *levelCounter;
    CQuadrupleDigitCounter *pointsCounter;
    CDoubleDigitCounter *gaugeMaxGainCounter;
    CDoubleDigitCounter *powerGainCounter;

    mScene = scene;
    mMenuManager = menuManager;
    mScreen = screen;
    mMessages->FindOrLoad(MESSAGE_FILE_CAPTURE_RESULT);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_SCORE);
    mMessages->FindOrLoad(MESSAGE_FILE_QUEST_FAILURE);
    mMenuManager->StartLoadMenu(mScreen, FILE_MULTI_PLAY_QUEST_EXPERIENCE_MENU, 0x3500, 0x400, 0, 1, 0);
    levelCounter = new CDoubleDigitCounter();
    mLevelCounter = levelCounter;
    mLevelCounter->Init(mMenuManager, mScreen, QUEST_EXPERIENCE_MENU_LEVEL_DIGIT_1, QUEST_EXPERIENCE_MENU_LEVEL_DIGIT_2,
                        QUEST_EXPERIENCE_MENU_ANIM_LEVEL_DIGIT_0);
    pointsCounter = new CQuadrupleDigitCounter();
    mPointsCounter = pointsCounter;
    mPointsCounter->Init(mMenuManager, mScreen, QUEST_EXPERIENCE_MENU_POINTS_DIGIT_1,
                         QUEST_EXPERIENCE_MENU_POINTS_DIGIT_2, QUEST_EXPERIENCE_MENU_POINTS_DIGIT_3,
                         QUEST_EXPERIENCE_MENU_POINTS_DIGIT_4, QUEST_EXPERIENCE_MENU_ANIM_DIGIT_0);
    gaugeMaxGainCounter = new CDoubleDigitCounter();
    mGaugeMaxGainCounter = gaugeMaxGainCounter;
    mGaugeMaxGainCounter->Init(mMenuManager, mScreen, QUEST_EXPERIENCE_MENU_GAUGE_GAIN_DIGIT_1,
                               QUEST_EXPERIENCE_MENU_GAUGE_GAIN_DIGIT_2, QUEST_EXPERIENCE_MENU_ANIM_DIGIT_0);
    powerGainCounter = new CDoubleDigitCounter();
    mPowerGainCounter = powerGainCounter;
    mPowerGainCounter->Init(mMenuManager, mScreen, QUEST_EXPERIENCE_MENU_POWER_GAIN_DIGIT_1,
                            QUEST_EXPERIENCE_MENU_POWER_GAIN_DIGIT_2, QUEST_EXPERIENCE_MENU_ANIM_DIGIT_0);
    SetVisiblePlanes();
    InitTextBoxes();
    PrintFixedLabels();
    mMenuManager->SetButtonPriority(mScreen, QUEST_EXPERIENCE_MENU_LEVEL_PANEL_IMAGE, 1);
    mMenuManager->SetButtonPriority(mScreen, QUEST_EXPERIENCE_MENU_GAUGE_GAIN_ROW_IMAGE, 1);
    mMenuManager->SetButtonPriority(mScreen, QUEST_EXPERIENCE_MENU_POWER_GAIN_ROW_IMAGE, 1);
    mMenuManager->SetButtonPriority(mScreen, QUEST_EXPERIENCE_MENU_NEXT_BUTTON, 1);
    mNextButtonX = 0x48;
    mNextButtonY = 0xa4;
    mNextButtonWidth = 0x70;
    mNextButtonHeight = 0x18;
    gMultiPlayLevelTable.NopMultiPlayLevelTable();
    CalcResult();
    ShowStartValues();
    mNeedsCountSeq = TRUE;
}

void CMultiPlayQuestExperience::Release() {
    if (mLevelCounter != NULL) {
        delete mLevelCounter;
        mLevelCounter = NULL;
    }
    if (mPointsCounter != NULL) {
        delete mPointsCounter;
        mPointsCounter = NULL;
    }
    if (mGaugeMaxGainCounter != NULL) {
        delete mGaugeMaxGainCounter;
        mGaugeMaxGainCounter = NULL;
    }
    if (mPowerGainCounter != NULL) {
        delete mPowerGainCounter;
        mPowerGainCounter = NULL;
    }
    gMultiPlayLevelTable.Unload();
    mMenuManager = NULL;
}

BOOL CMultiPlayQuestExperience::Update() {
    BOOL isDone;
    s32 frames;
    MultiPlayLevelTable *levelTable;
    s32 gauge;
    s32 needed;
    s32 neededFx;

    isDone = FALSE;
    if (mScene->IsSeqPlaying(SEQ_FAN_CAP_LEVELUP) != FALSE) {
        return isDone;
    }
    frames = mCount.mStepFrames;
    if (frames >= 5) {
        if (mCount.mLevelsRemaining <= 0 && mCount.mShownGauge == mCount.mEndGauge) {
            Finish();
            isDone = TRUE;
        } else {
            if (mNeedsCountSeq != FALSE) {
                mScene->StartSeqArc(SE_CAP_RESULT_03);
                mNeedsCountSeq = FALSE;
            }
            levelTable = &gMultiPlayLevelTable;
            gauge = mCount.mShownGauge + 1;
            mCount.mShownGauge = gauge;
            if (gauge > 0x13) {
                AddLevels(1);
                needed = levelTable->GetLevelPointsNeeded(mCount.mShownLevel);
                neededFx = needed << 0xc;
                mCount.mShownGainedPoints = mCount.mLevelEndGainedPoints;
                mCount.mLevelEndGainedPoints = mCount.mLevelEndGainedPoints + (needed << 0xc);
                mCount.mPointsPerCell = (((s64) neededFx << 0xc) / 0x13000);
                if (needed > 0) {
                    mCount.mShownPoints = 0;
                    mCount.mShownGauge = 0;
                } else {
                    mCount.mShownGauge = 0x13;
                    mCount.mShownPoints = 0;
                }
                RefreshLevel();
                RefreshStatGains();
            } else {
                needed = levelTable->GetLevelPointsNeeded(mCount.mShownLevel);
                mCount.mShownPoints = needed * mCount.mShownGauge / 0x13;
                mCount.mShownGainedPoints = mCount.mShownGainedPoints + mCount.mPointsPerCell;
            }
        }
        mCount.mStepFrames = 0;
        RefreshGauge();
        RefreshGainedPoints();
    } else {
        mCount.mStepFrames = frames + 1;
    }
    return isDone;
}

void CMultiPlayQuestExperience::Finish() {
    s32 remaining;

    mScene->StopSeqArc(SE_CAP_RESULT_03);
    remaining = mCount.mLevelsRemaining;
    if (remaining > 0) {
        AddLevels(remaining);
    }
    mCount.mShownPoints = mCount.mEndPoints;
    mCount.mShownLevel = mCount.mEndLevel;
    mCount.mShownGauge = mCount.mEndGauge;
    mCount.mShownGainedPoints = mCount.mEndGainedPoints << 0xc;
    mCount.mStepFrames = 0;
    RefreshLevel();
    RefreshGauge();
    RefreshGainedPoints();
    RefreshStatGains();
}

void CMultiPlayQuestExperience::Reset() {
    CalcResult();
    ShowStartValues();
    mNeedsCountSeq = TRUE;
}

void CMultiPlayQuestExperience::SetVisiblePlanes() {
    if (mScreen == 0) {
        GX_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
        return;
    }
    GXS_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void CMultiPlayQuestExperience::InitTextBoxes() {
    mMenuManager->InitLabelTextBox(mScreen, QUEST_EXPERIENCE_MENU_LEVEL_HEADING_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(mScreen, QUEST_EXPERIENCE_MENU_POINTS_HEADING_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(mScreen, QUEST_EXPERIENCE_MENU_POWER_GAIN_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(mScreen, QUEST_EXPERIENCE_MENU_GAUGE_GAIN_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager->InitLabelTextBox(mScreen, QUEST_EXPERIENCE_MENU_NEXT_LABEL, 4, FONT_FILE_15, -1, -1);
}

void CMultiPlayQuestExperience::PrintFixedLabels() {
    mMenuManager->PrintLabelText(mScreen, QUEST_EXPERIENCE_MENU_LEVEL_HEADING_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_STYLER_LEVEL),
                                 0x40, 0, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager->PrintLabelText(mScreen, QUEST_EXPERIENCE_MENU_POINTS_HEADING_LABEL,
                                 mMessages->GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_EXP_POINTS), 0,
                                 0, TEXT_COLOR_ORANGE, 0, FALSE);
}

void CMultiPlayQuestExperience::CalcResult() {
    SaveData *saveData;
    MultiPlayLevelTable *levelTable;
    s32 points;
    s32 level;
    s32 needed;
    s32 walkLevel;
    s32 pointsLeft;
    s32 levelUps;
    s32 walkNeeded;
    s32 startLevel;
    s32 endLevel;
    s32 startNeeded;
    s32 startGauge;
    s32 endNeeded;
    s32 endGauge;
    s32 oldLevel;
    s32 startNeededFx;

    saveData = (&gSaveData);
    levelTable = &gMultiPlayLevelTable;
    SaveBlock *saveBlock = saveData->GetBlock();
    points = saveBlock->mMultiPlayLevelPoints ^ saveBlock->mMultiPlayLevelPointsKey;
    level = saveBlock->mMultiPlayLevel ^ saveBlock->mMultiPlayLevelKey;
    needed = levelTable->GetLevelPointsNeeded(level);
    if (points >= needed) {
        points = needed > 0 ? needed - 1 : 0;
    }
    s32 gained = mGainedPoints;
    walkLevel = level;
    pointsLeft = points + gained;
    levelUps = 0;
    for (;;) {
        walkNeeded = levelTable->GetLevelPointsNeeded(walkLevel);
        if (walkNeeded == -1) {
            if (levelUps > 0) {
                gained -= pointsLeft;
                pointsLeft = 0;
                break;
            }
            pointsLeft = points;
            gained = 0;
            break;
        }
        if (pointsLeft < walkNeeded) {
            break;
        }
        pointsLeft -= walkNeeded;
        levelUps++;
        walkLevel++;
    }
    startLevel = level;
    endLevel = startLevel + levelUps;
    startNeeded = levelTable->GetLevelPointsNeeded(startLevel);
    startGauge = 0x13;
    if (startNeeded > 0) {
        startGauge = points * startGauge / startNeeded;
    }
    endNeeded = levelTable->GetLevelPointsNeeded(endLevel);
    endGauge = 0x13;
    if (endNeeded > 0) {
        endGauge = pointsLeft * endGauge / endNeeded;
    }
    oldLevel = level;
    mCount.mStartPoints = points;
    mCount.mStartLevel = oldLevel;
    mCount.mStartGauge = startGauge;
    mCount.mStartGainedPoints = 0;
    mCount.mEndPoints = pointsLeft;
    mCount.mEndLevel = endLevel;
    mCount.mEndGauge = endGauge;
    mCount.mEndGainedPoints = gained;
    mCount.mGaugeMaxGain = 0;
    mCount.mPowerGain = 0;
    startNeededFx = startNeeded * FIXED12_UNIT;
    mCount.mLevelsRemaining = mCount.mEndLevel - mCount.mStartLevel;
    mCount.mShownPoints = mCount.mStartPoints;
    mCount.mShownLevel = mCount.mStartLevel;
    mCount.mShownGauge = mCount.mStartGauge;
    mCount.mShownGainedPoints = mCount.mStartGainedPoints << 0xc;
    mCount.mPointsPerCell = (((s64) startNeededFx << 0xc) / 0x13000);
    mCount.mLevelEndGainedPoints = startNeeded - mCount.mStartPoints << 0xc;
    mCount.mStepFrames = 0;
}

void CMultiPlayQuestExperience::ShowStartValues() {
    mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_LEVEL_UP_MARK, FALSE);
    mLevelCounter->SetValue(mCount.mStartLevel, FALSE);
    ShowGainedPoints(mCount.mStartGainedPoints);
    mMenuManager->SetComponentPosition(mScreen, QUEST_EXPERIENCE_MENU_BAR_START_MARK, (mCount.mStartGauge << 3) + 0x31,
                                       0x5d);
    SetGaugeCells(mCount.mStartGauge);
    ShowStatGains(FALSE, 0, 0);
}

BOOL CMultiPlayQuestExperience::UpdateTouchInput() {
    CTouchPanel *panel;
    s32 touchX;
    s32 left;
    s32 touchY;
    BOOL isInside;

    if (mMenuManager->IsButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_NEXT_BUTTON) != FALSE) {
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

void CMultiPlayQuestExperience::PressNextButton() {
    mScene->StartSeqArc(SE_CAP_YES_01);
    mMenuManager->SetButtonAnimation(mScreen, QUEST_EXPERIENCE_MENU_NEXT_BUTTON,
                                     QUEST_EXPERIENCE_MENU_ANIM_BUTTON_PRESSED);
    mMenuManager->SetComponentPosition(mScreen, QUEST_EXPERIENCE_MENU_NEXT_LABEL, 0x48, 0xa5);
}

void CMultiPlayQuestExperience::ShowNextButton(BOOL isShown, BOOL isResultScene) {
    MessageFiles *messageFiles;
    const char *text;

    if (isShown != FALSE) {
        messageFiles = mMessages;
        text = isResultScene != FALSE
                   ? messageFiles->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, MSG_MULTI_QUEST_SCORE_TO_SLATE_LIST)
                   : messageFiles->GetMessage(MESSAGE_FILE_QUEST_FAILURE, MSG_QUEST_FAILURE_NEXT);
        mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_NEXT_BUTTON, TRUE);
        mMenuManager->PrintLabelText(mScreen, QUEST_EXPERIENCE_MENU_NEXT_LABEL, text, 0x38, 0, TEXT_COLOR_WHITE, 1,
                                     FALSE);
        return;
    }
    mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_NEXT_BUTTON, FALSE);
    mMenuManager->ClearLabel(mScreen, QUEST_EXPERIENCE_MENU_NEXT_LABEL, 0);
}

void CMultiPlayQuestExperience::SetGainedPoints(s32 points) {
    mGainedPoints = points;
    if (points < 0) {
        mGainedPoints = 0;
    }
}

void CMultiPlayQuestExperience::RefreshLevel() {
    mLevelCounter->SetValue(mCount.mShownLevel, FALSE);
}

void CMultiPlayQuestExperience::RefreshGauge() {
    SetGaugeCells(mCount.mShownGauge);
}

void CMultiPlayQuestExperience::RefreshGainedPoints() {
    ShowGainedPoints(mCount.mShownGainedPoints >> 0xc);
}

void CMultiPlayQuestExperience::RefreshStatGains() {
    BOOL isLevelUp;

    isLevelUp = mCount.mShownLevel > mCount.mStartLevel;
    ShowStatGains(isLevelUp, mCount.mGaugeMaxGain, mCount.mPowerGain);
}

void CMultiPlayQuestExperience::SetGaugeCells(s32 cellCount) {
    s32 i;

    for (i = 0; i < 0x13; i++) {
        mMenuManager->SetButtonVisible(mScreen, i + QUEST_EXPERIENCE_MENU_GAUGE_CELL_FIRST, i < cellCount);
    }
}

void CMultiPlayQuestExperience::ShowStatGains(BOOL isShown, s32 gaugeMaxGain, s32 powerGain) {
    mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_GAUGE_GAIN_ROW_IMAGE, isShown);
    mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_POWER_GAIN_ROW_IMAGE, isShown);
    mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_GAUGE_GAIN_SIGN_MARK, isShown);
    mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_POWER_GAIN_SIGN_MARK, isShown);
    mGaugeMaxGainCounter->SetVisible(isShown);
    mPowerGainCounter->SetVisible(isShown);
    if (isShown != FALSE) {
        mMenuManager->PrintLabelText(
            mScreen, QUEST_EXPERIENCE_MENU_GAUGE_GAIN_LABEL,
            mMessages->GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_STYLER_ENERGY), 0, 0,
            TEXT_COLOR_ORANGE, 0, FALSE);
        mMenuManager->PrintLabelText(
            mScreen, QUEST_EXPERIENCE_MENU_POWER_GAIN_LABEL,
            mMessages->GetMessage(MESSAGE_FILE_CAPTURE_RESULT, MSG_CAPTURE_RESULT_STYLER_POWER), 0, 0,
            TEXT_COLOR_ORANGE, 0, FALSE);
        mGaugeMaxGainCounter->SetValue(gaugeMaxGain, TRUE);
        mPowerGainCounter->SetValue(powerGain, TRUE);
        return;
    }
    mMenuManager->ClearLabel(mScreen, QUEST_EXPERIENCE_MENU_GAUGE_GAIN_LABEL, 0);
    mMenuManager->ClearLabel(mScreen, QUEST_EXPERIENCE_MENU_POWER_GAIN_LABEL, 0);
}

void CMultiPlayQuestExperience::AddLevels(s32 levelCount) {
    s32 gaugeMax;
    s32 power;

    mCount.mShownLevel = mCount.mShownLevel + levelCount;
    mCount.mLevelsRemaining = mCount.mLevelsRemaining - levelCount;
    mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_LEVEL_UP_MARK, TRUE);
    gaugeMax = gMultiPlayLevelTable.GetGaugeMax(mCount.mShownLevel);
    mCount.mGaugeMaxGain = gaugeMax - gMultiPlayLevelTable.GetGaugeMax(mCount.mStartLevel);
    power = gMultiPlayLevelTable.GetPower(mCount.mShownLevel);
    mCount.mPowerGain = power - gMultiPlayLevelTable.GetPower(mCount.mStartLevel);
    mScene->StopSeqArc(SE_CAP_RESULT_03);
    mScene->StartSeqIfStopped(GRP_FAN_CAP_LEVELUP, SEQ_FAN_CAP_LEVELUP);
    mNeedsCountSeq = TRUE;
}

void CMultiPlayQuestExperience::ShowGainedPoints(s32 points) {
    s32 rest;
    s32 buttonX;

    mPointsCounter->SetValue(points, TRUE);
    rest = points;
    buttonX = 0xbc;
    if (points > 9) {
        do {
            rest = rest / 0xa;
            buttonX -= 8;
        } while (rest > 9);
    }
    mMenuManager->SetComponentPosition(mScreen, QUEST_EXPERIENCE_MENU_POINTS_SIGN_MARK, buttonX, 0x4b);
    mMenuManager->SetButtonVisible(mScreen, QUEST_EXPERIENCE_MENU_POINTS_SIGN_MARK, points > 0);
}
