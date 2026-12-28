#include "code_0208086c.h"
#include "code_02081034.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02080800.h"
#include "code_02080a74.h"
#include "rtc.h"
#include "code_020781a8.h"
#include "mic.h"

s32 GetDateAndTimeAsync(RTCDate *date, RTCTime *time, s32 (*callback)(...), s32 callbackArg) {
    s32 interruptState;

    interruptState = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(interruptState);
        return 1;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(interruptState);
    gClockRequest.command = 2;
    gClockRequest.index = 0;
    gClockRequest.buffer = date;
    gClockRequest.secondBuffer = time;
    gClockRequest.cb = (RTCCallback) callback;
    gClockRequest.arg = callbackArg;
    return SendReadDateTimeCommand() != 0 ? 0 : 3;
}

s32 GetDateAndTime(RTCDate *date, RTCTime *time) {
    s32 result;

    result = GetDateAndTimeAsync(date, time, (s32(*)(...)) RtcGetResultCallback, 0);
    gClockRequest.mCommonResult = result;
    if (result == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mCommonResult;
}

void RtcCommonCallback(int tag, u32 data, BOOL err) {
    u32 res;
    u8 cmd;
    if (err) {
        if (gClockRequest.index) {
            gClockRequest.index = 0;
        }
        if (gClockRequest.busy) {
            gClockRequest.busy = 0;
        }
        if (gClockRequest.cb) {
            RTCCallback cb = gClockRequest.cb;
            gClockRequest.cb = 0;
            cb(6, gClockRequest.arg);
        }
        return;
    }
    cmd = (data & 0x7f00) >> 8;
    err = data & 0xff;
    if (cmd == 0x30) {
        if (gClockRequest.alarmCb) {
            gClockRequest.alarmCb();
        }
        return;
    }
    if (err == 0) {
        res = 0;
        switch (gClockRequest.command) {
            case 0: {
                RTCDate *date = gClockRequest.buffer;
                date->year = RtcBCD2HEX(RAW_DATE->mYear);
                date->month = RtcBCD2HEX(RAW_DATE->mMonth);
                date->day = RtcBCD2HEX(RAW_DATE->mDay);
                date->week = RTC_GetDayOfWeek(date);
                break;
            }
            case 1: {
                RTCTime *time = gClockRequest.buffer;
                time->mHour = RtcBCD2HEX(RAW_TIME->mHour);
                time->mMinute = RtcBCD2HEX(RAW_TIME->mMinute);
                time->mSecond = RtcBCD2HEX(RAW_TIME->mSecond);
                break;
            }
            case 2: {
                RTCDate *date = gClockRequest.buffer;
                RTCTime *time;
                date->year = RtcBCD2HEX((u8) * (vu32 *) 0x027ffde8);
                date->month = RtcBCD2HEX(RAW_DATE->mMonth);
                date->day = RtcBCD2HEX(RAW_DATE->mDay);
                date->week = RTC_GetDayOfWeek(date);
                time = gClockRequest.secondBuffer;
                time->mHour = RtcBCD2HEX(RAW_TIME->mHour);
                time->mMinute = RtcBCD2HEX(RAW_TIME->mMinute);
                time->mSecond = RtcBCD2HEX(RAW_TIME->mSecond);
                break;
            }
            case 6: {
                s32 *alarmStatus = gClockRequest.buffer;
                switch (((RTCRawStatus2 *) 0x027ffdea)->mIntrMode) {
                    case 4:
                        *alarmStatus = 1;
                        break;
                    default:
                        *alarmStatus = res;
                        break;
                }
                break;
            }
            case 7: {
                s32 *alarmStatus = gClockRequest.buffer;
                if (((RTCRawStatus2 *) 0x027ffdea)->mIntr2Mode) {
                    *alarmStatus = 1;
                } else {
                    *alarmStatus = res;
                }
                break;
            }
            case 8: {
                s32 *alarm = gClockRequest.buffer;
                alarm[0] = RAW_ALARM->mWeek;
                alarm[1] = RtcBCD2HEX(RAW_ALARM->mHour);
                alarm[2] = RtcBCD2HEX(RAW_ALARM->mMinute);
                alarm[3] = res;
                if (RAW_ALARM->mWe) {
                    alarm[3] += 1;
                }
                if (RAW_ALARM->mHe) {
                    alarm[3] += 2;
                }
                if (RAW_ALARM->mMe) {
                    alarm[3] += 4;
                }
                break;
            }
            case 9: {
                u32 i = gClockRequest.index;
                if (i == 0) {
                    if (*(s32 *) gClockRequest.buffer == 1) {
                        if (((RTCRawStatus2 *) 0x027ffdea)->mIntrMode == 4) {
                            break;
                        }
                        gClockRequest.index = i + 1;
                        ((RTCRawStatus2 *) 0x027ffdea)->mIntrMode = 4;
                        if (!RTCi_WriteRawStatus2Async()) {
                            gClockRequest.index = 0;
                            res = 3;
                        }
                    } else {
                        if (((RTCRawStatus2 *) 0x027ffdea)->mIntrMode == 0) {
                            break;
                        }
                        gClockRequest.index = i + 1;
                        ((RTCRawStatus2 *) 0x027ffdea)->mIntrMode = 0;
                        if (!RTCi_WriteRawStatus2Async()) {
                            gClockRequest.index = 0;
                            res = 3;
                        }
                    }
                } else {
                    gClockRequest.index = 0;
                }
                break;
            }
            case 10: {
                u32 i = gClockRequest.index;
                if (i == 0) {
                    if (*(s32 *) gClockRequest.buffer == 1) {
                        if (((RTCRawStatus2 *) 0x027ffdea)->mIntr2Mode) {
                            break;
                        }
                        gClockRequest.index = i + 1;
                        ((RTCRawStatus2 *) 0x027ffdea)->mIntr2Mode = 1;
                        if (!RTCi_WriteRawStatus2Async()) {
                            gClockRequest.index = 0;
                            res = 3;
                        }
                    } else {
                        if (!((RTCRawStatus2 *) 0x027ffdea)->mIntr2Mode) {
                            break;
                        }
                        gClockRequest.index = i + 1;
                        ((RTCRawStatus2 *) 0x027ffdea)->mIntr2Mode = 0;
                        if (!RTCi_WriteRawStatus2Async()) {
                            gClockRequest.index = 0;
                            res = 3;
                        }
                    }
                } else {
                    gClockRequest.index = 0;
                }
                break;
            }
            case 3:
            case 4:
            case 5:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                break;
            default:
                gClockRequest.index = 0;
                res = 4;
                break;
        }
    } else {
        gClockRequest.index = 0;
        switch (err) {
            case 1:
                res = 4;
                break;
            case 2:
                res = 5;
                break;
            case 3:
                res = 1;
                break;
            case 0:
            case 4:
            default:
                res = 6;
                break;
        }
    }
    if (gClockRequest.index == 0) {
        if (gClockRequest.busy) {
            gClockRequest.busy = 0;
        }
        if (gClockRequest.cb) {
            RTCCallback cb = gClockRequest.cb;
            gClockRequest.cb = 0;
            cb(res, gClockRequest.arg);
        }
    }
}
