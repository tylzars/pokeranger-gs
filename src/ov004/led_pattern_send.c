#include "ov004/led_pattern_send.h"
#include "types.h"
#include "code_020805dc.h"

void SendLedPatternWirelessIfDifferent(void) {
    int result;
    u32 pattern[1];
    result = PM_GetLEDPattern(pattern);
    if ((result == 0) && (pattern[0] != 0xf)) {
        PMi_SendLEDPatternCommand(0xf);
    }
}
