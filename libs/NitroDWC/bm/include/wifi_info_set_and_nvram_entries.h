#pragma once

#include "System/types.h"

struct NvramPages;
#include "wifi_settings_nvram_backup.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL WriteNvramEntriesWithCrc16(struct NvramPages *pages);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work);

#ifdef __cplusplus
}
#endif
