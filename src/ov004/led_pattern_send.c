#include "ov004/led_pattern_send.h"
#include "led_pattern_command.h"

void SendLedPatternWirelessIfDifferent(void) {
    int result;
    u32 pattern[1];
    result = PM_GetLEDPattern(pattern);
    if ((result == 0) && (pattern[0] != 0xf)) {
        PMi_SendLEDPatternCommand(0xf);
    }
}
