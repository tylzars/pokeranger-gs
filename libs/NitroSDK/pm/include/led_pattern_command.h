#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 PMi_SendLEDPatternCommand(u32 pattern);
u32 PM_GetLEDPattern(u32 *patternBuf);

#ifdef __cplusplus
}
#endif
