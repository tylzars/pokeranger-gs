#pragma once

#include "wifi_settings_nvram_backup.h"
#include "types.h"

extern const u8 data_ov004_022acc1c[];
extern const u8 data_ov004_022acc24[];
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

u64 func_ov004_022752ec(u16 a0, u32 a1, u8 a2, u8 a3);
#ifndef __cplusplus
#endif
BOOL func_ov004_02275470(DWCWiFiInfo *a0);
