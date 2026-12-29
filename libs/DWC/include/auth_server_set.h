#pragma once

#include "System/types.h"

// DWC_SetAuthServer: which authentication server to use
#define DWC_AUTH_SERVER_TEST 0
#define DWC_AUTH_SERVER_DEV 1
#define DWC_AUTH_SERVER_PRODUCTION 2
#ifdef __cplusplus
extern "C" {
#endif

void DWC_SetAuthServer(s32 type);

#ifdef __cplusplus
}
#endif
