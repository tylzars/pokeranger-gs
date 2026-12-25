#include "https_protocol.h"
#include "code_02080988.h"
#include "code_02081170.h"

RTCResult func_020808dc(RTCDate *date);

// The clock's date and time as seconds, plus 0x386d4380.
u32 GetRtcSecondsPlusFixedOffset(void) {
    RTCDate date;
    RTCTime time;
    func_020808dc(&date);
    func_02080988(&time);
    return (u32) RTC_ConvertDateTimeToSecond(&date, &time) + 0x386d4380;
}
