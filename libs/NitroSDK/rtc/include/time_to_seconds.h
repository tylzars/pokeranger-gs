#pragma once

#include "System/types.h"
#include "date_to_seconds_and_weekday.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RTCi_ConvertTimeToSecond(const RTCTime *time);

#ifdef __cplusplus
}
#endif
