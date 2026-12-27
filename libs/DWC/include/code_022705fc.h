#pragma once

#include "types.h"
#include "code_0226fc98.h"
#include "code_02271c74.h"
#include "code_022736a4.h"
#include "wifi_settings_nvram_backup.h"
#include "formatted_text_to_buffer.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

extern int gLibErrorCode;

s32 DWCi_Auth_FillResult(void);
s32 DWCi_Auth_Prepare_FirstPost(struct Http *http, char *gsbrcd, u16 *ingamesn);
void DWCi_Auth_SetError(s32 error);
s32 GetWiFiInfoAndFillAuthPostData(struct AuthPostData *postData);

#ifdef __cplusplus
}
#endif
