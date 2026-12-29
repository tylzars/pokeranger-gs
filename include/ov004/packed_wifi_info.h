#pragma once

#include "System/types.h"
#include "wifi_settings_nvram_backup.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *DWCi_BACKUPlConvWifiInfo(const DWCWiFiInfo *info);
u8 *GetPackedWiFiInfo(void);
s32 DWC_BM_Init(void *work);
#ifdef __cplusplus
}
#endif
