#include "code_0208086c.h"
#include "code_02081034.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02080800.h"
#include "code_02080a74.h"
#include "rtc.h"
#include "code_020781a8.h"
#include "mic.h"
#include "code_02085554.h"

s32 GetDateAndTimeAsync(RTCDate *date, RTCTime *time, s32 (*callback)(...), s32 callbackArg) {
    s32 interruptState;

    interruptState = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(interruptState);
        return RTC_RESULT_BUSY;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(interruptState);
    gClockRequest.command = RTC_COMMAND_GET_DATE_TIME;
    gClockRequest.index = 0;
    gClockRequest.buffer = date;
    gClockRequest.secondBuffer = time;
    gClockRequest.cb = (RTCCallback) callback;
    gClockRequest.arg = callbackArg;
    return SendReadDateTimeCommand() != 0 ? RTC_RESULT_SUCCESS : RTC_RESULT_SEND_ERROR;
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
            cb(RTC_RESULT_FATAL_ERROR, gClockRequest.arg);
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
    if (err == RTC_REPLY_SUCCEEDED) {
        res = RTC_RESULT_SUCCESS;
        switch (gClockRequest.command) {
            case RTC_COMMAND_GET_DATE: {
                RTCDate *date = gClockRequest.buffer;
                date->year = RtcBCD2HEX(RAW_DATE->mYear);
                date->month = RtcBCD2HEX(RAW_DATE->mMonth);
                date->day = RtcBCD2HEX(RAW_DATE->mDay);
                date->week = RTC_GetDayOfWeek(date);
                break;
            }
            case RTC_COMMAND_GET_TIME: {
                RTCTime *time = gClockRequest.buffer;
                time->mHour = RtcBCD2HEX(RAW_TIME->mHour);
                time->mMinute = RtcBCD2HEX(RAW_TIME->mMinute);
                time->mSecond = RtcBCD2HEX(RAW_TIME->mSecond);
                break;
            }
            case RTC_COMMAND_GET_DATE_TIME: {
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
            case RTC_COMMAND_GET_ALARM1_STATUS: {
                s32 *alarmStatus = gClockRequest.buffer;
                switch (RAW_STAT->mIntrMode) {
                    case CLOCK_ALARM_INTR_MODE_ALARM1:
                        *alarmStatus = 1;
                        break;
                    default:
                        *alarmStatus = res;
                        break;
                }
                break;
            }
            case RTC_COMMAND_GET_ALARM2_STATUS: {
                s32 *alarmStatus = gClockRequest.buffer;
                if (RAW_STAT->mIntr2Mode) {
                    *alarmStatus = 1;
                } else {
                    *alarmStatus = res;
                }
                break;
            }
            case RTC_COMMAND_GET_ALARM_PARAM: {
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
            case RTC_COMMAND_SET_ALARM1_STATUS: {
                u32 i = gClockRequest.index;
                if (i == 0) {
                    if (*(s32 *) gClockRequest.buffer == 1) {
                        if (RAW_STAT->mIntrMode == CLOCK_ALARM_INTR_MODE_ALARM1) {
                            break;
                        }
                        gClockRequest.index = i + 1;
                        RAW_STAT->mIntrMode = CLOCK_ALARM_INTR_MODE_ALARM1;
                        if (!RTCi_WriteRawStatus2Async()) {
                            gClockRequest.index = 0;
                            res = RTC_RESULT_SEND_ERROR;
                        }
                    } else {
                        if (RAW_STAT->mIntrMode == CLOCK_ALARM_INTR_MODE_NONE) {
                            break;
                        }
                        gClockRequest.index = i + 1;
                        RAW_STAT->mIntrMode = CLOCK_ALARM_INTR_MODE_NONE;
                        if (!RTCi_WriteRawStatus2Async()) {
                            gClockRequest.index = 0;
                            res = RTC_RESULT_SEND_ERROR;
                        }
                    }
                } else {
                    gClockRequest.index = 0;
                }
                break;
            }
            case RTC_COMMAND_SET_ALARM2_STATUS: {
                u32 i = gClockRequest.index;
                if (i == 0) {
                    if (*(s32 *) gClockRequest.buffer == 1) {
                        if (RAW_STAT->mIntr2Mode) {
                            break;
                        }
                        gClockRequest.index = i + 1;
                        RAW_STAT->mIntr2Mode = 1;
                        if (!RTCi_WriteRawStatus2Async()) {
                            gClockRequest.index = 0;
                            res = RTC_RESULT_SEND_ERROR;
                        }
                    } else {
                        if (!RAW_STAT->mIntr2Mode) {
                            break;
                        }
                        gClockRequest.index = i + 1;
                        RAW_STAT->mIntr2Mode = 0;
                        if (!RTCi_WriteRawStatus2Async()) {
                            gClockRequest.index = 0;
                            res = RTC_RESULT_SEND_ERROR;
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
                res = RTC_RESULT_INVALID_COMMAND;
                break;
        }
    } else {
        gClockRequest.index = 0;
        switch (err) {
            case RTC_REPLY_BAD_COMMAND:
                res = RTC_RESULT_INVALID_COMMAND;
                break;
            case RTC_REPLY_BAD_STATUS:
                res = RTC_RESULT_ILLEGAL_STATUS;
                break;
            case RTC_REPLY_BUSY:
                res = RTC_RESULT_BUSY;
                break;
            case RTC_REPLY_SUCCEEDED:
            case RTC_REPLY_FAILED:
            default:
                res = RTC_RESULT_FATAL_ERROR;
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
