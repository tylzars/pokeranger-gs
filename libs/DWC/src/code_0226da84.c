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

struct Unkov004_0226da84Z *func_ov004_0226c8c8();

const u8 data_ov004_022acb30[8] = {0x57, 0x61, 0x79, 0x70, 0x6f, 0x72, 0x74, 0x32};
const u8 data_ov004_022acb38[8] = {0x46, 0x52, 0x45, 0x45, 0x53, 0x50, 0x4f, 0x54};
const u8 data_ov004_022acb40[12] = "NINTENDOWFC";
u8 data_ov004_022b0160[12] = "NWCUSBAP";

s32 func_ov004_0226da84(s32 a0) {
    s32 v1;

    v1 = (u32) (func_ov004_0226c8c8(0x10)->mUnk_d0c << 0x1c) >> 0x1c;
    if ((v1 == 0 || v1 == 6) && func_02090acc(a0 + 0xc, (u8 *) data_ov004_022acb38, 8) == 0) {
        return 8;
    }
    return 0;
}

u8 func_ov004_0226dad0(ACWORK *a0) {
    u8 v1;
    ACSL *v2;

    v2 = a0->mSearchList;
    v1 = MakeUserList(a0);
    v2 += v1;
    if (a0->mConnectType == AUTO_CONNECT_TYPE_ANY || a0->mConnectType == AUTO_CONNECT_TYPE_FREESPOT_SSID) {
        MI_CpuCopy8(data_ov004_022acb38, v2->mSsid, 8);
        v2->mSsidLength = 8;
        v2->mApType = AUTO_CONNECT_AP_TYPE_FREESPOT_SSID;
        v1++;
    }
    return v1;
}

u8 func_ov004_0226db30(ACWORK *a0) {
    u8 v1;
    ACSL *v2;

    v2 = a0->mSearchList;
    v1 = MakeUserList(a0);
    v2 += v1;
    if (a0->mConnectType == AUTO_CONNECT_TYPE_ANY || a0->mConnectType == AUTO_CONNECT_TYPE_NWCUSBAP_SSID) {
        MI_CpuCopy8(data_ov004_022b0160, v2->mSsid, 8);
        v2->mSsidLength = 8;
        v2->mApType = AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID;
        v1++;
        v2++;
    }
    if (a0->mConnectType == AUTO_CONNECT_TYPE_ANY || a0->mConnectType == AUTO_CONNECT_TYPE_WAYPORT2_SSID) {
        MI_CpuCopy8(data_ov004_022acb30, v2->mSsid, 8);
        v2->mSsidLength = 8;
        v2->mApType = AUTO_CONNECT_AP_TYPE_WAYPORT2_SSID;
        v1++;
        v2++;
    }
    if (a0->mConnectType == AUTO_CONNECT_TYPE_ANY || a0->mConnectType == AUTO_CONNECT_TYPE_NINTENDOWFC_SSID) {
        MI_CpuCopy8(data_ov004_022acb40, v2->mSsid, 0xb);
        v2->mSsidLength = 0xb;
        v2->mApType = AUTO_CONNECT_AP_TYPE_NINTENDOWFC_SSID;
        v1++;
    }
    return v1;
}
