#include "code_02081034.h"
#include "code_0208086c.h"
#include "code_02080800.h"

void RtcGetResultCallback(s32 result) {
    gClockRequest.mCommonResult = result;
}
