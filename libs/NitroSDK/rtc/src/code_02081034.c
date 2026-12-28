#include "code_02081034.h"
#include "code_02080800.h"

void RtcGetResultCallback(u32 result, void *arg) {
    gClockRequest.mCommonResult = result;
}
