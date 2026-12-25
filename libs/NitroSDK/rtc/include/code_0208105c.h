#pragma once

#include "types.h"

#define CLOCK_ALARM_INTR_MODE_NONE 0
#define CLOCK_ALARM_INTR_MODE_ALARM1 4
#define CLOCK_YEAR_COUNT 100
#define CLOCK_MONTH_MAX 12
#define CLOCK_DAY_MAX 31
#define CLOCK_LEAP_YEAR_MASK 3
#define CLOCK_MARCH 3
#define RAW_DATE ((RTCRawDate *) 0x027ffde8)
#define RAW_TIME ((RTCRawTime *) 0x027ffdec)
#define RAW_STAT ((RTCRawStat *) 0x027ffdea)
#define RAW_ALARM ((RTCRawAlarm *) 0x027ffdec)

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
