#include "code_020805a0.h"

BOOL func_02080388(u32 sw, u32 led, u32 skip, u32 isSync);

BOOL PM_SetLCDPower(u32 sw) {
    if (sw != POWER_SWITCH_ON) {
        sw = POWER_SWITCH_OFF;
    }
    return func_02080388(sw, 0, 0, 1);
}

BOOL PM_GetLCDPower(void) {
    return (reg_GX_POWCNT & 1) != 0;
}
