#include "code_0226ccd0.h"

int strncmp(const char *left, const char *right, u32 count);
BOOL DWCi_AC_CheckNintendoUsbAP(const u8 *ssid);
void *DWCi_AC_GetMemPtr(u32 name);
BOOL DWCi_AC_CheckNintendoShopAP(const u8 *ssid);

s32 DWCi_AC_CheckNintendoSSID(WMBssDesc *bssdesc) {
    ACWORK *work;
    u8 nintendoFlag;

    work = DWCi_AC_GetMemPtr(AC_MEM_WORK);
    if (work->mConnectType == AUTO_CONNECT_TYPE_ANY || work->mConnectType == AUTO_CONNECT_TYPE_NWCUSBAP_SSID) {
        nintendoFlag = bssdesc->mCapaInfo >> 4 & 1;
        if (nintendoFlag == 1) {
            if (DWCi_AC_CheckNintendoUsbAP(bssdesc->mSsid) == TRUE) {
                return AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID;
            }
        }
    }
    if (work->mConnectType == AUTO_CONNECT_TYPE_ANY || work->mConnectType == AUTO_CONNECT_TYPE_NDWCSHAP_SSID_PREFIX) {
        nintendoFlag = bssdesc->mCapaInfo >> 4 & 1;
        if (nintendoFlag == 1) {
            if (DWCi_AC_CheckNintendoShopAP(bssdesc->mSsid) == TRUE) {
                return AUTO_CONNECT_AP_TYPE_NDWCSHAP_SSID_PREFIX;
            }
        }
    }
    return -1;
}

s32 CompareList(WMBssDesc *bssdesc, s32 num, ACSL *list) {
    s32 listIndex;
    s32 checkResult;
    u16 ssidLength;

    if (bssdesc->mSsidLength == 0x20) {
        checkResult = DWCi_AC_CheckNintendoSSID(bssdesc);
        if (checkResult > 0) {
            return checkResult;
        }
    }
    listIndex = 0;
    if (num > 0) {
        ssidLength = bssdesc->mSsidLength;
        do {
            if ((u8) ssidLength == list->mSsidLength) {
                if (strncmp(bssdesc->mSsid, list->mSsid, ssidLength) == 0) {
                    return list->mApType;
                }
            }
            list++;
            listIndex++;
        } while (listIndex < num);
    }
    return -1;
}
