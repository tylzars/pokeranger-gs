#include "wifi_id_need_check.h"
#include "wifi_info_get.h"

BOOL DWC_Auth_CheckWiFiIDNeedCreate(void) {
    DWCWiFiInfo info;
    DWCi_BM_GetWiFiInfo(&info);
    if (info.mNotAttestedId == 0 && info.mAttestedUserId == 0) {
        return TRUE;
    }
    return FALSE;
}
