#pragma once

#include "raw_clock_commands_and_day_count.h"
#include "date_to_seconds_and_weekday.h"
#include "other_elements_and_next_tgid.h"

#ifdef __cplusplus
extern "C" {
#endif

RTCResult RTC_GetDate(RTCDate *date);
RTCResult RTC_GetTime(RTCTime *time);

#ifdef __cplusplus
}
#endif
