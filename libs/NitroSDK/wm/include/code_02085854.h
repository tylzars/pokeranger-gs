#pragma once

#include "types.h"
#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_Initialize(void *workBuffer, WirelessMessageCallback callback, u16 dmaNo);
s32 InitializeWmWithFlags(void *a0, WirelessMessageCallback a1, u16 a2, s32 a3);
s32 SendWmInitializeRequest(void *a0, s32 (*a1)(...), u16 a2, s32 a3);

#ifdef __cplusplus
}
#endif
