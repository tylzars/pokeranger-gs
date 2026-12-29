#pragma once

#include "types.h"
#include "raw_clock_commands_and_day_count.h"
#include "date_to_seconds_and_weekday.h"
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
