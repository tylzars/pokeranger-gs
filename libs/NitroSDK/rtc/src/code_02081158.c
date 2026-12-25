#include "code_02081158.h"

s32 func_02081158(const RTCTime *a0) {
    return (a0->mHour * 0x3c + a0->mMinute) * 0x3c + a0->mSecond;
}
