#include "search_other_channel_and_stealth.h"
#include "search_progress_checks.h"
#include "access_point_retry_and_stealth_channel.h"
#include "scan_start.h"
#include "scan_parameter_edit.h"
#include "access_point_manager.h"

u32 SearchDifferChannel(ACWORK *work) {
    if ((OS_GetTick() - work->mTimeOut) * 64 / 0x82ea >= 0x96 ||
        work->mFindList[work->mSearchListNo].mSkipSearch == 1) {
        work->mFindList[work->mSearchListNo].mSkipSearch = 1;
        for (; work->mSearchListNo < work->mFindListNum; work->mSearchListNo++) {
            if (!work->mFindList[work->mSearchListNo].mSkipSearch) {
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
