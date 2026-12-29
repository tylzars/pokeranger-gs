#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_Initialize(void *workBuffer, WirelessMessageCallback callback, u16 dmaNo);
s32 InitializeWmWithFlags(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo, s32 omitFlag);
s32 SendWmInitializeRequest(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo, s32 flags);

#ifdef __cplusplus
}
#endif
