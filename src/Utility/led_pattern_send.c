#include "Utility/vram_bank_settings.h"
#include "pm.h"

void SendLedPatternWirelessIfDifferent(void) {
    int result;
    u32 pattern[1];
    result = PM_GetLEDPattern(pattern);
    if ((result == 0) && (pattern[0] != 0xf)) {
        PMi_SendLEDPatternCommand(0xf);
    }
}
