#include "code_0226e250.h"
#include "code_02078944.h"
#include "code_0226e498.h"
#include "types.h"
#include "code_0226ddf8.h"
#include "code_0226e680.h"

void ScanStart(const u8 *bssid, const u8 *essid, s32 channel, u32 mode);

u32 SearchDifferChannel(ACWORK *work) {
    if ((OS_GetTick() - work->mTimeOut) * 64 / 0x82ea >= 0x96 || work->mFindList[work->mSearchListNo].mUnk_03_7 == 1) {
        work->mFindList[work->mSearchListNo].mUnk_03_7 = 1;
        for (; work->mSearchListNo < work->mFindListNum; work->mSearchListNo++) {
            if (!work->mFindList[work->mSearchListNo].mUnk_03_7) {
                break;
            }
        }
        if (work->mFindListNum <= work->mSearchListNo) {
            work->mSearchListNo = 0;
            return NextSearchCheck(work, AC_PHASE_SEARCH_DIFFER_CHANNEL);
        }
        work->mTimeOut = OS_GetTick();
        ScanStart(work->mBssDesc[work->mSearchListNo].mBssid, work->mBssDesc[work->mSearchListNo].mSsid,
                  work->mBssDesc[work->mSearchListNo].mChannel - 1, 0x300000);
    }
    return AC_PHASE_SEARCH_DIFFER_CHANNEL;
}

extern const u8 WCM_Bssid_Any[];

u32 SearchStealth(ACWORK *work) {
    if ((OS_GetTick() - work->mTimeOut) * 64 / 0x82ea >= 0x96 ||
        work->mSearchList[work->mSearchListNo].mBeaconReceived == 1) {
        work->mSearchList[work->mSearchListNo].mBeaconReceived = 0;
        work->mSearchListNo++;
        if (work->mSearchListNum <= work->mSearchListNo) {
            work->mCount++;
            work->mSearchListNo = 0;
            work->mSearchChannel = DWCi_AC_GetStealthChannel(work->mCount);
        }
        if (work->mSearchChannel < 0) {
            work->mCount = 0;
            return NextSearchCheck(work, AC_PHASE_SEARCH_STEALTH);
        }
        work->mTimeOut = OS_GetTick();
        ScanStart(WCM_Bssid_Any, work->mSearchList[work->mSearchListNo].mSsid, work->mSearchChannel, 0x300000);
    }
    return AC_PHASE_SEARCH_STEALTH;
}
