#pragma once

#include "types.h"
#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info);
void PM_DeletePreSleepCallback(PMSleepCallbackInfo *info);
void PM_DeletePostSleepCallback(PMSleepCallbackInfo *info);
void PrepareLcdForPowerOff(void);

#ifdef __cplusplus
}
#endif
