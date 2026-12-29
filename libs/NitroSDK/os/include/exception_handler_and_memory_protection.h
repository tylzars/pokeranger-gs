#pragma once

#include "System/types.h"

#define HW_EXCP_VECTOR_MAIN 0x27ffd9c

#ifdef __cplusplus
extern "C" {
#endif

asm void OS_SetProtectionRegion1(u32 param);
asm void OS_SetProtectionRegion2(u32 param);
void OS_InitException(void);

#ifdef __cplusplus
}
#endif
