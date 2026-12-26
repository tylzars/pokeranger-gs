#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 PMi_SendLEDPatternCommand(u32 a0);
u32 PM_GetLEDPattern(u32 *a0);

#ifdef __cplusplus
}
#endif
