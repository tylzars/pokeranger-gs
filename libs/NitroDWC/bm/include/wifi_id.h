#pragma once

#include "System/types.h"
#include "dwc_bm_wifi.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWCi_AUTH_UpDateWiFiID(DWCWiFiInfo *info, u8 *work);

BOOL DWC_Auth_CheckWiFiIDNeedCreate(void);

BOOL DWCi_AUTH_RemakeWiFiID(DWCWiFiInfo *info);

#ifdef __cplusplus
}
#endif

extern const u8 DWCi_util_wifiid_exctable[];
extern const u8 DWCi_util_wifiid_ttable[];

#ifdef __cplusplus
extern "C" {
#endif
u64 DWCi_Util_WiFiId_scrambleUid(u16 rand, u32 mac, u8 vend, u8 mainunit);
BOOL DWCi_AUTH_GetNewWiFiInfo(DWCWiFiInfo *info);
#ifdef __cplusplus
}
#endif
