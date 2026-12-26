#pragma once

#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void PMi_AppendList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);

#ifdef __cplusplus
}
#endif

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void PMi_DeleteList(PMSleepCallbackInfo **listp, PMSleepCallbackInfo *info);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void PMi_ExecuteList(PMSleepCallbackInfo *list);

#ifdef __cplusplus
}
#endif
