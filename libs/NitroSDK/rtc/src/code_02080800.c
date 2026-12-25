#include "code_02080800.h"
#include "code_0207b834.h"

void func_0207b828(void);
void RtcCommonCallback(int tag, u32 data, BOOL err);
extern RTCWork gClockRequest;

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
    func_0207b828();
    while (!PXI_IsCallbackReady(RTC_PXI_TAG, 1)) {
    }
    PXI_SetFifoRecvCallback(RTC_PXI_TAG, RtcCommonCallback);
}
