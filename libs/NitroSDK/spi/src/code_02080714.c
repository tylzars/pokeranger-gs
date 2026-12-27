#include "code_02080714.h"
#include "code_0207f908.h"
#include "code_02080634.h"
#include "code_02080648.h"
#include "processor_interrupt_flags_and_halt.h"
#include "sound_stream_control.h"
#include "code_02080800.h"
#include "code_0207b834.h"
#include "code_0208086c.h"
#include "code_02081034.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"

RTCWork gClockRequest;

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info) {
    PMi_PrependList(&gPowerCommand.preList, info);
}

void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info) {
    PMi_AppendList(&gPowerCommand.postList, info);
}

void PM_DeletePreSleepCallback(PMSleepCallbackInfo *info) {
    PMi_DeleteList(&gPowerCommand.preList, info);
}

void PM_DeletePostSleepCallback(PMSleepCallbackInfo *info) {
    PMi_DeleteList(&gPowerCommand.postList, info);
}

void PrepareLcdForPowerOff(void) {
    OS_SpinWait(0x360000);
    if (PM_GetLCDPower() == 1) {
        return;
    }
    switch (PM_SetBackLight(2, 0)) {
        case 0:
            break;
        default:
            do {
                OS_SpinWait(0xa3a47);
            } while (PM_SetBackLight(2, 0) != 0);
            break;
    }
    if (PM_SetLCDPower(1)) {
        return;
    }
    do {
        OS_SpinWait(0xa);
    } while (!PM_SetLCDPower(1));
}

void PXI_Init(void);
void RtcCommonCallback(int tag, u32 data, BOOL err);

// Sets up the clock channel on the first call only.
void RTC_Init(void) {
    if (gClockRequest.init != 0) {
        return;
    }
    gClockRequest.init = 1;
    gClockRequest.busy = 0;
    gClockRequest.cb = 0;
    gClockRequest.alarmCb = 0;
    gClockRequest.buffer = 0;
    gClockRequest.secondBuffer = 0;
    PXI_Init();
    while (!PXI_IsCallbackReady(RTC_PXI_TAG, 1)) {
    }
    PXI_SetFifoRecvCallback(RTC_PXI_TAG, RtcCommonCallback);
}

s32 RTC_GetDateAsync(RTCDate *date, s32 (*callback)(...), s32 arg) {
    s32 interruptState;

    interruptState = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(interruptState);
        return 1;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(interruptState);
    gClockRequest.command = 0;
    gClockRequest.index = 0;
    gClockRequest.buffer = date;
    gClockRequest.cb = (RTCCallback) callback;
    gClockRequest.arg = arg;
    return RTCi_ReadRawDateAsync() != 0 ? 0 : 3;
}

RTCResult RTC_GetDate(RTCDate *date) {
    s32 result;

    result = RTC_GetDateAsync(date, (s32(*)(...)) RtcGetResultCallback, 0);
    gClockRequest.mCommonResult = result;
    if (result == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mCommonResult;
}

s32 RTC_GetTimeAsync(RTCTime *time, s32 (*callback)(...), s32 arg) {
    s32 interruptState;

    interruptState = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(interruptState);
        return 1;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(interruptState);
    gClockRequest.command = 1;
    gClockRequest.index = 0;
    gClockRequest.buffer = time;
    gClockRequest.cb = (RTCCallback) callback;
    gClockRequest.arg = arg;
    return RTCi_ReadRawTimeAsync() != 0 ? 0 : 3;
}

RTCResult RTC_GetTime(RTCTime *time) {
    s32 result;

    result = RTC_GetTimeAsync(time, (s32(*)(...)) RtcGetResultCallback, 0);
    gClockRequest.mCommonResult = result;
    if (result == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mCommonResult;
}
