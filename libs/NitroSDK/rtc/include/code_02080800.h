#pragma once

#include "types.h"
#include "os_reset.h"

typedef void (*RTCCallback)(u32 result, void *arg);

#define RTC_PXI_TAG 5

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

#ifdef __cplusplus
}
#endif
