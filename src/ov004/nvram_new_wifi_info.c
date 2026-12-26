#include "wifi_settings_nvram_backup.h"
#include "ov004/nvram_new_wifi_info.h"
#include "types.h"

BOOL DWCi_AUTH_GetNewWiFiInfo(DWCWiFiInfo *info);
BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work);

u32 WriteNewWiFiInfoToNvram(void *work) {
    int result;
    DWCWiFiInfo wifiInfo;
    result = DWCi_AUTH_GetNewWiFiInfo(&wifiInfo);
    if (result == 0) {
        return 0;
    }
    result = DWCi_BM_SetWiFiInfo(&wifiInfo, work);
    if (result != 0) {
        return 1;
    }
    return 0;
}
