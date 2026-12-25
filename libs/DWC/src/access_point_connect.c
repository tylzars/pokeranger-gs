#include "access_point_connect.h"

s32 DWCi_AC_CheckNintendoSSID(WMBssDesc *bssdesc);
int func_02090acc(const char *left, const char *right, u32 count);
u32 func_ov004_0226da84(WMBssDesc *bssDesc);

u8 GetConnectType(ACWORK *work) {
    WMBssDesc *bssDesc;
    s32 apType;
    s32 searchIndex;
    s32 matchCount;

    bssDesc = &work->mBssDesc[work->mConnectNo];
    apType = 0;
    if (work->mDuplicateFlag == 0) {
        matchCount = apType;
        if (bssDesc->mSsidLength == 0x20) {
            apType = DWCi_AC_CheckNintendoSSID(bssDesc);
            if (apType > 0) {
                matchCount++;
            } else {
                apType = 0;
            }
        } else if (bssDesc->mSsidLength == 8) {
            apType = func_ov004_0226da84(bssDesc);
            if (apType != 0) {
                matchCount++;
            } else {
                apType = 0;
            }
        }
        for (searchIndex = 0; searchIndex < work->mSearchListNum; searchIndex++) {
            if (bssDesc->mSsidLength == work->mSearchList[searchIndex].mSsidLength &&
                func_02090acc(bssDesc->mSsid, work->mSearchList[searchIndex].mSsid,
                        bssDesc->mSsidLength) == 0) {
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
