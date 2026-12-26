#pragma once

#include "types.h"
#include "access_point_manager.h"
#include "code_0226c57c.h"
#include "code_0226d6a4.h"

#define BIT_IS_SET(v, n) (((v) & (1 << (n))) != 0)

#ifdef __cplusplus
extern "C" {
#endif

u32 DWCi_AC_ConnectRetryAP(void);
u32 DWCi_AC_SearchAP(void);
void DWCi_AC_SetStealthChannel(u32 channel);
s8 DWCi_AC_GetStealthChannel(s32 index);

#ifdef __cplusplus
}
#endif
