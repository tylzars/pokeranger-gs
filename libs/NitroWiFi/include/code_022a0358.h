#pragma once

#include "types.h"
#include "code_0229f740.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 ExecSetSocketSslCommand(s32 socket, s32 httpsState);
void CPS_Startup(CPSConfig *config);
void CPS_SetScavengerCallback(void (*callback)(void));

#ifdef __cplusplus
}
#endif
