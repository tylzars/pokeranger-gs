#include "code_02081158.h"

s32 RTCi_ConvertTimeToSecond(const RTCTime *a0) {
    return (a0->mHour * 0x3c + a0->mMinute) * 0x3c + a0->mSecond;
}
