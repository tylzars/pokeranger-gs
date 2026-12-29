#pragma once

#include "System/types.h"
#include "wifi_settings_nvram_backup.h"

struct Http;
struct AuthPostData;

#ifdef __cplusplus
extern "C" {
#endif

s32 FillAuthPostData(struct AuthPostData *postData, DWCWiFiInfo *wifiInfo);
s32 AddAuthPostItems(struct Http *http, struct AuthPostData *postData, s32 addsSsid);

#ifdef __cplusplus
}
#endif
