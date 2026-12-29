#include "raw_clock_commands_and_day_count.h"
#include "time_to_seconds.h"
#include "arm_fifo_messaging.h"

// The days of the year before each month, without a leap day.
s32 sMonthStartDay[12] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};

BOOL SendReadDateTimeCommand(void) {
    return RtcSendPxiCommand(0x10);
}

// Sends the command that reads the date word.
BOOL RTCi_ReadRawDateAsync(void) {
    return RtcSendPxiCommand(0x11);
}

BOOL RTCi_ReadRawTimeAsync(void) {
    return RtcSendPxiCommand(0x12);
}

// Sends the command that writes status register 2.
BOOL RTCi_WriteRawStatus2Async(void) {
    return RtcSendPxiCommand(0x27);
}

// Sends command number command on tag 5; TRUE when the FIFO took the word.
BOOL RtcSendPxiCommand(u32 command) {
    return PXI_SendWordByFifo(5, (command << 8) & 0x7f00, 0) >= 0;
}

s32 RTC_ConvertDateToDay(const RTCDate *date) {
    s32 days;

    if (date->year >= CLOCK_YEAR_COUNT || date->month < 1 || date->month > CLOCK_MONTH_MAX || date->day < 1 ||
        date->day > CLOCK_DAY_MAX || date->week >= 7 || date->month < 1 || date->month > CLOCK_MONTH_MAX) {
        return -1;
    }
    days = date->day - 1;
    days += *(sMonthStartDay + date->month - 1);
    if (date->month >= CLOCK_MARCH && (date->year & CLOCK_LEAP_YEAR_MASK) == 0) {
        days++;
    }
    days += date->year * 365;
    days += (date->year + 3) / 4;
    return days;
}

s32 RTCi_ConvertTimeToSecond(const RTCTime *time) {
    return (time->mHour * 0x3c + time->mMinute) * 0x3c + time->mSecond;
}
