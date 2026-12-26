#include "types.h"
#include "code_02079d64.h"
#include "code_0226ebe8.h"
#include "code_0226c57c.h"
#include "code_0226ccd0.h"
#include "code_0226d5b8.h"

void DWCi_AC_GetNintendoUSBWepKey();

u32 FillApWepKey(struct ACWORK *work, u32 type, WCMWepDesc *wepKey) {
    DWCMemPage *userInfo;

    userInfo = work->mUserInfo;
    switch (type) {
        case AUTO_CONNECT_AP_TYPE_USER_FIRST_SSID + 2:
            userInfo++;
        case AUTO_CONNECT_AP_TYPE_USER_FIRST_SSID + 1:
            userInfo++;
        case AUTO_CONNECT_AP_TYPE_USER_FIRST_SSID:
            wepKey->mMode = userInfo->mWepMode;
            MI_CpuCopy8(userInfo->mWepKeys, wepKey->mKey, 0x10);
            break;
        case AUTO_CONNECT_AP_TYPE_USER_SECOND_SSID + 2:
            userInfo++;
        case AUTO_CONNECT_AP_TYPE_USER_SECOND_SSID + 1:
            userInfo++;
        case AUTO_CONNECT_AP_TYPE_USER_SECOND_SSID:
            wepKey->mMode = AP_WEP_MODE_KEY_5_BYTES;
            MI_CpuCopy8(userInfo->mWep2Keys, wepKey->mKey, sizeof(userInfo->mWep2Keys[0]));
            break;
        case AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID:
            wepKey->mMode = AP_WEP_MODE_KEY_13_BYTES;
            DWCi_AC_GetNintendoUSBWepKey(work->mBssDesc[work->mConnectNo].mSsid, wepKey->mKey);
            break;
        case AUTO_CONNECT_AP_TYPE_NDWCSHAP_SSID_PREFIX:
            wepKey->mMode = AP_WEP_MODE_KEY_13_BYTES;
            DWCi_AC_GetNintendoShopWepKey(work->mBssDesc[work->mConnectNo].mSsid, wepKey->mKey);
            break;
        case AUTO_CONNECT_AP_TYPE_FREESPOT_SSID:
        case AUTO_CONNECT_AP_TYPE_WAYPORT2_SSID:
            break;
    }
    if (wepKey->mMode != 0) {
        return 1;
    }
    return 0;
}
