#pragma once

#include "System/types.h"
#include "raw_clock_commands_and_day_count.h"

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

#ifdef __cplusplus
}
#endif
