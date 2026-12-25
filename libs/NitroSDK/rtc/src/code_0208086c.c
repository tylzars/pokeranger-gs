#include "code_0208086c.h"
#include "code_02081034.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02080800.h"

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

RTCResult func_020808dc(RTCDate *a0) {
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

RTCResult func_02080988(RTCTime *a0) {
    s32 v1;

    v1 = func_02080914((struct Unk020811d4 *) ((void *) a0), (s32(*)(...)) func_02081034, 0);
    gClockRequest.mUnk_2c = v1;
    if (v1 == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mUnk_2c;
}

s32 func_020809c0(struct Unk020811d4 *a0, struct Unk02080a74 *a1, s32 (*a2)(...), s32 a3) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (gClockRequest.busy != 0) {
        OS_RestoreInterrupts(v1);
        return 1;
    }
    gClockRequest.busy = 1;
    OS_RestoreInterrupts(v1);
    gClockRequest.command = 2;
    gClockRequest.index = 0;
    gClockRequest.buffer = a0;
    gClockRequest.secondBuffer = a1;
    gClockRequest.cb = (RTCCallback) a2;
    gClockRequest.arg = a3;
    return SendReadDateTimeCommand() != 0 ? 0 : 3;
}

s32 func_02080a3c(struct Unk020811d4 *a0, struct Unk02080a74 *a1) {
    s32 v1;

    v1 = func_020809c0(a0, a1, (s32(*)(...)) func_02081034, 0);
    gClockRequest.mUnk_2c = v1;
    if (v1 == 0) {
        MicWaitBusy();
    }
    return gClockRequest.mUnk_2c;
}
