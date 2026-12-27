#pragma once

#include "types.h"
#include "code_0208105c.h"
#include "code_02081170.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RTC_GetDateAsync(RTCDate *date, s32 (*callback)(...), s32 arg);
s32 RTC_GetTimeAsync(RTCTime *time, s32 (*callback)(...), s32 arg);
s32 GetDateAndTimeAsync(RTCDate *date, RTCTime *time, s32 (*callback)(...), s32 callbackArg);
s32 GetDateAndTime(RTCDate *date, RTCTime *time);

#ifdef __cplusplus
}
#endif
