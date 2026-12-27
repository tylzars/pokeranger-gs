#pragma once

#include "types.h"
#include "code_0226c57c.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 DWCi_AC_Start(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u32 SOCLiYieldWait;

u32 DWCi_AC_ConnectTest(void);
u32 ConnectTestStart(ACWORK *work);

#ifdef __cplusplus
}
#endif
