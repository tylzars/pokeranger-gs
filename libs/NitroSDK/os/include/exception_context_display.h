#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u8 OSi_ExContext[0x80];

asm void OSi_SetExContext(u32 exinfo);

#ifdef __cplusplus
}
#endif
