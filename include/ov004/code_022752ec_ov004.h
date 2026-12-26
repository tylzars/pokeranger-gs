#pragma once

#include "types.h"
#include "wifi_settings_nvram_backup.h"

extern const u8 DWCi_util_wifiid_exctable[];
extern const u8 DWCi_util_wifiid_ttable[];
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

u64 DWCi_Util_WiFiId_scrambleUid(u16 rand, u32 mac, u8 vend, u8 mainunit);
#ifndef __cplusplus
#endif
#ifdef __cplusplus
extern "C" {
#endif
BOOL DWCi_AUTH_GetNewWiFiInfo(DWCWiFiInfo *info);
#ifdef __cplusplus
}
#endif
