#pragma once

#include "System/types.h"
#include "rtc.h"
#include "clock.h"

// The time of day as plain numbers.
typedef struct RTCTime {
    /* 00 */ u32 mHour;
    /* 04 */ u32 mMinute;
    /* 08 */ u32 mSecond;
} RTCTime;

#ifdef __cplusplus
extern "C" {
#endif

s64 RTC_ConvertDateTimeToSecond(const RTCDate *date, const RTCTime *time);
u32 RTC_GetDayOfWeek(RTCDate *date);

s32 RTC_GetDateAsync(RTCDate *date, RTCCallback callback, s32 arg);
s32 RTC_GetTimeAsync(RTCTime *time, RTCCallback callback, s32 arg);
s32 GetDateAndTimeAsync(RTCDate *date, RTCTime *time, RTCCallback callback, s32 callbackArg);
s32 GetDateAndTime(RTCDate *date, RTCTime *time);

#ifdef __cplusplus
}
#endif
