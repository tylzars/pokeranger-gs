#pragma once

#include "types.h"
#include "access_point_manager.h"
#include "code_0226c57c.h"
#include "code_0226d0e0.h"
#include "code_0226d6a4.h"
#include "code_0226e114.h"
#include "code_022ab20c.h"
#include "wireless_connection_manager.h"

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
