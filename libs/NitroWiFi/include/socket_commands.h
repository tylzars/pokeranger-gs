#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
#include "socket_create.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *SOCLi_InitSocket(SOCLSocket *socket, SOCLSocketParam *param);

#ifdef __cplusplus
}
#endif
