#include "wifi_id_and_backup_check.h"
#include "wifi_settings_nvram_backup.h"
#include "code_02274288.h"

BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work);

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
