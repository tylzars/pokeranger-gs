#include "sleep_callback_add_delete.h"
#include "power_management_commands.h"
#include "power_callback_list_prepend.h"
#include "power_callback_lists.h"
#include "processor_interrupt_flags_and_halt.h"
#include "clock_library_init.h"
#include "arm_fifo_messaging.h"
#include "date_and_time_requests.h"
#include "clock_result_callback.h"
#include "other_elements_and_next_tgid.h"
#include "pxi_library_init.h"
#include "clock_common_callback.h"
#include "mic.h"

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
    switch (PM_SetBackLight(2, POWER_SWITCH_OFF)) {
        case 0:
            break;
        default:
            do {
                OS_SpinWait(0xa3a47);
            } while (PM_SetBackLight(2, POWER_SWITCH_OFF) != 0);
            break;
    }
    if (PM_SetLCDPower(POWER_SWITCH_ON)) {
        return;
    }
    do {
        OS_SpinWait(0xa);
    } while (!PM_SetLCDPower(POWER_SWITCH_ON));
}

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

s32 RTC_GetDateAsync(RTCDate *date, RTCCallback callback, s32 arg) {
    s32 interruptState;

    interruptState = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(interruptState);
        return RTC_RESULT_BUSY;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(interruptState);
    gClockRequest.command = RTC_COMMAND_GET_DATE;
    gClockRequest.index = 0;
    gClockRequest.buffer = date;
    gClockRequest.cb = callback;
    gClockRequest.arg = arg;
    return RTCi_ReadRawDateAsync() != 0 ? RTC_RESULT_SUCCESS : RTC_RESULT_SEND_ERROR;
}

RTCResult RTC_GetDate(RTCDate *date) {
    s32 result;

    result = RTC_GetDateAsync(date, RtcGetResultCallback, 0);
    gClockRequest.mCommonResult = result;
    if (result == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mCommonResult;
}

s32 RTC_GetTimeAsync(RTCTime *time, RTCCallback callback, s32 arg) {
    s32 interruptState;

    interruptState = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(interruptState);
        return RTC_RESULT_BUSY;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(interruptState);
    gClockRequest.command = RTC_COMMAND_GET_TIME;
    gClockRequest.index = 0;
    gClockRequest.buffer = time;
    gClockRequest.cb = callback;
    gClockRequest.arg = arg;
    return RTCi_ReadRawTimeAsync() != 0 ? RTC_RESULT_SUCCESS : RTC_RESULT_SEND_ERROR;
}

RTCResult RTC_GetTime(RTCTime *time) {
    s32 result;

    result = RTC_GetTimeAsync(time, RtcGetResultCallback, 0);
    gClockRequest.mCommonResult = result;
    if (result == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mCommonResult;
}
