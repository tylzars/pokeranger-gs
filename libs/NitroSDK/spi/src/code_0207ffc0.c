#include "code_0207ffc0.h"
#include "code_020805a0.h"

int func_0207fd4c(u32 cmd, u32 data, u16 *res);

int PMi_WriteRegister(u32 v) {
    if (!PM_GetLCDPower()) {
        return 0;
    }
    return func_0207fd4c(0x10, (u16) v, 0);
}

// Reads register 0 and stores bit 0x8 through top and bit 0x4 through bottom as 0 or 1. Returns the read result.
int PM_GetBackLight(u32 *top, u32 *bottom) {
    u16 registerValue;
    int ret = func_0207fd4c(0xf, 1, &registerValue);
    if (ret != 0) {
        return ret;
    }
    if (top) {
        *top = (registerValue & 8) != 0;
    }
    if (bottom) {
        *bottom = (registerValue & 4) != 0;
    }
    return ret;
}
