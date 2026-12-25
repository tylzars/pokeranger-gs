#include "code_02275880.h"
#include "wifi_settings_nvram_backup.h"

BOOL DWC_Auth_CheckWiFiIDNeedCreate(void) {
    DWCWiFiInfo info;
    DWCi_BM_GetWiFiInfo(&info);
    if (info.mNotAttestedId == 0 && info.mAttestedUserId == 0) {
        return 1;
    }
    return 0;
}
