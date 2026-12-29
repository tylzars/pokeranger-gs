#pragma once

#include "System/types.h"
#include "socket_create.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_GetSizeSocket(SOCLSocketParam *param);
int SOCLi_GetSizeCommandPipe(SOCLSocketCommandPipeParam *param);

#ifdef __cplusplus
}
#endif
