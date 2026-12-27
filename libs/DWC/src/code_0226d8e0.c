#include "code_0226d8e0.h"
#include "types.h"
#include "code_0226d9f0.h"
#include "mi_memory.h"
#include "code_02090988.h"
#include "search_list_build.h"
#include "code_02079d64.h"
#include "code_0226da84.h"

s32 GetNotFoundInet(ACHOLD *hold) {
    s32 typeOffset __attribute__((aligned(4)));
    u32 sequence;
    s32 endState;
    s32 returnCode;

    typeOffset = hold->mSpecifiedApType;
    sequence = hold->mEndSequence;
    if (typeOffset == 0) {
        typeOffset = hold->mEndType;
    }
    if (sequence < 0xa) {
        endState = hold->mEndState;
        if (endState == 3) {
            return 0xffff3864 - typeOffset;
        }
        if (endState != 4) {
            return 0xffff379c - typeOffset;
        }
        return -0xc800 - typeOffset;
    }
    if (sequence < 0xd) {
        return 0xffff34e0 - typeOffset;
    }
    returnCode = hold->mNetcheckReturnCode;
    if (returnCode == 0) {
        return 0xffff3cb0 - typeOffset;
    }
    if (returnCode == -1) {
        return 0xffff347c - typeOffset;
    }
    if (returnCode == -2) {
        return 0xffff3418 - typeOffset;
    }
    if (returnCode == -3) {
        return 0xffff33b4 - typeOffset;
    }
    if (returnCode == -4) {
        return 0xffff30f8 - typeOffset;
    }
    if (returnCode == -5) {
        return 0xffff3094 - typeOffset;
    }
    if (returnCode == -6) {
        returnCode = 0xffff3030 - typeOffset;
    }
    return returnCode;
}

u8 MakeAroundList(ACWORK *a0);
u8 MakeStealthList(ACWORK *a0);
u8 GetFirstSearchIndex(ACWORK *a0);
void *DWCi_AC_GetMemPtr(u32 name);
u8 MarkSkipSearchEntries(ACWORK *a0);

u8 DWCi_AC_MakeSearchList(u32 type) {
    ACWORK *work;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    switch (type) {
        case 0:
            MIi_CpuClear32(0, work->mSearchList, 0x144);
            work->mSearchListNum = MakeAroundList(work);
            break;
        case 1:
            work->mSearchListNum = MarkSkipSearchEntries(work);
            work->mSearchListNo = GetFirstSearchIndex(work);
            break;
        case 2:
            MIi_CpuClear32(0, work->mSearchList, 0x144);
            work->mSearchListNo = 0;
            work->mSearchListNum = MakeStealthList(work);
            break;
    }
    return work->mSearchListNum;
}

extern const u8 gWayportSsid[];
extern const u8 gFreespotSsid[];
extern const u8 gNintendoWfcSsid[];
extern u8 gNintendoUsbApSsid[];

const u8 gWayportSsid[8] = {0x57, 0x61, 0x79, 0x70, 0x6f, 0x72, 0x74, 0x32};
const u8 gFreespotSsid[8] = {0x46, 0x52, 0x45, 0x45, 0x53, 0x50, 0x4f, 0x54};
const u8 gNintendoWfcSsid[12] = "NINTENDOWFC";
u8 gNintendoUsbApSsid[9] = "NWCUSBAP";

s32 DWCi_AC_CheckFreespot(s32 bssDesc) {
    s32 connectType;

    connectType = ((ACWORK *) DWCi_AC_GetMemPtr(AC_MEM_WORK))->mConnectType;
    if ((connectType == 0 || connectType == 6) && strncmp(bssDesc + 0xc, gFreespotSsid, 8) == 0) {
        return 8;
    }
    return 0;
}

u8 MakeAroundList(ACWORK *work) {
    u8 num;
    ACSL *list;

    list = work->mSearchList;
    num = MakeUserList(work);
    list += num;
    if (work->mConnectType == AUTO_CONNECT_TYPE_ANY || work->mConnectType == AUTO_CONNECT_TYPE_FREESPOT_SSID) {
        MI_CpuCopy8(gFreespotSsid, list->mSsid, 8);
        list->mSsidLength = 8;
        list->mApType = AUTO_CONNECT_AP_TYPE_FREESPOT_SSID;
        num++;
    }
    return num;
}

u8 MakeStealthList(ACWORK *work) {
    u8 num;
    ACSL *list;

    list = work->mSearchList;
    num = MakeUserList(work);
    list += num;
    if (work->mConnectType == AUTO_CONNECT_TYPE_ANY || work->mConnectType == AUTO_CONNECT_TYPE_NWCUSBAP_SSID) {
        MI_CpuCopy8(gNintendoUsbApSsid, list->mSsid, 8);
        list->mSsidLength = 8;
        list->mApType = AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID;
        num++;
        list++;
    }
    if (work->mConnectType == AUTO_CONNECT_TYPE_ANY || work->mConnectType == AUTO_CONNECT_TYPE_WAYPORT2_SSID) {
        MI_CpuCopy8(gWayportSsid, list->mSsid, 8);
        list->mSsidLength = 8;
        list->mApType = AUTO_CONNECT_AP_TYPE_WAYPORT2_SSID;
        num++;
        list++;
    }
    if (work->mConnectType == AUTO_CONNECT_TYPE_ANY || work->mConnectType == AUTO_CONNECT_TYPE_NINTENDOWFC_SSID) {
        MI_CpuCopy8(gNintendoWfcSsid, list->mSsid, 0xb);
        list->mSsidLength = 0xb;
        list->mApType = AUTO_CONNECT_AP_TYPE_NINTENDOWFC_SSID;
        num++;
    }
    return num;
}
