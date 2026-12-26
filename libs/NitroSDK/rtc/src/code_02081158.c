#include "code_02081158.h"

s32 RTCi_ConvertTimeToSecond(const RTCTime *time) {
    return (time->mHour * 0x3c + time->mMinute) * 0x3c + time->mSecond;
}
