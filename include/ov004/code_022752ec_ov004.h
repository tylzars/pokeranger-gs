#pragma once

#include "wifi_settings_nvram_backup.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022acc1c[];
extern const u8 data_ov004_022acc24[];

u64 func_ov004_022752ec(u16 a0, u32 a1, u8 a2, u8 a3);
BOOL func_ov004_02275470(DWCWiFiInfo *a0);

#ifdef __cplusplus
}
#endif
