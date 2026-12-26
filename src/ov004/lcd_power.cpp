#include "registers.h"
#include "ov004/task_input.h"
#include "types.h"
#include "code_0207f908.h"

void UpdateLcdPower(void) {
    if (gInputPowerState.mLcdOff != FALSE) {
        if (!((*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf)) {
            if (PM_SetLCDPower(1)) {
                gInputPowerState.mLcdOff = FALSE;
            }
        }
    } else if ((*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf) {
        if (PM_SetLCDPower(0)) {
            gInputPowerState.mLcdOff = TRUE;
        }
    }
}
