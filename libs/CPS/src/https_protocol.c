#include "https_protocol.h"
#include "code_02080988.h"
#include "code_02081170.h"

RTCResult RTC_GetDate(RTCDate *date);

// The clock's date and time as seconds, plus 0x386d4380.
u32 GetRtcSecondsPlusFixedOffset(void) {
    RTCDate date;
    RTCTime time;
    RTC_GetDate(&date);
    RTC_GetTime(&time);
    return (u32) RTC_ConvertDateTimeToSecond(&date, &time) + 0x386d4380;
}
