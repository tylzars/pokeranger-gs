#include "touch_panel_calibration_and_sampling.h"
#include "processor_interrupt_flags_and_halt.h"

int TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2,
                          u16 dx2, u16 dy2) {
    u32 enabled;
    s32 quotient, dy, ty;
    u16 secondRawX, secondDotX, secondDotY, firstDotY, secondRawY;
    if (!(rawX1 < 0x1000 && rawY1 < 0x1000 && rawX2 < 0x1000 && rawY2 < 0x1000)) {
        return 1;
    }
    if (!(dx1 < 0x100 && dx2 < 0x100 && dy1 < 0xc0 && dy2 < 0xc0)) {
        return 1;
    }
    if (dx1 == dx2 || dy1 == dy2 || rawX1 == rawX2 || rawY1 == rawY2) {
        return 1;
    }
    enabled = OS_DisableInterrupts();
    secondRawX = rawX2;
    secondDotX = dx2;
    secondDotY = dy2;
    firstDotY = dy1;
    secondRawY = rawY2;
    reg_CP_DIVCNT = 0;
    reg_CP_DIV_NUMER_L = (rawX1 - secondRawX) << 8;
    reg_CP_DIV_DENOM = (u32) (dx1 - secondDotX);
    ty = rawY1 - secondRawY;
    dy = firstDotY - secondDotY;
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    quotient = reg_CP_DIV_RESULT_L;
    reg_CP_DIVCNT = 0;
    reg_CP_DIV_NUMER_L = ty << 8;
    REG_DIV_DENOM = (u32) dy;
    if (quotient >= 0x8000 || quotient < -0x8000) {
        OS_RestoreInterrupts(enabled);
        return 1;
    }
    calibrate->xDotSize = quotient;
    // Offsets are narrowed to 16 bits and range-checked.
    {
        s32 value = (s16) ((((rawX1 + secondRawX) << 8) - calibrate->xDotSize * (dx1 + secondDotX)) >> 7);
        if (value >= 0x8000 || value < -0x8000) {
            OS_RestoreInterrupts(enabled);
            return 1;
        }
        calibrate->originX = value;
    }
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    quotient = reg_CP_DIV_RESULT_L;
    OS_RestoreInterrupts(enabled);
    if (quotient >= 0x8000 || quotient < -0x8000) {
        return 1;
    }
    calibrate->yDotSize = quotient;
    {
        s32 value = (s16) ((((rawY1 + secondRawY) << 8) - calibrate->yDotSize * (firstDotY + secondDotY)) >> 7);
        if (value >= 0x8000 || value < -0x8000) {
            return 1;
        }
        calibrate->originY = value;
    }
    return 0;
}

// Converts the raw sample to screen coordinates, clamped to the screen; copies it unchanged when not calibrated.
void TP_GetCalibratedPoint(TPData *disp, const TPData *raw) {
    s32 *calibration;
    s32 coord;
    if (!gTouchPanelState.calibrate) {
        *disp = *raw;
        return;
    }
    calibration = &gTouchPanelState.cal.originX;
    disp->touch = raw->touch;
    disp->validity = raw->validity;
    if (raw->touch == 0) {
        disp->x = 0;
        disp->y = 0;
        return;
    }
    disp->x = ((s64) calibration[2] * ((s64) (raw->x << 2) - calibration[0])) >> 22;
    coord = (s16) disp->x;
    if (coord < 0) {
        disp->x = 0;
    } else if (coord > TOUCH_SCREEN_MAX_X) {
        disp->x = TOUCH_SCREEN_MAX_X;
    }
    disp->y = ((s64) calibration[5] * ((s64) (raw->y << 2) - calibration[3])) >> 22;
    coord = (s16) disp->y;
    if (coord < 0) {
        disp->y = 0;
    } else if (coord > TOUCH_SCREEN_MAX_Y) {
        disp->y = TOUCH_SCREEN_MAX_Y;
    }
}

// Spins until none of the busy bits in commandFlgs is set.
void TP_WaitBusy(u32 commandFlgs) {
    while ((gTouchPanelState.busy & commandFlgs) != 0) {
    }
}
