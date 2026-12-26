#include "code_020805dc.h"
#include "code_0207f908.h"

u32 PMi_SendLEDPatternCommand(u32 a0) {
    return func_0207fd4c(0x12, (u16) a0, 0);
}

u32 PM_GetLEDPattern(u32 *a0) {
    s32 v1;
    u16 b0;
    s32 *v2;
    v2 = (s32 *) a0;

    v1 = func_0207fd4c(0xf, 6, &b0);
    if (v1 != 0) {
        return v1;
    }
    if (v2) {
        *v2 = b0;
    }
    return v1;
}
