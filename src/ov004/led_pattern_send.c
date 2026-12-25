#include "ov004/led_pattern_send.h"
#include "types.h"

u32 func_020805f8(u32 *patternBuf);
u32 func_020805dc(u32 pattern);

void SendLedPatternWirelessIfDifferent(void) {
    int result;
    u32 pattern[1];
    result = func_020805f8(pattern);
    if ((result == 0) && (pattern[0] != 0xf)) {
        func_020805dc(0xf);
    }
}
