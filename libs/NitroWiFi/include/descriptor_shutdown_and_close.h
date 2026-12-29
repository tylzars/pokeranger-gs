#pragma once

#include "ov004/http_client_init.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOC_Shutdown(s32 descriptor, s32 unused);
s32 SOC_Close(s32 descriptor);

#ifdef __cplusplus
}
#endif
