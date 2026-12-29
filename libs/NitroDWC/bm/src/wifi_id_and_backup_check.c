#include "wifi_id.h"
#include "dwc_bm_wifi.h"

BOOL DWCi_AUTH_UpDateWiFiID(DWCWiFiInfo *info, u8 *work) {
    DWCWiFiInfo stored;
    DWCi_BM_GetWiFiInfo(&stored);
    info->mAttestedUserId = info->mNotAttestedId;
    info->mNotAttestedId = stored.mNotAttestedId;
    if (DWCi_BM_SetWiFiInfo(info, work) != FALSE) {
        return TRUE;
    }
    return FALSE;
}
