#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

/* gThreadSystem.initialized, which OS_IsThreadAvailable reads by its own address */
extern s32 OSi_IsThreadInitialized;

#ifdef __cplusplus
}
#endif
