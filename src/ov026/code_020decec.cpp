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
    MI_CpuFill8(&mStartPoints, 0, 0x48);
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
    mMessages->FindOrLoad(0x10000e9);
    mMessages->FindOrLoad(0x10000f6);
    mMessages->FindOrLoad(0x10000ef);
    mMenuManager->StartLoadMenu(mScreen, 0x13b1, 0x3500, 0x400, 0, 1, 0);
    levelCounter = new CDoubleDigitCounter();
    mLevelCounter = levelCounter;
    mLevelCounter->Init(mMenuManager, mScreen, 8, 9, 0);
    pointsCounter = new CQuadrupleDigitCounter();
    mPointsCounter = pointsCounter;
    mPointsCounter->Init(mMenuManager, mScreen, 0xa, 0xb, 0xc, 0xd, 0);
    gaugeMaxGainCounter = new CDoubleDigitCounter();
    mGaugeMaxGainCounter = gaugeMaxGainCounter;
    mGaugeMaxGainCounter->Init(mMenuManager, mScreen, 0x10, 0x11, 0);
    powerGainCounter = new CDoubleDigitCounter();
    mPowerGainCounter = powerGainCounter;
    mPowerGainCounter->Init(mMenuManager, mScreen, 0x13, 0x14, 0);
    SetVisiblePlanes();
    InitTextBoxes();
    PrintFixedLabels();
    mMenuManager->SetButtonPriority(mScreen, 0, 1);
    mMenuManager->SetButtonPriority(mScreen, 1, 1);
    mMenuManager->SetButtonPriority(mScreen, 2, 1);
    mMenuManager->SetButtonPriority(mScreen, 0x28, 1);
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
    frames = mStepFrames;
    if (frames >= 5) {
        if (mLevelsRemaining <= 0 && mShownGauge == mEndGauge) {
            Finish();
            isDone = TRUE;
        } else {
            if (mNeedsCountSeq != FALSE) {
                mScene->StartSeqArc(SE_CAP_RESULT_03);
                mNeedsCountSeq = FALSE;
            }
            levelTable = &gMultiPlayLevelTable;
            gauge = mShownGauge + 1;
            mShownGauge = gauge;
            if (gauge > 0x13) {
                AddLevels(1);
                needed = levelTable->GetLevelPointsNeeded(mShownLevel);
                neededFx = needed << 0xc;
                mShownGainedPoints = mLevelEndGainedPoints;
                mLevelEndGainedPoints = mLevelEndGainedPoints + (needed << 0xc);
                mPointsPerCell = (((s64) neededFx << 0xc) / 0x13000);
                if (needed > 0) {
                    mShownPoints = 0;
                    mShownGauge = 0;
                } else {
                    mShownGauge = 0x13;
                    mShownPoints = 0;
                }
                RefreshLevel();
                RefreshStatGains();
            } else {
                needed = levelTable->GetLevelPointsNeeded(mShownLevel);
                mShownPoints = needed * mShownGauge / 0x13;
                mShownGainedPoints = mShownGainedPoints + mPointsPerCell;
            }
        }
        mStepFrames = 0;
        RefreshGauge();
        RefreshGainedPoints();
    } else {
        mStepFrames = frames + 1;
    }
    return isDone;
}

void CMultiPlayQuestExperience::Finish() {
    s32 remaining;

    mScene->StopSeqArc(SE_CAP_RESULT_03);
    remaining = mLevelsRemaining;
    if (remaining > 0) {
        AddLevels(remaining);
    }
    mShownPoints = mEndPoints;
    mShownLevel = mEndLevel;
    mShownGauge = mEndGauge;
    mShownGainedPoints = mEndGainedPoints << 0xc;
    mStepFrames = 0;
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
        GX_SetVisiblePlane(0x18);
        return;
    }
    GXS_SetVisiblePlane(0x18);
}

void CMultiPlayQuestExperience::InitTextBoxes() {
    mMenuManager->InitLabelTextBox(mScreen, 4, 0, 0x1000115, -1, -1);
    mMenuManager->InitLabelTextBox(mScreen, 5, 1, 0x1000115, -1, -1);
    mMenuManager->InitLabelTextBox(mScreen, 7, 2, 0x1000115, -1, -1);
    mMenuManager->InitLabelTextBox(mScreen, 6, 3, 0x1000115, -1, -1);
    mMenuManager->InitLabelTextBox(mScreen, 0x29, 4, 0x1000115, -1, -1);
}

void CMultiPlayQuestExperience::PrintFixedLabels() {
    mMenuManager->PrintLabelText(mScreen, 4, mMessages->GetMessage(0x10000e9, 0x1f), 0x40, 0, 3, 1, FALSE);
    mMenuManager->PrintLabelText(mScreen, 5, mMessages->GetMessage(0x10000e9, 0x20), 0, 0, 3, 0, FALSE);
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
    mStartPoints = points;
    mStartLevel = oldLevel;
    mStartGauge = startGauge;
    mStartGainedPoints = 0;
    mEndPoints = pointsLeft;
    mEndLevel = endLevel;
    mEndGauge = endGauge;
    mEndGainedPoints = gained;
    mGaugeMaxGain = 0;
    mPowerGain = 0;
    startNeededFx = startNeeded * 0x1000;
    mLevelsRemaining = mEndLevel - mStartLevel;
    mShownPoints = mStartPoints;
    mShownLevel = mStartLevel;
    mShownGauge = mStartGauge;
    mShownGainedPoints = mStartGainedPoints << 0xc;
    mPointsPerCell = (((s64) startNeededFx << 0xc) / 0x13000);
    mLevelEndGainedPoints = startNeeded - mStartPoints << 0xc;
    mStepFrames = 0;
}

void CMultiPlayQuestExperience::ShowStartValues() {
    mMenuManager->SetButtonVisible(mScreen, 3, FALSE);
    mLevelCounter->SetValue(mStartLevel, FALSE);
    ShowGainedPoints(mStartGainedPoints);
    mMenuManager->SetComponentPosition(mScreen, 0x2c, (mStartGauge << 3) + 0x31, 0x5d);
    SetGaugeCells(mStartGauge);
    ShowStatGains(FALSE, 0, 0);
}

BOOL CMultiPlayQuestExperience::UpdateTouchInput() {
    CTouchPanel *panel;
    s32 touchX;
    s32 left;
    s32 touchY;
    BOOL isInside;

    if (mMenuManager->IsButtonVisible(mScreen, 0x28) != FALSE) {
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
    mMenuManager->SetButtonAnimation(mScreen, 0x28, 1);
    mMenuManager->SetComponentPosition(mScreen, 0x29, 0x48, 0xa5);
}

void CMultiPlayQuestExperience::ShowNextButton(BOOL isShown, BOOL isResultScene) {
    MessageFiles *messageFiles;
    const char *text;

    if (isShown != FALSE) {
        messageFiles = mMessages;
        text = isResultScene != FALSE ? messageFiles->GetMessage(0x10000f6, 0x13)
                                      : messageFiles->GetMessage(0x10000ef, 0x1e);
        mMenuManager->SetButtonVisible(mScreen, 0x28, TRUE);
        mMenuManager->PrintLabelText(mScreen, 0x29, text, 0x38, 0, 1, 1, FALSE);
        return;
    }
    mMenuManager->SetButtonVisible(mScreen, 0x28, FALSE);
    mMenuManager->ClearLabel(mScreen, 0x29, 0);
}

void CMultiPlayQuestExperience::SetGainedPoints(s32 points) {
    mGainedPoints = points;
    if (points < 0) {
        mGainedPoints = 0;
    }
}

void CMultiPlayQuestExperience::RefreshLevel() {
    mLevelCounter->SetValue(mShownLevel, FALSE);
}

void CMultiPlayQuestExperience::RefreshGauge() {
    SetGaugeCells(mShownGauge);
}

void CMultiPlayQuestExperience::RefreshGainedPoints() {
    ShowGainedPoints(mShownGainedPoints >> 0xc);
}

void CMultiPlayQuestExperience::RefreshStatGains() {
    BOOL isLevelUp;

    isLevelUp = mShownLevel > mStartLevel;
    ShowStatGains(isLevelUp, mGaugeMaxGain, mPowerGain);
}

void CMultiPlayQuestExperience::SetGaugeCells(s32 cellCount) {
    s32 i;

    for (i = 0; i < 0x13; i++) {
        mMenuManager->SetButtonVisible(mScreen, i + 0x15, i < cellCount);
    }
}

void CMultiPlayQuestExperience::ShowStatGains(BOOL isShown, s32 gaugeMaxGain, s32 powerGain) {
    mMenuManager->SetButtonVisible(mScreen, 1, isShown);
    mMenuManager->SetButtonVisible(mScreen, 2, isShown);
    mMenuManager->SetButtonVisible(mScreen, 0xf, isShown);
    mMenuManager->SetButtonVisible(mScreen, 0x12, isShown);
    mGaugeMaxGainCounter->SetVisible(isShown);
    mPowerGainCounter->SetVisible(isShown);
    if (isShown != FALSE) {
        mMenuManager->PrintLabelText(mScreen, 6, mMessages->GetMessage(0x10000e9, 0x22), 0, 0, 3, 0, FALSE);
        mMenuManager->PrintLabelText(mScreen, 7, mMessages->GetMessage(0x10000e9, 0x21), 0, 0, 3, 0, FALSE);
        mGaugeMaxGainCounter->SetValue(gaugeMaxGain, TRUE);
        mPowerGainCounter->SetValue(powerGain, TRUE);
        return;
    }
    mMenuManager->ClearLabel(mScreen, 6, 0);
    mMenuManager->ClearLabel(mScreen, 7, 0);
}

void CMultiPlayQuestExperience::AddLevels(s32 levelCount) {
    s32 gaugeMax;
    s32 power;

    mShownLevel = mShownLevel + levelCount;
    mLevelsRemaining = mLevelsRemaining - levelCount;
    mMenuManager->SetButtonVisible(mScreen, 3, TRUE);
    gaugeMax = gMultiPlayLevelTable.GetGaugeMax(mShownLevel);
    mGaugeMaxGain = gaugeMax - gMultiPlayLevelTable.GetGaugeMax(mStartLevel);
    power = gMultiPlayLevelTable.GetPower(mShownLevel);
    mPowerGain = power - gMultiPlayLevelTable.GetPower(mStartLevel);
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
    mMenuManager->SetComponentPosition(mScreen, 0x2a, buttonX, 0x4b);
    mMenuManager->SetButtonVisible(mScreen, 0x2a, points > 0);
}
