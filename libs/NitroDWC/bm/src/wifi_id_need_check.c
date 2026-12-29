#include "wifi_id.h"
#include "dwc_bm_wifi.h"

BOOL DWC_Auth_CheckWiFiIDNeedCreate(void) {
    DWCWiFiInfo info;
    DWCi_BM_GetWiFiInfo(&info);
    if (info.mNotAttestedId == 0 && info.mAttestedUserId == 0) {
        return TRUE;
    }
    return FALSE;
}
