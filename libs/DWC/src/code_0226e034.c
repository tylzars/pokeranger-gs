#include "code_0226e034.h"
#include "code_02078944.h"

void *func_ov004_0226c8c8(u32 name);
extern const u8 WCM_Bssid_Any[];
extern const u8 WCM_Essid_Any[];
void ScanStart(const u8 *bssid, const u8 *essid, s32 channel, u32 mode);

void func_ov004_0226e034(u32 phase) {
    ACWORK *v1;

    v1 = func_ov004_0226c8c8(AC_MEM_WORK);
    switch (phase) {
        case AC_PHASE_SEARCH_AROUND:
            v1->mTimeOut = OS_GetTick();
            ScanStart(WCM_Bssid_Any, WCM_Essid_Any, v1->mSearchChannel, 0x200000);
            break;
        case AC_PHASE_SEARCH_DIFFER_CHANNEL:
            v1->mTimeOut = OS_GetTick();
            ScanStart(v1->mBssDesc[v1->mSearchListNo].mBssid, v1->mBssDesc[v1->mSearchListNo].mSsid,
                      v1->mBssDesc[v1->mSearchListNo].mChannel - 1, 0x300000);
            break;
        case AC_PHASE_SEARCH_STEALTH:
            v1->mTimeOut = OS_GetTick();
            ScanStart(WCM_Bssid_Any, v1->mSearchList[v1->mSearchListNo].mSsid, v1->mSearchChannel, 0x300000);
            break;
    }
}
