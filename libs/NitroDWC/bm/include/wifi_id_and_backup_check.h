#pragma once

#include "System/types.h"
#include "wifi_settings_nvram_backup.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWCi_AUTH_UpDateWiFiID(DWCWiFiInfo *info, u8 *work);

#ifdef __cplusplus
}
#endif
