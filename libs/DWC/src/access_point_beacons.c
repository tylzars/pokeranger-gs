#include "ov004/inet_heap.h"
#include "string_concatenate_and_compare.h"
#include "access_point_retry_and_stealth_channel.h"
#include "nintendo_ssid_check.h"
#include "access_point_type_list.h"
#include "access_point_phase_get.h"
#include "access_point_beacons.h"
#include "access_point_manager.h"

void FreeDisused(void) {
    DWCi_AC_Free(AC_MEM_NETCHECK, gAutoConnectMemoryBlocks.mNetcheckParam, 0xc);
    DWCi_AC_Free(AC_MEM_WORK, gAutoConnectMemoryBlocks.mWork, 0xd18);
}

s32 CheckDuplicate(void) {
    u8 index;
    u32 connectNo;
    ACWORK *work;
    u8 *chosenBssid;
    u8 findListNum;

    work = gAutoConnectMemoryBlocks.mWork;
    chosenBssid = work->mBssDesc[0].mBssid;
    connectNo = work->mConnectNo;
    chosenBssid += connectNo * 0xc0;
    if (work->mConnectApType >= AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID) {
        return 1;
    }
    for (index = 0, findListNum = work->mFindListNum; index < findListNum; index++) {
        if (index != connectNo) {
            if (work->mFindList[index].mApType < AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID) {
                if (strncmp(chosenBssid, work->mBssDesc[index].mBssid, work->mBssDesc[index].mSsidLength) == 0) {
                    return 2;
                }
            }
        }
    }
    return 1;
}

void DWCi_AC_GetBeacon(WMBssDesc *bssdesc) {
    s32 type;
    u8 channel;
    ACHOLD *hold;
    ACWORK *work;

    type = -1;
    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    hold = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    hold->mBeaconReceived = 1;
    switch (DWCi_AC_GetPhase()) {
        case AC_PHASE_SEARCH_AROUND:
            channel = work->mSearchChannel;
            if (bssdesc->mSsidLength == 0 || bssdesc->mSsid[0] == 0) {
                DWCi_AC_SetStealthChannel(bssdesc->mChannel);
            } else if (bssdesc->mSsidLength == 1 && bssdesc->mSsid[0] == 0x20) {
                DWCi_AC_SetStealthChannel(bssdesc->mChannel);
                type = CompareList(bssdesc, work->mSearchListNum, work->mSearchList);
            } else {
                type = CompareList(bssdesc, work->mSearchListNum, work->mSearchList);
            }
            break;
        case AC_PHASE_SEARCH_DIFFER_CHANNEL:
            channel = work->mBssDesc[work->mSearchListNo].mChannel - 1;
            type = FindApTypeBySsid(bssdesc, work);
            if (type >= 0) {
                work->mFindList[work->mSearchListNo].mSkipSearch = 1;
            }
            break;
        case AC_PHASE_SEARCH_STEALTH:
            channel = work->mSearchChannel;
            type = CompareList(bssdesc, 1, work->mSearchList + work->mSearchListNo);
            if (type >= 0) {
                work->mSearchList[work->mSearchListNo].mBeaconReceived = 1;
            }
            break;
        default:
            return;
    }
    if (type >= 0) {
        SortList(AddList(type, bssdesc, channel, work), work);
    }
}
