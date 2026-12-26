#pragma once

#include "types.h"

struct NvramPages;
#include "code_02274480.h"
#include "code_0227425c.h"
#include "wifi_settings_nvram_backup.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL WriteNvramEntriesWithCrc16(struct NvramPages *pages);

#ifdef __cplusplus
}
#endif

struct Unkov011_02169d6c;

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work);

#ifdef __cplusplus
}
#endif
