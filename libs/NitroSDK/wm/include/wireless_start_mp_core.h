#pragma once

#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

int WMi_StartMP(WirelessMessageCallback cb, u32 recvBuf, int recvBufSize, u32 sendBuf, u16 sendBufSize, void *param);

#ifdef __cplusplus
}
#endif
