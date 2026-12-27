#include "code_0208105c.h"
#include "code_02081158.h"

extern u32 gPowerLockWaitFunc[13];
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);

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

    if (date->year >= 100 || date->month < 1 || date->month > 12 || date->day < 1 || date->day > 31 ||
        date->week >= 7 || date->month < 1 || date->month > 12) {
        return -1;
    }
    days = date->day - 1;
    days += gPowerLockWaitFunc[date->month];
    if (date->month >= 3 && (date->year & 3) == 0) {
        days++;
    }
    days += date->year * 365;
    days += (date->year + 3) / 4;
    return days;
}

s32 RTCi_ConvertTimeToSecond(const RTCTime *time) {
    return (time->mHour * 0x3c + time->mMinute) * 0x3c + time->mSecond;
}
