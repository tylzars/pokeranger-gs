#include "code_0226e114.h"
#include "code_02078944.h"
#include "code_0226d9f0.h"
#include "code_0226e498.h"
#include "code_0226e680.h"

extern const u8 WCM_Bssid_Any[];
extern const u8 WCM_Essid_Any[];

u32 SearchStart(ACWORK *work) {
    work->mTimeOut = OS_GetTick();
    work->mSearchChannel = 0;
    work->mTimeOut = OS_GetTick();
    ScanStart(WCM_Bssid_Any, WCM_Essid_Any, work->mSearchChannel, 0x200000);
    return AC_PHASE_SEARCH_AROUND;
}

u32 SearchAround(ACWORK *work) {
    if ((OS_GetTick() - work->mTimeOut) * 64 / 0x82ea >= 0x12c) {
        work->mSearchChannel += 2;
        if (work->mSearchChannel >= 0xd) {
            return NextSearchCheck(work, AC_PHASE_SEARCH_AROUND);
        }
        work->mTimeOut = OS_GetTick();
        ScanStart(WCM_Bssid_Any, WCM_Essid_Any, work->mSearchChannel, 0x200000);
    }
    return AC_PHASE_SEARCH_AROUND;
}

u32 SearchAround2ndLap(ACWORK *work) {
    work->mCount = 0;
    work->mAroundCount = work->mAroundCount + 1;
    DWCi_AC_MakeSearchList(AC_SEARCH_LIST_AROUND);
    work->mSearchChannel = 1;
    return AC_PHASE_SEARCH_AROUND;
}
