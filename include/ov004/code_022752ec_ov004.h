#pragma once

#include "wifi_settings_nvram_backup.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 DWCi_util_wifiid_exctable[];
extern const u8 DWCi_util_wifiid_ttable[];

u64 DWCi_Util_WiFiId_scrambleUid(u16 a0, u32 a1, u8 a2, u8 a3);
BOOL DWCi_AUTH_GetNewWiFiInfo(DWCWiFiInfo *a0);

#ifdef __cplusplus
}
#endif
