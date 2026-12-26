#include "ov004/led_pattern_send.h"
#include "types.h"

u32 PM_GetLEDPattern(u32 *patternBuf);
u32 PMi_SendLEDPatternCommand(u32 pattern);

void SendLedPatternWirelessIfDifferent(void) {
    int result;
    u32 pattern[1];
    result = PM_GetLEDPattern(pattern);
    if ((result == 0) && (pattern[0] != 0xf)) {
        PMi_SendLEDPatternCommand(0xf);
    }
}
