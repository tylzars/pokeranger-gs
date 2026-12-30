#include "Utility/nvram.h"
#include "wifi_id.h"
#include "dwc_bm_wifi.h"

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
