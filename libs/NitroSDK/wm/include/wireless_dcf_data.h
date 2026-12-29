#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_SetDCFData(WirelessMessageCallback callback, const void *destAdr, void *sendData, u16 sendDataSize);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_EndDCF(WirelessMessageCallback callback);

#ifdef __cplusplus
}
#endif
