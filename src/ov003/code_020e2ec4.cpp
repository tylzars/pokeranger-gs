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

void CCapturePlayer::OnPokemonCaptured(CCapturePokemon *a1) {
    u32 v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 t5;

    AddEarnedPoints(a1->mUnk_248->mUnk_34);
    v1 = a1->mUnk_23e;
    if (mStats.mUnk_4f < v1) {
        mStats.mUnk_4f = v1;
    }
    v3 = a1->mUnk_24c->mBrowserNumber;
    for (s32 v2 = 0; v2 < 8; v2++) {
        if (v3 == mStats.mUnk_00[v2].mX) {
            mStats.mUnk_00[v2].mY++;
            break;
        }
        if (mStats.mUnk_00[v2].mX == 0) {
            mStats.mUnk_00[v2].mX = v3;
            mStats.mUnk_00[v2].mY = 1;
            break;
        }
    }
    v6 = mCaptureRecovery;
    t5 = func_v2();
    v7 = t5 + v6;
    if (v7 > func_v4()) {
        v7 = func_v4();
    }
    SetGaugeValueAndShow(v7 & 0xff);
}

void CCapturePlayer::AddEarnedPoints(s32 a1) {
    mEarnedPoints += a1;
}

void CCapturePlayer::InitResultValues() {
    s32 v2;
    struct LevelRow *v3;
    struct LevelRow *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v11;
    s32 v12;

    s32 v1 = mUnk_08;
    if (v1 == 0x63) {
        mNewLevel = 0x63;
        mNewLevelPoints = 0;
        mNewPointsNeeded = 1;
        mPowerGain = 0;
        mGaugeMaxGain = 0;
        mIsLevelUp = FALSE;
        mPointsBarRate = 0x1000;
        return;
    }
    v2 = mEarnedPoints + mUnk_04;
    v3 = gLevelTable.GetEntry(v1);
    mGaugeMaxBonus = func_v4() - v3->mGaugeMax;
    v4 = gLevelTable.GetEntry(v1);
    v5 = v4->mPointsNeeded;
    v6 = 0;
    while (v2 >= v5) {
        v6 = 1;
        v1 = (v1 + 1) & 0xff;
        v2 -= v5;
        v4++;
        if (v1 == 0x63) {
            v5 = 1;
            v2 = 0;
            break;
        }
        v5 = v4->mPointsNeeded;
    }
    mResultPoints = mEarnedPoints;
    mNewLevel = v1;
    mNewLevelPoints = v2;
    mNewPointsNeeded = v5;
    mPowerGain = v4->mUnk_06 - v3->mUnk_06;
    mGaugeMaxGain = v4->mGaugeMax - v3->mGaugeMax;
    mIsLevelUp = v6;
    mShownLevelUps = 0;
    mShownPoints = 0;
    mShownPointsNeeded = v3->mPointsNeeded;
    mShownPowerGain = 0;
    mShownGaugeMaxGain = 0;
    mBarPointsFx = mUnk_04 * 0x1000;
    mCountedPointsFx = 0;
    v7 = mBarPointsFx;
    v8 = mShownPointsNeeded * 0x1000;
    mPointsBarRate = (((s64) v7 * 0x1000) / v8);
    v9 = mShownPointsNeeded * 0x1000;
    mPointsPerFrameFx = (((s64) v9 << 0xc) / 0x20000);
    v11 = mShownPointsNeeded - mUnk_04;
    v12 = mEarnedPoints >= v11 ? mEarnedPoints - v11 : -1;
    mOverflowPoints = v12;
    mUnk_04 = mNewLevelPoints;
    mIsSkipRequested = FALSE;
    mIsResultDone = FALSE;
}

void CCapturePlayer::SkipPointCount() {
    struct LevelRow *v1;
    CPlayerGauge *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    gLevelTable.GetEntry(mUnk_08);
    mUnk_08 = mNewLevel;
    mUnk_04 = mNewLevelPoints;
    v1 = gLevelTable.GetEntry(mUnk_08);
    if (mIsLevelUp != FALSE) {
        func_v5((v1->mGaugeMax + mGaugeMaxBonus) & 0xff);
        v3 = func_v4();
        v2 = mGauge;
        v2->mGaugeMax = v3;
        v2->mMaxDigits.SetNumber(v3, TRUE);
        SetGaugeValueAndShow(func_v4());
    }
    mShownLevelUps = (mIsLevelUp != FALSE) & 0xff;
    mShownPoints = mResultPoints;
    mShownPointsNeeded = mNewPointsNeeded;
    mShownPowerGain = mPowerGain;
    mShownGaugeMaxGain = mGaugeMaxGain;
    v5 = mNewLevelPoints << 0xc;
    mBarPointsFx = v5;
    v6 = mShownPointsNeeded << 0xc;
    mPointsBarRate = (((s64) v5 << 0xc) / v6);
    if (mUnk_08 == 0x63) {
        mPointsBarRate = 0x1000;
    }
}

s32 CCapturePlayer::UpdatePointCount() {
    s32 v1;
    s32 v2;
    struct LevelRow *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct LevelRow *v10;
    s32 v11;
    CPlayerGauge *v12;
    u32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = mUnk_08;
    if (v1 == 0x63) {
        return 2;
    }
    if (mEarnedPoints == 0) {
        return 2;
    }
    v2 = 0;
    v3 = gLevelTable.GetEntry(v1);
    if (mOverflowPoints >= 0) {
        mBarPointsFx = mBarPointsFx + mPointsPerFrameFx;
        mCountedPointsFx = mCountedPointsFx + mPointsPerFrameFx;
        v6 = mShownPointsNeeded;
        v7 = mBarPointsFx;
        v8 = v6 * 0x1000;
        if (v7 >= v6 << 0xc) {
            mBarPointsFx = 0;
            mCountedPointsFx = 0;
            v2 = 1;
            v9 = mUnk_08 + 1;
            mUnk_08 = v9;
            v10 = gLevelTable.GetEntry(v9 & 0xff);
            func_v5((v10->mGaugeMax + mGaugeMaxBonus) & 0xff);
            v11 = func_v4();
            v12 = mGauge;
            v12->mGaugeMax = v11;
            v12->mMaxDigits.SetNumber(v11, v2);
            SetGaugeValueAndShow(func_v4());
            mShownLevelUps = mShownLevelUps + 1;
            mShownPointsNeeded = v10->mPointsNeeded;
            mShownPowerGain = mShownPowerGain + (u16) (v10->mUnk_06 - v3->mUnk_06);
            mShownGaugeMaxGain = mShownGaugeMaxGain + (u16) (v10->mGaugeMax - v3->mGaugeMax);
            v13 = mOverflowPoints;
            mEarnedPoints = v13;
            v14 = mShownPointsNeeded;
            v15 = v13 > v14 ? v13 - v14 : -1;
            mOverflowPoints = v15;
            v16 = mShownPointsNeeded << 0xc;
            mPointsPerFrameFx = (((s64) v16 << 0xc) / 0x20000);
            mPointsBarRate = 0x1000;
        } else {
            mPointsBarRate = (((s64) v7 << 0xc) / v8);
        }
    } else {
        mBarPointsFx = mBarPointsFx + mPointsPerFrameFx;
        mCountedPointsFx = mCountedPointsFx + mPointsPerFrameFx;
        v17 = mNewLevelPoints;
        v18 = v17 << 0xc;
        if (mBarPointsFx >= v17 << 0xc) {
            mBarPointsFx = v18;
            mEarnedPoints = v2;
        }
        v19 = mBarPointsFx;
        v20 = mShownPointsNeeded << 0xc;
        mPointsBarRate = (((s64) v19 << 0xc) / v20);
    }
    if (mEarnedPoints == 0) {
        mShownPoints = mResultPoints;
    } else {
        mShownPoints = mResultPoints - mEarnedPoints + (mCountedPointsFx >> 0xc);
    }
    return v2 != 0;
}
