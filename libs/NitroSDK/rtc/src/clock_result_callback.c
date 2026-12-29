#include "clock_result_callback.h"
#include "code_02080800.h"

void RtcGetResultCallback(u32 result, void *arg) {
    gClockRequest.mCommonResult = result;
}
