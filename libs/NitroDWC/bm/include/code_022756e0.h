#pragma once

#include "types.h"
#include "wifi_settings_nvram_backup.h"
#include "code_020788a0.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWCi_AUTH_RemakeWiFiID(DWCWiFiInfo *info);

#ifdef __cplusplus
}
#endif
