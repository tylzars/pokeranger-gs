#pragma once

#include "types.h"

#define POWER_SWITCH_ARG_OFF 0
#define POWER_SWITCH_ARG_ON 1

#define reg_GX_POWCNT (*(vu16 *) 0x04000304)

// Values of the sw argument of the power and backlight commands.
#define POWER_SWITCH_OFF 0

#define POWER_SWITCH_ON 1

#ifdef __cplusplus
extern "C" {
#endif

BOOL PM_SetLCDPower(u32 sw);
BOOL PM_GetLCDPower(void);

#ifdef __cplusplus
}
#endif
