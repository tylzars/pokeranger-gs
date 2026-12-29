#pragma once

#include "System/types.h"
#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 PMi_SendLEDPatternCommand(u32 pattern);
u32 PM_GetLEDPattern(u32 *patternBuf);

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info);
void PM_DeletePreSleepCallback(PMSleepCallbackInfo *info);
void PM_DeletePostSleepCallback(PMSleepCallbackInfo *info);
void PrepareLcdForPowerOff(void);

#ifdef __cplusplus
}
#endif
