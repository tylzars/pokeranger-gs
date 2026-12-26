#include "ov004/nvram_new_wifi_info.h"
#include "ov004/code_022752ec_ov004.h"
#include "types.h"
#include "code_02274360.h"
#include "wifi_settings_nvram_backup.h"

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
