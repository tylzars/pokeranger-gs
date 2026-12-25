#pragma once

#include "types.h"

typedef struct {
    /* 00 */ u32 year;
    /* 04 */ u32 month;
    /* 08 */ u32 day;
    /* 0c */ s32 week;
} RTCDate;

#ifdef __cplusplus
extern "C" {
#endif

BOOL SendReadDateTimeCommand(void);
BOOL RTCi_ReadRawDateAsync(void);
BOOL RTCi_ReadRawTimeAsync(void);
BOOL RTCi_WriteRawStatus2Async(void);
BOOL RtcSendPxiCommand(u32 command);
s32 RTC_ConvertDateToDay(const RTCDate *date);

#ifdef __cplusplus
}
#endif
