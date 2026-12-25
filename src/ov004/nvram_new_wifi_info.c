#include "wifi_settings_nvram_backup.h"
#include "ov004/nvram_new_wifi_info.h"
#include "types.h"

BOOL func_ov004_02275470(DWCWiFiInfo *info);
BOOL func_ov004_02274360(const DWCWiFiInfo *info, u8 *work);

u32 WriteNewWiFiInfoToNvram(void *work) {
    int result;
    DWCWiFiInfo wifiInfo;
    result = func_ov004_02275470(&wifiInfo);
    if (result == 0) {
        return 0;
    }
    result = func_ov004_02274360(&wifiInfo, work);
    if (result != 0) {
        return 1;
    }
    return 0;
}
