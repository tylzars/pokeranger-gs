#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

asm void OS_InitContext(OSThread *context, u32 newpc, u32 newsp);

#ifdef __cplusplus
}
#endif
