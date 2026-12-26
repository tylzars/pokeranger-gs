#include "code_0226d8e0.h"
#include "types.h"
#include "code_0226d9f0.h"
#include "mi_memory.h"
#include "code_02090988.h"
#include "search_list_build.h"
#include "code_02079d64.h"
#include "code_0226da84.h"

struct Unkov004_0226d8e0 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0xb];
    /* 22 */ u8 mUnk_22;
};

s32 GetNotFoundInet(struct Unkov004_0226d8e0 *a0) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_22;
    v2 = a0->mUnk_16;
    if (v1 == 0) {
        v1 = a0->mUnk_15;
    }
    if (v2 < 0xa) {
        v3 = a0->mUnk_14;
        if (v3 == 3) {
            return 0xffff3864 - v1;
        }
        if (v3 != 4) {
            return 0xffff379c - v1;
        }
        return -0xc800 - v1;
    }
    if (v2 < 0xd) {
        return 0xffff34e0 - v1;
    }
    v4 = a0->mUnk_10;
    if (v4 == 0) {
        return 0xffff3cb0 - v1;
    }
    if (v4 == -1) {
        return 0xffff347c - v1;
    }
    if (v4 == -2) {
        return 0xffff3418 - v1;
    }
    if (v4 == -3) {
        return 0xffff33b4 - v1;
    }
    if (v4 == -4) {
        return 0xffff30f8 - v1;
    }
    if (v4 == -5) {
        return 0xffff3094 - v1;
    }
    if (v4 == -6) {
        v4 = 0xffff3030 - v1;
    }
    return v4;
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

extern const u8 data_ov004_022acb30[];
extern const u8 data_ov004_022acb38[];
extern const u8 data_ov004_022acb40[];
extern u8 data_ov004_022b0160[];

struct Unkov004_0226da84Z {
    /* 000 */ s32 pad_00[835];
    /* d0c */ u8 mUnk_d0c;
};

const u8 data_ov004_022acb30[8] = {0x57, 0x61, 0x79, 0x70, 0x6f, 0x72, 0x74, 0x32};
const u8 data_ov004_022acb38[8] = {0x46, 0x52, 0x45, 0x45, 0x53, 0x50, 0x4f, 0x54};
const u8 data_ov004_022acb40[12] = "NINTENDOWFC";
u8 data_ov004_022b0160[9] = "NWCUSBAP";

s32 DWCi_AC_CheckFreespot(s32 a0) {
    s32 v1;

    v1 = (u32) (((struct Unkov004_0226da84Z *) DWCi_AC_GetMemPtr(0x10))->mUnk_d0c << 0x1c) >> 0x1c;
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
