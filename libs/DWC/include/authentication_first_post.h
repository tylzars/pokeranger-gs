#pragma once

#include "System/types.h"
#include "authentication_calls.h"
#include "server_time_and_service_locator.h"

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
