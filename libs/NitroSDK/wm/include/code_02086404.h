#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_StartDCF(WirelessMessageCallback callback, void *recvBuf, u32 recvBufSize);

#ifdef __cplusplus
}
#endif
