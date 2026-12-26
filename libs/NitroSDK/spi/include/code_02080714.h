#pragma once

#include "types.h"
#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *a0);
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *a0);
void PM_DeletePreSleepCallback(PMSleepCallbackInfo *a0);
void PM_DeletePostSleepCallback(PMSleepCallbackInfo *a0);
void func_02080774(void);

#ifdef __cplusplus
}
#endif
