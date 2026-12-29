#include "access_point_connect.h"
#include "freespot_check.h"
#include "string_concatenate_and_compare.h"
#include "nintendo_ssid_check.h"

u8 GetConnectType(ACWORK *work) {
    WMBssDesc *bssDesc;
    s32 apType;
    s32 searchIndex;
    s32 matchCount;

    bssDesc = &work->mBssDesc[work->mConnectNo];
    apType = 0;
    if (work->mDuplicateFlag == 0) {
        matchCount = apType;
        if (bssDesc->mSsidLength == WIRELESS_SSID_MAX_LENGTH) {
            apType = DWCi_AC_CheckNintendoSSID(bssDesc);
            if (apType > 0) {
                matchCount++;
            } else {
                apType = 0;
            }
        } else if (bssDesc->mSsidLength == 8) {
            apType = DWCi_AC_CheckFreespot(bssDesc);
            if (apType != 0) {
                matchCount++;
            } else {
                apType = 0;
            }
        }
        for (searchIndex = 0; searchIndex < work->mSearchListNum; searchIndex++) {
            if (bssDesc->mSsidLength == work->mSearchList[searchIndex].mSsidLength &&
                strncmp(bssDesc->mSsid, work->mSearchList[searchIndex].mSsid, bssDesc->mSsidLength) == 0) {
                if (matchCount == 0) {
                    apType = work->mSearchList[searchIndex].mApType;
                } else {
                    work->mSearchList[searchIndex].mDuplicateMatch = 1;
                    work->mDuplicateFlag = 1;
                }
                matchCount++;
            }
        }
    } else {
        searchIndex = apType;
        matchCount = apType;
        for (; searchIndex < work->mSearchListNum; searchIndex++) {
            if (work->mSearchList[searchIndex].mDuplicateMatch == 1) {
                if (matchCount == 0) {
                    work->mSearchList[searchIndex].mDuplicateMatch = 0;
                    apType = work->mSearchList[searchIndex].mApType;
                }
                matchCount++;
            }
        }
        if (matchCount == 1) {
            work->mDuplicateFlag = 0;
        }
    }
    return apType;
}
