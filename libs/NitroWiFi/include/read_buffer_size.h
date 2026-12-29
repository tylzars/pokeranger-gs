#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_GetReadBufferOccpiedSize(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
