#include "ov003/code_020edb9c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204e55c.h"
#include "main/code_0206149c.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020f37b8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02053858.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020e91e8_ov003.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

void CCapturePlayer::OnPokemonCaptured(CCapturePokemon *pokemon) {
    u32 chargeLevel;
    s32 browserNumber;
    s32 recovery;
    s32 newGaugeValue;
    s32 gaugeValue;

    AddEarnedPoints(pokemon->mCaptureParam->mEarnedPoints);
    chargeLevel = pokemon->mCaptureChargeLevel;
    if (mStats.mHighestCaptureCharge < chargeLevel) {
        mStats.mHighestCaptureCharge = chargeLevel;
    }
    browserNumber = pokemon->mPokeParam->mBrowserNumber;
    for (s32 i = 0; i < 8; i++) {
        if (browserNumber == mStats.mCapturedPokemon[i].mX) {
            mStats.mCapturedPokemon[i].mY++;
            break;
        }
        if (mStats.mCapturedPokemon[i].mX == 0) {
            mStats.mCapturedPokemon[i].mX = browserNumber;
            mStats.mCapturedPokemon[i].mY = 1;
            break;
        }
    }
    recovery = mCaptureRecovery;
    gaugeValue = GetGaugeValue();
    newGaugeValue = gaugeValue + recovery;
    if (newGaugeValue > GetGaugeMax()) {
        newGaugeValue = GetGaugeMax();
    }
    SetGaugeValueAndShow(newGaugeValue & 0xff);
}

void CCapturePlayer::AddEarnedPoints(s32 points) {
    mEarnedPoints += points;
}

void CCapturePlayer::InitResultValues() {
    s32 points;
    struct LevelRow *startRow;
    struct LevelRow *newRow;
    s32 pointsNeeded;
    BOOL isLevelUp;
    s32 pointsFx;
    s32 neededFx;
    s32 fullBarFx;
    u32 pointsLeft;
    s32 overflow;

    s32 level = mLevel;
    if (level == 0x63) {
        mNewLevel = 0x63;
        mNewLevelPoints = 0;
        mNewPointsNeeded = 1;
        mPowerGain = 0;
        mGaugeMaxGain = 0;
        mIsLevelUp = FALSE;
        mPointsBarRate = 0x1000;
        return;
    }
    points = mEarnedPoints + mLevelPoints;
    startRow = gLevelTable.GetEntry(level);
    mGaugeMaxBonus = GetGaugeMax() - startRow->mGaugeMax;
    newRow = gLevelTable.GetEntry(level);
    pointsNeeded = newRow->mPointsNeeded;
    isLevelUp = FALSE;
    while (points >= pointsNeeded) {
        isLevelUp = TRUE;
        level = (level + 1) & 0xff;
        points -= pointsNeeded;
        newRow++;
        if (level == 0x63) {
            pointsNeeded = 1;
            points = 0;
            break;
        }
        pointsNeeded = newRow->mPointsNeeded;
    }
    mResultPoints = mEarnedPoints;
    mNewLevel = level;
    mNewLevelPoints = points;
    mNewPointsNeeded = pointsNeeded;
    mPowerGain = newRow->mPower - startRow->mPower;
    mGaugeMaxGain = newRow->mGaugeMax - startRow->mGaugeMax;
    mIsLevelUp = isLevelUp;
    mShownLevelUps = 0;
    mShownPoints = 0;
    mShownPointsNeeded = startRow->mPointsNeeded;
    mShownPowerGain = 0;
    mShownGaugeMaxGain = 0;
    mBarPointsFx = mLevelPoints * 0x1000;
    mCountedPointsFx = 0;
    pointsFx = mBarPointsFx;
    neededFx = mShownPointsNeeded * 0x1000;
    mPointsBarRate = (((s64) pointsFx * 0x1000) / neededFx);
    fullBarFx = mShownPointsNeeded * 0x1000;
// a full level of points takes 32 calls of UpdatePointCount
    mPointsPerFrameFx = (((s64) fullBarFx << 0xc) / 0x20000);
    pointsLeft = mShownPointsNeeded - mLevelPoints;
    overflow = mEarnedPoints >= pointsLeft ? mEarnedPoints - pointsLeft : -1;
    mOverflowPoints = overflow;
    mLevelPoints = mNewLevelPoints;
    mIsSkipRequested = FALSE;
    mIsResultDone = FALSE;
}

void CCapturePlayer::SkipPointCount() {
    struct LevelRow *row;
    CPlayerGauge *gauge;
    s32 gaugeMax;
    s32 unused;
    s32 pointsFx;
    s32 neededFx;

    gLevelTable.GetEntry(mLevel);
    mLevel = mNewLevel;
    mLevelPoints = mNewLevelPoints;
    row = gLevelTable.GetEntry(mLevel);
    if (mIsLevelUp != FALSE) {
        SetGaugeMax((row->mGaugeMax + mGaugeMaxBonus) & 0xff);
        gaugeMax = GetGaugeMax();
        gauge = mGauge;
        gauge->mGaugeMax = gaugeMax;
        gauge->mMaxDigits.SetNumber(gaugeMax, TRUE);
        SetGaugeValueAndShow(GetGaugeMax());
    }
    mShownLevelUps = (mIsLevelUp != FALSE) & 0xff;
    mShownPoints = mResultPoints;
    mShownPointsNeeded = mNewPointsNeeded;
    mShownPowerGain = mPowerGain;
    mShownGaugeMaxGain = mGaugeMaxGain;
    pointsFx = mNewLevelPoints << 0xc;
    mBarPointsFx = pointsFx;
    neededFx = mShownPointsNeeded << 0xc;
    mPointsBarRate = (((s64) pointsFx << 0xc) / neededFx);
    if (mLevel == 0x63) {
        mPointsBarRate = 0x1000;
    }
}

s32 CCapturePlayer::UpdatePointCount() {
    s32 level;
    BOOL hasLeveledUp;
    struct LevelRow *row;
    s32 unusedFirst;
    s32 unusedSecond;
    s32 pointsNeeded;
    s32 pointsFx;
    s32 neededFx;
    s32 nextLevel;
    struct LevelRow *nextRow;
    s32 gaugeMax;
    CPlayerGauge *gauge;
    u32 overflow;
    u32 newNeeded;
    s32 newOverflow;
    s32 fullBarFx;
    s32 finalPoints;
    s32 finalFx;
    s32 barPointsFx;
    s32 shownNeededFx;

    level = mLevel;
    if (level == 0x63) {
        return CAPTURE_POINT_COUNT_DONE;
    }
    if (mEarnedPoints == 0) {
        return CAPTURE_POINT_COUNT_DONE;
    }
    hasLeveledUp = FALSE;
    row = gLevelTable.GetEntry(level);
    if (mOverflowPoints >= 0) {
        mBarPointsFx = mBarPointsFx + mPointsPerFrameFx;
        mCountedPointsFx = mCountedPointsFx + mPointsPerFrameFx;
        pointsNeeded = mShownPointsNeeded;
        pointsFx = mBarPointsFx;
        neededFx = pointsNeeded * 0x1000;
        if (pointsFx >= pointsNeeded << 0xc) {
            mBarPointsFx = 0;
            mCountedPointsFx = 0;
            hasLeveledUp = TRUE;
            nextLevel = mLevel + 1;
            mLevel = nextLevel;
            nextRow = gLevelTable.GetEntry(nextLevel & 0xff);
            SetGaugeMax((nextRow->mGaugeMax + mGaugeMaxBonus) & 0xff);
            gaugeMax = GetGaugeMax();
            gauge = mGauge;
            gauge->mGaugeMax = gaugeMax;
            gauge->mMaxDigits.SetNumber(gaugeMax, hasLeveledUp);
            SetGaugeValueAndShow(GetGaugeMax());
            mShownLevelUps = mShownLevelUps + 1;
            mShownPointsNeeded = nextRow->mPointsNeeded;
            mShownPowerGain = mShownPowerGain + (u16) (nextRow->mPower - row->mPower);
            mShownGaugeMaxGain = mShownGaugeMaxGain + (u16) (nextRow->mGaugeMax - row->mGaugeMax);
            overflow = mOverflowPoints;
            mEarnedPoints = overflow;
            newNeeded = mShownPointsNeeded;
            newOverflow = overflow > newNeeded ? overflow - newNeeded : -1;
            mOverflowPoints = newOverflow;
            fullBarFx = mShownPointsNeeded << 0xc;
            mPointsPerFrameFx = (((s64) fullBarFx << 0xc) / 0x20000);
            mPointsBarRate = 0x1000;
        } else {
            mPointsBarRate = (((s64) pointsFx << 0xc) / neededFx);
        }
    } else {
        mBarPointsFx = mBarPointsFx + mPointsPerFrameFx;
        mCountedPointsFx = mCountedPointsFx + mPointsPerFrameFx;
        finalPoints = mNewLevelPoints;
        finalFx = finalPoints << 0xc;
        if (mBarPointsFx >= finalPoints << 0xc) {
            mBarPointsFx = finalFx;
            mEarnedPoints = hasLeveledUp;
        }
        barPointsFx = mBarPointsFx;
        shownNeededFx = mShownPointsNeeded << 0xc;
        mPointsBarRate = (((s64) barPointsFx << 0xc) / shownNeededFx);
    }
    if (mEarnedPoints == 0) {
        mShownPoints = mResultPoints;
    } else {
        mShownPoints = mResultPoints - mEarnedPoints + (mCountedPointsFx >> 0xc);
    }
// true is CAPTURE_POINT_COUNT_LEVEL_UP, false CAPTURE_POINT_COUNT_RUNNING
    return hasLeveledUp != FALSE;
}
