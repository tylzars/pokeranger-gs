#include "types.h"
#include "code_022746e0.h"
#include "code_02079d64.h"
#include "code_0227467c.h"

struct Unkov004_022f2d06_20 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_20 *mUnk_08;
};

s32 func_ov004_0227467c(u8 *a0, const u8 *a1) {
    s32 sp4;
    s32 sp0;

    if (DWC_BACKUPlCheckAddress(a0) == 0) {
        return 0;
    }
    MI_CpuCopy8(a0, &sp4, 4);
    MI_CpuCopy8(a1, &sp0, 4);
    return (sp4 & ~sp0) != 0;
}
