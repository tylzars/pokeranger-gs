#include "clock_result_callback.h"
#include "clock_library_init.h"

void RtcGetResultCallback(u32 result, void *arg) {
    gClockRequest.mCommonResult = result;
}
