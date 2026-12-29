#pragma once

#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *sendData, u16 size, u16 destBitmap,
                         u16 port, u16 prio);

#ifdef __cplusplus
}
#endif
