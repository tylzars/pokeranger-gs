#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02084924.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WMi_CheckInitialized(void);
int WMi_CheckIdle(void);
int WMi_CheckStateEx(int paramNum, ...);

#ifdef __cplusplus
}
#endif
