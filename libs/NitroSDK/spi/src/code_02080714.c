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

void PM_PrependPreSleepCallback(PMSleepCallbackInfo *a0) {
    PMi_PrependList(&gPowerCommand.preList, (PMSleepCallbackInfo *) ((void *) a0));
}

void PM_AppendPostSleepCallback(PMSleepCallbackInfo *a0) {
    PMi_AppendList(&gPowerCommand.postList, (PMSleepCallbackInfo *) ((void *) a0));
}

void PM_DeletePreSleepCallback(PMSleepCallbackInfo *a0) {
    PMi_DeleteList((struct Unk02080694B **) &gPowerCommand.preList, ((struct Unk02080694B *) a0));
}

void PM_DeletePostSleepCallback(PMSleepCallbackInfo *a0) {
    PMi_DeleteList((struct Unk02080694B **) &gPowerCommand.postList, ((struct Unk02080694B *) a0));
}

void func_02080774(void) {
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

s32 func_0208086c(struct Unk020811d4 *a0, s32 (*a1)(...), s32 a2) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(v1);
        return 1;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(v1);
    gClockRequest.command = 0;
    gClockRequest.index = 0;
    gClockRequest.buffer = a0;
    gClockRequest.cb = (RTCCallback) a1;
    gClockRequest.arg = a2;
    return RTCi_ReadRawDateAsync() != 0 ? 0 : 3;
}

RTCResult RTC_GetDate(RTCDate *a0) {
    s32 v1;

    v1 = func_0208086c((struct Unk020811d4 *) ((void *) a0), (s32(*)(...)) func_02081034, 0);
    gClockRequest.mUnk_2c = v1;
    if (v1 == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mUnk_2c;
}

s32 func_02080914(struct Unk020811d4 *a0, s32 (*a1)(...), s32 a2) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(v1);
        return 1;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(v1);
    gClockRequest.command = 1;
    gClockRequest.index = 0;
    gClockRequest.buffer = a0;
    gClockRequest.cb = (RTCCallback) a1;
    gClockRequest.arg = a2;
    return RTCi_ReadRawTimeAsync() != 0 ? 0 : 3;
}

RTCResult RTC_GetTime(RTCTime *a0) {
    s32 v1;

    v1 = func_02080914((struct Unk020811d4 *) ((void *) a0), (s32(*)(...)) func_02081034, 0);
    gClockRequest.mUnk_2c = v1;
    if (v1 == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mUnk_2c;
}
