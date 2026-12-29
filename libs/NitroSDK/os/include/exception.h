#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u8 OSi_ExContext[0x80];

asm void OSi_SetExContext(u32 exinfo);

void OSi_ExceptionHandler(void);

#ifdef __cplusplus
}
#endif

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
