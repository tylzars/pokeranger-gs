#pragma once

#include "types.h"
#include "wifi_settings_nvram_backup.h"

struct Http;
struct AuthPostData;

#ifdef __cplusplus
extern "C" {
#endif

s32 FillAuthPostData(struct AuthPostData *a0, DWCWiFiInfo *a1);
s32 AddAuthPostItems(struct Http *a0, struct AuthPostData *a1, s32 a2);

#ifdef __cplusplus
}
#endif
