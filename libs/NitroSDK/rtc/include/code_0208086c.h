#pragma once

#include "types.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "ov004/code_020808dc.h"
#include "mic.h"
#include "code_02080800.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RTC_GetDateAsync(RTCDate *date, s32 (*a1)(...), s32 a2);
s32 RTC_GetTimeAsync(RTCTime *time, s32 (*a1)(...), s32 a2);
s32 GetDateAndTimeAsync(RTCDate *date, RTCTime *time, s32 (*a2)(...), s32 a3);
s32 GetDateAndTime(RTCDate *date, RTCTime *time);

#ifdef __cplusplus
}
#endif
