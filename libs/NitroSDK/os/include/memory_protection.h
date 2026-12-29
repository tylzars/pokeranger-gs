#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

asm u32 OS_GetDTCMAddress(void);
asm void OS_EnableProtectionUnit(void);
asm void OS_DisableProtectionUnit(void);

#ifdef __cplusplus
}
#endif
