#include "ov003/code_020f26f4.h"
#include "ov003/code_020edb9c.h"
#include "unk_plain_types.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_0205787c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_02013b3c.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov002/code_020d6408.h"
#include "unk_virtuals.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020eb170.h"
#include "main/code_020528fc.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "main/code_02012214.h"
#include "main/code_02057ec8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020de234.h"
#include "ov003/code_020deddc.h"
#include "main/code_0206149c.h"
#include "main/code_02059f14.h"
#include "ov002/code_02119a50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02045bb4.h"
#include "main/code_0204d88c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f3408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020e54e4.h"
#include "main/code_02001000.h"
#include "main/code_02010000.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e6140.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_02022000.h"
#include "main/code_02044308.h"
#include "main/code_0205dd9c.h"
#include "main/code_02041f14.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov002/code_0211b408.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "fixed_arctangent.h"
#include "ov003/code_021198c8.h"
#include "main/code_020596a0.h"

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
