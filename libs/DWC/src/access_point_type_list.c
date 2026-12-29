#include "access_point_type_list.h"
#include "processor_copy_and_fill_loops.h"
#include "nintendo_ssid_check.h"
#include "mi_memory.h"
#include "string_concatenate_and_compare.h"

s32 FindApTypeBySsid(WMBssDesc *bssdesc, ACWORK *work) {
    s32 listIndex;
    s32 typeOrCount;
    u16 ssidLength;

    if (bssdesc->mSsidLength == WIRELESS_SSID_MAX_LENGTH) {
        typeOrCount = DWCi_AC_CheckNintendoSSID(bssdesc);
        if (typeOrCount > 0) {
            return typeOrCount;
        }
    }
    typeOrCount = work->mFindListNum;
    listIndex = 0;
    if (typeOrCount > 0) {
        ssidLength = bssdesc->mSsidLength;
        do {
            if (ssidLength == work->mBssDesc[listIndex].mSsidLength) {
                if (strncmp(bssdesc->mSsid, work->mBssDesc[listIndex].mSsid, ssidLength) == 0) {
                    return work->mFindList[listIndex].mApType;
                }
            }
            listIndex++;
        } while (listIndex < typeOrCount);
    }
    return -1;
}

s32 AddList(u32 type, WMBssDesc *bssdesc, u8 channel, ACWORK *work) {
    s32 findIndex;
    s32 found;
    u8 *entryBssid;
    s32 findListNum;

    found = -1;
    findIndex = 0;
    findListNum = work->mFindListNum;
    if (findListNum > 0) {
        entryBssid = work->mBssDesc[0].mBssid;
        do {
            if (bssdesc->mBssid[0] == entryBssid[0] && bssdesc->mBssid[1] == entryBssid[1] &&
                bssdesc->mBssid[2] == entryBssid[2] && bssdesc->mBssid[3] == entryBssid[3] &&
                bssdesc->mBssid[4] == entryBssid[4] && bssdesc->mBssid[5] == entryBssid[5]) {
                found = findIndex;
                break;
            }
            entryBssid += 0xc0;
            findIndex++;
        } while (findIndex < work->mFindListNum);
    }
    if (found == -1) {
        SetDataListTail(type, bssdesc, channel, work);
        if (work->mFindListNum < 10) {
            work->mFindListNum++;
        }
        found = 10;
    } else {
        UpDateList(found, bssdesc, channel, work);
    }
    return found;
}

void SetDataListTail(u8 type, WMBssDesc *bssdesc, u8 channel, ACWORK *work) {
    ACFL *tailFind;
    WMBssDesc *tailBss;
    u16 rssiWord;

    tailFind = &work->mFindList[10];
    tailBss = &work->mBssDesc[10];
    tailFind->mApType = type;
    rssiWord = bssdesc->mRssi;
    tailFind->mRssi = (rssiWord & 2) != 0 ? (u8) (rssiWord >> 2) : (u8) ((rssiWord >> 2) + 0x19);
    tailFind->mChannel = channel;
    MIi_CpuCopy32(bssdesc, tailBss, 0xc0);
}

void UpDateList(u32 listIndex, WMBssDesc *bssdesc, u8 channel, ACWORK *work) {
    ACFL *findEntry;
    WMBssDesc *bssEntry;
    u16 rssiWord;
    u8 rssiLevelByte;
    s32 rssiLevel;

    findEntry = &work->mFindList[listIndex];
    bssEntry = &work->mBssDesc[listIndex];
    rssiWord = bssdesc->mRssi;
    rssiLevel = (rssiWord & 2) != 0 ? (u8) (rssiWord >> 2) : (u8) ((rssiWord >> 2) + 0x19);
    rssiLevelByte = rssiLevel;
    if (rssiLevelByte > findEntry->mRssi) {
        findEntry->mRssi = rssiLevelByte;
        findEntry->mChannel = channel;
    }
    MIi_CpuCopy32(bssdesc, bssEntry, 0xc0);
}

void SortList(u32 listIndex, ACWORK *work) {
    s32 previousIndex;
    WMBssDesc swapBss;
    ACFL *findList;
    WMBssDesc *bssDescList;

    findList = work->mFindList;
    bssDescList = work->mBssDesc;
    for (previousIndex = listIndex - 1; previousIndex >= 0; previousIndex--) {
        ACFL swapFind;

        if (findList[listIndex].mRssi < findList[previousIndex].mRssi) {
            break;
        }
        MIi_CpuCopy32(&findList[previousIndex], &swapFind, 4);
        MIi_CpuCopy32(&findList[listIndex], &findList[previousIndex], 4);
        MIi_CpuCopy32(&swapFind, &findList[listIndex], 4);
        MIi_CpuCopy32(&bssDescList[previousIndex], &swapBss, 0xc0);
        MIi_CpuCopy32(&bssDescList[listIndex], &bssDescList[previousIndex], 0xc0);
        MIi_CpuCopy32(&swapBss, &bssDescList[listIndex], 0xc0);
        listIndex = previousIndex;
    }
    findList += 10;
    MIi_CpuClear32(0, findList, 4);
    MIi_CpuClear32(0, bssDescList + 10, 0xc0);
}
