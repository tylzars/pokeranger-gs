#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085794.h"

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
