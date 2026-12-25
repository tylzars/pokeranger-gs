#include "types.h"
#include "code_0226ddf8.h"
#include "code_0226e498.h"
#include "code_0226e680.h"
#include "code_02078944.h"

extern const u8 WCM_Bssid_Any[];

u32 func_ov004_0226e378(ACWORK *work) {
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
