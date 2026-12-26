#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_02090988.h"
#include "code_0226ddf8.h"
#include "code_0226ccd0.h"
#include "code_0226cde0.h"
#include "code_0226c980.h"

struct Unkov004_022ef340_2 {
    /* 00 */ struct Unkov004_022f464c *mUnk_00;
    /* 04 */ struct Unkov004_022f464c *mUnk_04;
    /* 08 */ struct Unkov004_022f464c *mUnk_08;
    /* 0c */ struct Unkov004_0226c210B *mUnk_0c;
    /* 10 */ struct Unkov004_022f464c *mUnk_10;
};

s32 func_ov004_0226c740();

void FreeDisused(void) {
    func_ov004_0226c740(8, data_ov004_022ef340.mUnk_08, 0xc);
    func_ov004_0226c740(0x10, data_ov004_022ef340.mUnk_10, 0xd18);
}

s32 CheckDuplicate(void) {
    u8 v4;
    u32 v3;
    ACWORK *v1;
    u8 *v2;
    u8 v5;

    v1 = (ACWORK *) data_ov004_022ef340.mUnk_10;
    v2 = v1->mBssDesc[0].mBssid;
    v3 = v1->mConnectNo;
    v2 += v3 * 0xc0;
    if (v1->mConnectApType >= AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID) {
        return 1;
    }
    for (v4 = 0, v5 = v1->mFindListNum; v4 < v5; v4++) {
        if (v4 != v3) {
            if (v1->mFindList[v4].mApType < AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID) {
                if (strncmp(v2, v1->mBssDesc[v4].mBssid, v1->mBssDesc[v4].mSsidLength) == 0) {
                    return 2;
                }
            }
        }
    }
    return 1;
}

s32 DWCi_AC_GetMemPtr();

void DWCi_AC_GetBeacon(WMBssDesc *a0) {
    s32 v3;
    u8 v4;
    ACHOLD *v2;
    ACWORK *v1;

    v3 = -1;
    v1 = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    v2 = DWCi_AC_GetMemPtr(AC_MEM_HOLD);
    v2->mBeaconReceived = 1;
    switch (DWCi_AC_GetPhase()) {
        case 3:
            v4 = v1->mSearchChannel;
            if (a0->mSsidLength == 0 || a0->mSsid[0] == 0) {
                DWCi_AC_SetStealthChannel(a0->mChannel);
            } else if (a0->mSsidLength == 1 && a0->mSsid[0] == 0x20) {
                DWCi_AC_SetStealthChannel(a0->mChannel);
                v3 = CompareList(a0, v1->mSearchListNum, v1->mSearchList);
            } else {
                v3 = CompareList(a0, v1->mSearchListNum, v1->mSearchList);
            }
            break;
        case 4:
            v4 = v1->mBssDesc[v1->mSearchListNo].mChannel - 1;
            v3 = FindApTypeBySsid(a0, v1);
            if (v3 >= 0) {
                v1->mFindList[v1->mSearchListNo].mUnk_03_7 = 1;
            }
            break;
        case 5:
            v4 = v1->mSearchChannel;
            v3 = CompareList(a0, 1, v1->mSearchList + v1->mSearchListNo);
            if (v3 >= 0) {
                v1->mSearchList[v1->mSearchListNo].mBeaconReceived = 1;
            }
            break;
        default:
            return;
    }
    if (v3 >= 0) {
        SortList(AddList(v3, a0, v4, v1), v1);
    }
}
