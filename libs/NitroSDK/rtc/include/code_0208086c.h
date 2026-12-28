#pragma once

#include "types.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02080800.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RTC_GetDateAsync(RTCDate *date, RTCCallback callback, s32 arg);
s32 RTC_GetTimeAsync(RTCTime *time, RTCCallback callback, s32 arg);
s32 GetDateAndTimeAsync(RTCDate *date, RTCTime *time, RTCCallback callback, s32 callbackArg);
s32 GetDateAndTime(RTCDate *date, RTCTime *time);

#ifdef __cplusplus
}
#endif
