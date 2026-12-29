#pragma once

#include "socket_and_https_types.h"
#include "socket_create.h"

#ifdef __cplusplus
extern "C" {
#endif

SOCLSocket *SOCLi_StartupSocket(SOCLSocketParam *param);

#ifdef __cplusplus
}
#endif
