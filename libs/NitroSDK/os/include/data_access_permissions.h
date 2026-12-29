#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
void OS_SetDPermissionsForProtectionRegion(u32 clear, u32 set);

#ifdef __cplusplus
}
#endif
