#pragma once

#include "System/types.h"
#include "socket_cleanup.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ExecSetSocketSslCommand(s32 socket, s32 httpsState);
void CPS_Startup(CPSConfig *config);
void CPS_SetScavengerCallback(void (*callback)(void));

#ifdef __cplusplus
}
#endif
