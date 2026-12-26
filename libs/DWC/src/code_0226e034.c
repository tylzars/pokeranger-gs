#include "code_0226e034.h"
#include "code_02078944.h"

void *DWCi_AC_GetMemPtr(u32 name);
extern const u8 WCM_Bssid_Any[];
extern const u8 WCM_Essid_Any[];
void ScanStart(const u8 *bssid, const u8 *essid, s32 channel, u32 mode);

void DWCi_AC_SearchReStart(u32 phase) {
    ACWORK *work;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    switch (phase) {
        case AC_PHASE_SEARCH_AROUND:
            work->mTimeOut = OS_GetTick();
            ScanStart(WCM_Bssid_Any, WCM_Essid_Any, work->mSearchChannel, 0x200000);
            break;
        case AC_PHASE_SEARCH_DIFFER_CHANNEL:
            work->mTimeOut = OS_GetTick();
            ScanStart(work->mBssDesc[work->mSearchListNo].mBssid, work->mBssDesc[work->mSearchListNo].mSsid,
                      work->mBssDesc[work->mSearchListNo].mChannel - 1, 0x300000);
            break;
        case AC_PHASE_SEARCH_STEALTH:
            work->mTimeOut = OS_GetTick();
            ScanStart(WCM_Bssid_Any, work->mSearchList[work->mSearchListNo].mSsid, work->mSearchChannel, 0x300000);
            break;
    }
}
