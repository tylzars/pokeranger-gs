#include "Capture/Player/CapturePlayer.h"
#include "Save/SaveData.h"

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
    if (level == CAPTURE_PLAYER_MAX_LEVEL) {
        mLevelUpValues.mNewLevel = CAPTURE_PLAYER_MAX_LEVEL;
        mLevelUpValues.mNewLevelPoints = 0;
        mLevelUpValues.mNewPointsNeeded = 1;
        mLevelUpValues.mPowerGain = 0;
        mLevelUpValues.mGaugeMaxGain = 0;
        mLevelUpValues.mIsLevelUp = FALSE;
        mLevelUpValues.mPointsBarRate = FIXED12_UNIT;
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
        if (level == CAPTURE_PLAYER_MAX_LEVEL) {
            pointsNeeded = 1;
            points = 0;
            break;
        }
        pointsNeeded = newRow->mPointsNeeded;
    }
    mLevelUpValues.mResultPoints = mEarnedPoints;
    mLevelUpValues.mNewLevel = level;
    mLevelUpValues.mNewLevelPoints = points;
    mLevelUpValues.mNewPointsNeeded = pointsNeeded;
    mLevelUpValues.mPowerGain = newRow->mPower - startRow->mPower;
    mLevelUpValues.mGaugeMaxGain = newRow->mGaugeMax - startRow->mGaugeMax;
    mLevelUpValues.mIsLevelUp = isLevelUp;
    mLevelUpValues.mShownLevelUps = 0;
    mLevelUpValues.mShownPoints = 0;
    mLevelUpValues.mShownPointsNeeded = startRow->mPointsNeeded;
    mLevelUpValues.mShownPowerGain = 0;
    mLevelUpValues.mShownGaugeMaxGain = 0;
    mBarPointsFx = mLevelPoints * FIXED12_UNIT;
    mCountedPointsFx = 0;
    pointsFx = mBarPointsFx;
    neededFx = mLevelUpValues.mShownPointsNeeded * FIXED12_UNIT;
    mLevelUpValues.mPointsBarRate = (((s64) pointsFx * FIXED12_UNIT) / neededFx);
    fullBarFx = mLevelUpValues.mShownPointsNeeded * FIXED12_UNIT;
// a full level of points takes 32 calls of UpdatePointCount
    mPointsPerFrameFx = (((s64) fullBarFx << 0xc) / 0x20000);
    pointsLeft = mLevelUpValues.mShownPointsNeeded - mLevelPoints;
    overflow = mEarnedPoints >= pointsLeft ? mEarnedPoints - pointsLeft : -1;
    mOverflowPoints = overflow;
    mLevelPoints = mLevelUpValues.mNewLevelPoints;
    mLevelUpValues.mIsSkipRequested = FALSE;
    mLevelUpValues.mIsResultDone = FALSE;
}

void CCapturePlayer::SkipPointCount() {
    struct LevelRow *row;
    CPlayerGauge *gauge;
    s32 gaugeMax;
    s32 unused;
    s32 pointsFx;
    s32 neededFx;

    gLevelTable.GetEntry(mLevel);
    mLevel = mLevelUpValues.mNewLevel;
    mLevelPoints = mLevelUpValues.mNewLevelPoints;
    row = gLevelTable.GetEntry(mLevel);
    if (mLevelUpValues.mIsLevelUp != FALSE) {
        SetGaugeMax((row->mGaugeMax + mGaugeMaxBonus) & 0xff);
        gaugeMax = GetGaugeMax();
        gauge = mGauge;
        gauge->mGaugeMax = gaugeMax;
        gauge->mMaxDigits.SetNumber(gaugeMax, TRUE);
        SetGaugeValueAndShow(GetGaugeMax());
    }
    mLevelUpValues.mShownLevelUps = (mLevelUpValues.mIsLevelUp != FALSE) & 0xff;
    mLevelUpValues.mShownPoints = mLevelUpValues.mResultPoints;
    mLevelUpValues.mShownPointsNeeded = mLevelUpValues.mNewPointsNeeded;
    mLevelUpValues.mShownPowerGain = mLevelUpValues.mPowerGain;
    mLevelUpValues.mShownGaugeMaxGain = mLevelUpValues.mGaugeMaxGain;
    pointsFx = mLevelUpValues.mNewLevelPoints << 0xc;
    mBarPointsFx = pointsFx;
    neededFx = mLevelUpValues.mShownPointsNeeded << 0xc;
    mLevelUpValues.mPointsBarRate = (((s64) pointsFx << 0xc) / neededFx);
    if (mLevel == CAPTURE_PLAYER_MAX_LEVEL) {
        mLevelUpValues.mPointsBarRate = FIXED12_UNIT;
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
    if (level == CAPTURE_PLAYER_MAX_LEVEL) {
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
        pointsNeeded = mLevelUpValues.mShownPointsNeeded;
        pointsFx = mBarPointsFx;
        neededFx = pointsNeeded * FIXED12_UNIT;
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
            mLevelUpValues.mShownLevelUps = mLevelUpValues.mShownLevelUps + 1;
            mLevelUpValues.mShownPointsNeeded = nextRow->mPointsNeeded;
            mLevelUpValues.mShownPowerGain = mLevelUpValues.mShownPowerGain + (u16) (nextRow->mPower - row->mPower);
            mLevelUpValues.mShownGaugeMaxGain =
                mLevelUpValues.mShownGaugeMaxGain + (u16) (nextRow->mGaugeMax - row->mGaugeMax);
            overflow = mOverflowPoints;
            mEarnedPoints = overflow;
            newNeeded = mLevelUpValues.mShownPointsNeeded;
            newOverflow = overflow > newNeeded ? overflow - newNeeded : -1;
            mOverflowPoints = newOverflow;
            fullBarFx = mLevelUpValues.mShownPointsNeeded << 0xc;
            mPointsPerFrameFx = (((s64) fullBarFx << 0xc) / 0x20000);
            mLevelUpValues.mPointsBarRate = FIXED12_UNIT;
        } else {
            mLevelUpValues.mPointsBarRate = (((s64) pointsFx << 0xc) / neededFx);
        }
    } else {
        mBarPointsFx = mBarPointsFx + mPointsPerFrameFx;
        mCountedPointsFx = mCountedPointsFx + mPointsPerFrameFx;
        finalPoints = mLevelUpValues.mNewLevelPoints;
        finalFx = finalPoints << 0xc;
        if (mBarPointsFx >= finalPoints << 0xc) {
            mBarPointsFx = finalFx;
            mEarnedPoints = hasLeveledUp;
        }
        barPointsFx = mBarPointsFx;
        shownNeededFx = mLevelUpValues.mShownPointsNeeded << 0xc;
        mLevelUpValues.mPointsBarRate = (((s64) barPointsFx << 0xc) / shownNeededFx);
    }
    if (mEarnedPoints == 0) {
        mLevelUpValues.mShownPoints = mLevelUpValues.mResultPoints;
    } else {
        mLevelUpValues.mShownPoints = mLevelUpValues.mResultPoints - mEarnedPoints + (mCountedPointsFx >> 0xc);
    }
// true is CAPTURE_POINT_COUNT_LEVEL_UP, false CAPTURE_POINT_COUNT_RUNNING
    return hasLeveledUp != FALSE;
}
