#include "code_0208086c.h"
#include "code_02081034.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02080800.h"
#include "code_02080a74.h"
#include "rtc.h"
#include "code_020781a8.h"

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
                RTCDate *d = gClockRequest.buffer;
                d->year = RtcBCD2HEX(RAW_DATE->mYear);
                d->month = RtcBCD2HEX(RAW_DATE->mMonth);
                d->day = RtcBCD2HEX(RAW_DATE->mDay);
                d->week = RTC_GetDayOfWeek(d);
                break;
            }
            case 1: {
                RTCTime *t = gClockRequest.buffer;
                t->mHour = RtcBCD2HEX(RAW_TIME->mHour);
                t->mMinute = RtcBCD2HEX(RAW_TIME->mMinute);
                t->mSecond = RtcBCD2HEX(RAW_TIME->mSecond);
                break;
            }
            case 2: {
                RTCDate *d = gClockRequest.buffer;
                RTCTime *t;
                d->year = RtcBCD2HEX((u8) * (vu32 *) 0x027ffde8);
                d->month = RtcBCD2HEX(RAW_DATE->mMonth);
                d->day = RtcBCD2HEX(RAW_DATE->mDay);
                d->week = RTC_GetDayOfWeek(d);
                t = gClockRequest.secondBuffer;
                t->mHour = RtcBCD2HEX(RAW_TIME->mHour);
                t->mMinute = RtcBCD2HEX(RAW_TIME->mMinute);
                t->mSecond = RtcBCD2HEX(RAW_TIME->mSecond);
                break;
            }
            case 6: {
                s32 *p = gClockRequest.buffer;
                switch (((RTCRawStatus2 *) 0x027ffdea)->mIntrMode) {
                    case 4:
                        *p = 1;
                        break;
                    default:
                        *p = res;
                        break;
                }
                break;
            }
            case 7: {
                s32 *p = gClockRequest.buffer;
                if (((RTCRawStatus2 *) 0x027ffdea)->mIntr2Mode) {
                    *p = 1;
                } else {
                    *p = res;
                }
                break;
            }
            case 8: {
                s32 *p = gClockRequest.buffer;
                p[0] = RAW_ALARM->mWeek;
                p[1] = RtcBCD2HEX(RAW_ALARM->mHour);
                p[2] = RtcBCD2HEX(RAW_ALARM->mMinute);
                p[3] = res;
                if (RAW_ALARM->mWe) {
                    p[3] += 1;
                }
                if (RAW_ALARM->mHe) {
                    p[3] += 2;
                }
                if (RAW_ALARM->mMe) {
                    p[3] += 4;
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
