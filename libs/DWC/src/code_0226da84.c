#include "types.h"
#include "code_02090988.h"
#include "search_list_build.h"
#include "code_02079d64.h"
#include "code_0226da84.h"

extern const u8 data_ov004_022acb30[];
extern const u8 data_ov004_022acb38[];
extern const u8 data_ov004_022acb40[];
extern u8 data_ov004_022b0160[];

struct Unkov004_0226da84Z {
    /* 000 */ s32 pad_00[835];
    /* d0c */ u8 mUnk_d0c;
};

struct Unkov004_0226da84Z *DWCi_AC_GetMemPtr();

const u8 data_ov004_022acb30[8] = {0x57, 0x61, 0x79, 0x70, 0x6f, 0x72, 0x74, 0x32};
const u8 data_ov004_022acb38[8] = {0x46, 0x52, 0x45, 0x45, 0x53, 0x50, 0x4f, 0x54};
const u8 data_ov004_022acb40[12] = "NINTENDOWFC";
u8 data_ov004_022b0160[9] = "NWCUSBAP";

s32 DWCi_AC_CheckFreespot(s32 a0) {
    s32 v1;

    v1 = (u32) (DWCi_AC_GetMemPtr(0x10)->mUnk_d0c << 0x1c) >> 0x1c;
    if ((v1 == 0 || v1 == 6) && strncmp(a0 + 0xc, (u8 *) data_ov004_022acb38, 8) == 0) {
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
        MI_CpuCopy8(data_ov004_022acb38, list->mSsid, 8);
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
        MI_CpuCopy8(data_ov004_022b0160, list->mSsid, 8);
        list->mSsidLength = 8;
        list->mApType = AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID;
        num++;
        list++;
    }
    if (work->mConnectType == AUTO_CONNECT_TYPE_ANY || work->mConnectType == AUTO_CONNECT_TYPE_WAYPORT2_SSID) {
        MI_CpuCopy8(data_ov004_022acb30, list->mSsid, 8);
        list->mSsidLength = 8;
        list->mApType = AUTO_CONNECT_AP_TYPE_WAYPORT2_SSID;
        num++;
        list++;
    }
    if (work->mConnectType == AUTO_CONNECT_TYPE_ANY || work->mConnectType == AUTO_CONNECT_TYPE_NINTENDOWFC_SSID) {
        MI_CpuCopy8(data_ov004_022acb40, list->mSsid, 0xb);
        list->mSsidLength = 0xb;
        list->mApType = AUTO_CONNECT_AP_TYPE_NINTENDOWFC_SSID;
        num++;
    }
    return num;
}
