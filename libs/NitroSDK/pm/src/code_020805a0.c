#include "code_020805a0.h"
#include "code_0208007c.h"


BOOL PM_SetLCDPower(u32 sw) {
    if (sw != POWER_SWITCH_ON) {
        sw = POWER_SWITCH_OFF;
    }
    return PMi_SetLCDPower(sw, 0, 0, 1);
}

BOOL PM_GetLCDPower(void) {
    return (reg_GX_POWCNT & 1) != 0;
}
