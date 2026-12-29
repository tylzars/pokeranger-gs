#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_DisconnectChildren(WirelessMessageCallback callback, s32 aidBitmap);

#ifdef __cplusplus
}
#endif
