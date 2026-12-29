#pragma once

#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_StartMP(WirelessMessageCallback cb, u32 recvBuf, u32 recvBufSize, u32 sendBuf, u16 sendBufSize, u16 mpFrequency);

#ifdef __cplusplus
}
#endif
