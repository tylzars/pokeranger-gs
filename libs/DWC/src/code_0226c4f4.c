#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_02079d64.h"
#include "code_0226c980.h"

s32 func_ov004_0226c4f4(void) {
    s32 v1;
    u32 v2;

    v1 = 0xff;
    v2 = DWCi_AC_GetPhase();
    if (v2 >= 0xa && v2 <= 0x10) {
        v1 = data_ov004_022ef340.mUnk_0c->mUnk_17;
    }
    return v1;
}

struct Unkov004_022f2d06_23 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_23 *mUnk_08;
};

s32 func_ov004_0226c524(u8 *a0) {
    s32 v1;
    u32 v2;
    struct Unkov004_0226c210B *v3;
    s32 v4;

    v1 = 0;
    v2 = DWCi_AC_GetPhase();
    if (v2 >= 0xa && v2 <= 0x10) {
        v3 = data_ov004_022ef340.mUnk_0c;
        v4 = v3->mUnk_17;
        if (v4 == 4 || v4 == 8) {
            ((struct Unkov004_022f2d06_23 * (*) ()) MI_CpuCopy8)(v3->mUnk_18, a0, 0xa);
            v1 = 1;
        }
    }
    return v1;
}
