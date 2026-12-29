#include "fixed_hardware_divide.h"
#include "fx_cp.h"

// Waits for the square root unit and returns the result rounded to 20.12.
s32 FX_GetSqrtResult(void) {
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return (reg_CP_SQRT_RESULT + 0x200) >> 10;
}

// Starts numer / denom on the divider without waiting.
void FX_DivAsync(fx32 numer, fx32 denom) {
    reg_CP_DIVCNT = DIVCNT_MODE_64_32;
    REG_DIV_NUMER = (s64) numer << 32;
    REG_DIV_DENOM = (u32) denom;
}

// Integer division on the divider.
s32 FX_DivS32(s32 numer, s32 denom) {
    reg_CP_DIVCNT = 0;
    reg_CP_DIV_NUMER_L = numer;
    reg_CP_DIV_DENOM = (u32) denom;
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    return reg_CP_DIV_RESULT_L;
}

// Integer remainder on the divider.
s32 FX_ModS32(s32 numer, s32 denom) {
    reg_CP_DIVCNT = 0;
    reg_CP_DIV_NUMER_L = numer;
    reg_CP_DIV_DENOM = (u32) denom;
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    return reg_CP_DIVREM_RESULT_L;
}
