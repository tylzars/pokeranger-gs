#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_Enable(WirelessMessageCallback callback);
s32 SendWmEnableRequest(WirelessMessageCallback callback, s32 flags);

#ifdef __cplusplus
}
#endif
