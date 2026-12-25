#include "types.h"

s32 DWC_InitInet();

s32 func_ov004_0226c040();

s32 func_ov004_02275b70();

s32 func_ov004_022761a0();

s32 func_ov004_02275cd0();

s32 func_ov004_02275e44();

s32 func_ov004_02275d28();

s32 func_ov004_02275bc0();

// non-matching: size: 32 bytes larger (0xf4 vs 0xd4); 23 words differ (first +0xc)
s32 func_ov004_0226c0b0(u16 *a0) {
    s32 v1;
    s32 v2;
    u8 sp0[60];

    v1 = *a0;
    switch (v1) {
        case 2:
            break;
        case 0:
            if (((s32(*)()) func_ov004_0226c040)() == 3) {
                return 1;
            }
            ((s32(*)()) DWC_InitInet)(a0 + 2);
            ((s32(*)()) func_ov004_02275b70)(2);
            ((s32(*)()) func_ov004_02275bc0)();
            *a0 = 1;
            return 3;
        case 1:
            ((s32(*)()) func_ov004_02275d28)();
            ((s32(*)()) func_ov004_02275e44)();
            if (((s32(*)()) func_ov004_02275cd0)() == 0) {
                return 3;
            }
            *a0 = 2;
            break;
        default:
            return 3;
    }
    v2 = ((s32(*)()) func_ov004_02275e44)();
    switch (v2) {
        case 7:
            return 2;
        case 8:
            return 2;
        case 4:
            ((s32(*)()) func_ov004_022761a0)(sp0);
            return 0;
        default:
            return 3;
    }
}

s32 func_ov004_0226c208(void) {
    return 1;
}
