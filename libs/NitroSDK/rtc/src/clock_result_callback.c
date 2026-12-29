#include "clock.h"

void RtcGetResultCallback(u32 result, void *arg) {
    gClockRequest.mCommonResult = result;
}
