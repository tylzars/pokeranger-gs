#include "code_02081170.h"

s32 RTCi_ConvertTimeToSecond(const RTCTime *a0);
s32 RTC_ConvertDateToDay(const RTCDate *date);

s64 RTC_ConvertDateTimeToSecond(const RTCDate *date, const RTCTime *time) {
    s32 day;
    s32 sec;

    day = RTC_ConvertDateToDay(date);
    if (day == -1) {
        return -1;
    }
    sec = RTCi_ConvertTimeToSecond(time);
    if (sec == -1) {
        return -1;
    }
    return (s64) day * 86400 + sec;
}

// Day of the week (0-6) for a date, computed from year, month and day.
u32 RTC_GetDayOfWeek(RTCDate *date) {
    s32 shiftedMonth;
    s32 fullYear;
    s32 century;
    s32 yearInCentury;
    s32 total;
    s32 day;
    day = date->day;
    fullYear = date->year + 2000;
    shiftedMonth = date->month - 2;
    if (shiftedMonth < 1) {
        fullYear -= 1;
        shiftedMonth += 12;
    }
    century = fullYear / 100;
    yearInCentury = fullYear % 100;
    total = yearInCentury + (day + (shiftedMonth * 26 - 2) / 10) + yearInCentury / 4 + century / 4 + century * 5;
    return total % 7;
}
