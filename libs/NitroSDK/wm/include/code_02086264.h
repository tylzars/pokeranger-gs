#pragma once

#include "code_02085794.h"
#include "types.h"
#include "code_02084568.h"

#ifdef __cplusplus
extern "C" {
#endif

int WM_SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *sendData, u16 size, u16 destBitmap, u16 port, u16 prio);

#ifdef __cplusplus
}
#endif
