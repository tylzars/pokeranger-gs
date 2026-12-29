#include "wifi_id_and_backup_check.h"
#include "wifi_info_get.h"
#include "wifi_info_set_and_nvram_entries.h"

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
