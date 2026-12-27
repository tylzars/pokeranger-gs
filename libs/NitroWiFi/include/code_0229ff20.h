#pragma once

#include "ov004/code_02298b10.h"
#include "types.h"

struct HttpRequest;

#ifdef __cplusplus
extern "C" {
#endif

s32 SOC_Shutdown(s32 descriptor, s32 unused);
s32 SOC_Close(s32 descriptor);

#ifdef __cplusplus
}
#endif
