#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void RtcCommonCallback(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif

typedef void (*RTCCallback)(u32 result, void *arg);

#define RTC_PXI_TAG 5

// RTCWork.command: what the pending clock request reads or writes
#define RTC_COMMAND_GET_DATE 0
#define RTC_COMMAND_GET_TIME 1
#define RTC_COMMAND_GET_DATE_TIME 2
#define RTC_COMMAND_GET_ALARM1_STATUS 6
#define RTC_COMMAND_GET_ALARM2_STATUS 7
#define RTC_COMMAND_GET_ALARM_PARAM 8
#define RTC_COMMAND_SET_ALARM1_STATUS 9
#define RTC_COMMAND_SET_ALARM2_STATUS 10
// The status byte of a reply of the clock over the FIFO
#define RTC_REPLY_SUCCEEDED 0
#define RTC_REPLY_BAD_COMMAND 1
#define RTC_REPLY_BAD_STATUS 2
#define RTC_REPLY_BUSY 3
#define RTC_REPLY_FAILED 4
typedef struct {
    /* 00 */ u16 init;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 busy;
    /* 10 */ RTCCallback cb;
    /* 14 */ void *buffer;
    /* 18 */ void *secondBuffer;
    /* 1c */ void *arg;
    /* 20 */ u32 command;
    /* 24 */ u32 index;
    /* 28 */ void (*alarmCb)(void);
    /* 2c */ s32 mCommonResult;
} RTCWork;

#ifdef __cplusplus
extern "C" {
#endif

extern RTCWork gClockRequest;

void RTC_Init(void);

void RtcGetResultCallback(u32 result, void *arg);

#ifdef __cplusplus
}
#endif
