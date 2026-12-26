#pragma once

#include "ov004/code_02298b10.h"
#include "types.h"

struct HttpRequest;

#ifdef __cplusplus
extern "C" {
#endif

struct HttpRequest *SOC_Shutdown(s32 a0, s32 a1);
s32 SOC_Close(s32 a0);

#ifdef __cplusplus
}
#endif
