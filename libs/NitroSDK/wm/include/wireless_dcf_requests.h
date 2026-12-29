#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_StartDCF(WirelessMessageCallback callback, void *recvBuf, u32 recvBufSize);

#ifdef __cplusplus
}
#endif
