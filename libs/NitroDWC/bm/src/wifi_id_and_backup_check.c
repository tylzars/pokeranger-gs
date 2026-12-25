#include "wifi_id_and_backup_check.h"
#include "wifi_settings_nvram_backup.h"
#include "code_02274288.h"

BOOL func_ov004_02274360(const DWCWiFiInfo *info, u8 *work);

BOOL DWCi_AUTH_UpDateWiFiID(DWCWiFiInfo *info, u8 *work) {
    DWCWiFiInfo stored;
    DWCi_BM_GetWiFiInfo(&stored);
    info->mAttestedUserId = info->mNotAttestedId;
    info->mNotAttestedId = stored.mNotAttestedId;
    if (func_ov004_02274360(info, work) != 0) {
        return 1;
    }
    return 0;
}
