#include "fx_cp.h"

// Waits for the divider and returns the raw 64-bit quotient.
fx64 FX_GetDivResultFx64c(void) {
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    return REG_DIV_RESULT;
}

// Waits for the divider and returns the quotient rounded to 20.12.
fx32 FX_GetDivResult(void) {
    s64 quotient;
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    quotient = REG_DIV_RESULT;
    return (fx32) ((quotient + 0x80000) >> 20);
}

// Starts 1.0 / denom on the divider without waiting.
void FX_InvAsync(fx32 denom) {
    reg_CP_DIVCNT = DIVCNT_MODE_64_32;
    REG_DIV_NUMER = 0x1000LL << 32;
    REG_DIV_DENOM = (u32) denom;
}
