#pragma once

#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

int WMi_StartMP(WirelessMessageCallback cb, u32 recvBuf, int recvBufSize, u32 sendBuf, u16 sendBufSize, void *param);

#ifdef __cplusplus
}
#endif
