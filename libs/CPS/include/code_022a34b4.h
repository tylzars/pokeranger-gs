#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPS_SocUse(void);
void CPS_SocRelease(void);
void CPS_SocDup(OSThread *thread);
void CPS_SetUdpCallback(ConnectionReceiveFn callback);

#ifdef __cplusplus
}
#endif
