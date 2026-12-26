#include "code_0226d5b8.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_0226ebe8.h"
#include "code_0226c57c.h"
#include "code_0226ccd0.h"
#include "code_0226d6a4.h"
#include "code_022aa5b0.h"
#include "wireless_connection_manager.h"
#include "code_022a9fb4.h"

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

void DWCi_AC_SetError(u32 error);
u32 WCM_GetPhase(void);
s32 WCM_TerminateAsync(void);
s32 WCM_EndSearchAsync(void);
void DWC_Netcheck_Destroy(void);
void DWC_Netcheck_Abort(void);
BOOL CleanupSocketApi(void);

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
            DWCi_AC_SetError(0);
            return -1;
    }
    return 0;
}
