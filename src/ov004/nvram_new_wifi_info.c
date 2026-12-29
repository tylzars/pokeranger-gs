#include "ov004/nvram_new_wifi_info.h"
#include "wifi_id_scramble.h"
#include "wifi_info_set_and_nvram_entries.h"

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
