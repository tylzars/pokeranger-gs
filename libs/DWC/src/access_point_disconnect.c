#include "access_point_disconnect.h"
#include "cpu_byte_fill_copy.h"
#include "shop_and_usb_access_point_keys.h"
#include "nintendo_ssid_check.h"
#include "close_network.h"
#include "wireless_connection_manager.h"
#include "access_point_error_set.h"
#include "http_buffer_result_and_network_check.h"
#include "socket_api_cleanup.h"
#include "access_point_manager.h"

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
            MI_CpuCopy8(userInfo->mWepKeys, wepKey->mKey, sizeof(userInfo->mWepKeys[0]));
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

u32 DWCi_AC_CloseNetwork(u8 *phase) {
    u8 phaseValue;
    int result;
    phaseValue = *phase;
    if (phaseValue <= AC_PHASE_TEST_START) {
        result = DisConnectAP();
        if (result == 1) {
            *phase = 0;
            return 1;
        }
        if (result == -1) {
            *phase = AC_PHASE_END;
            return 1;
        }
    } else if (phaseValue == AC_PHASE_TEST_PROCESS) {
        DWC_Netcheck_Abort();
        DWC_Netcheck_Destroy();
        *phase = AC_PHASE_TEST_GET_IP;
    } else if ((phaseValue < AC_PHASE_END) && (result = CleanupSocketApi(), result == 1)) {
        *phase = AC_PHASE_TEST_START;
    }
    return 0;
}

s32 DisConnectAP(void) {
    switch (WCM_GetPhase()) {
        case WIFI_LINK_PHASE_NONE:
            return 1;
        case WIFI_LINK_PHASE_STOPPED:
            WCM_Finish();
            break;
        case WIFI_LINK_PHASE_READY:
            WCM_CleanupAsync();
            break;
        case WIFI_LINK_PHASE_SEARCHING:
            WCM_EndSearchAsync();
            break;
        case WIFI_LINK_PHASE_CONNECTED:
            WCM_DisconnectAsync();
            break;
        case WIFI_LINK_PHASE_ABORT_PENDING:
            WCM_TerminateAsync();
            break;
        case WIFI_LINK_PHASE_FAILED:
            DWCi_AC_SetError(AC_ERROR_LINK_FAILED);
            return -1;
    }
    return 0;
}
