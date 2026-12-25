#include "ov004/code_02294074.h"
#include "code_02084568.h"
#include "code_02085aec.h"
#include "code_02086394.h"
#include "ov004/code_02294a10.h"
#include "ov004/code_02294174.h"
#include "code_02087178.h"
#include "ov004/code_0208b094.h"
#include "ov004/code_02293450.h"

BOOL func_ov004_02294074(void) {
    s32 v1;

    v1 = WM_EndParent((WMCallback) func_ov004_0229409c);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

void func_ov004_0229409c(struct Unkov004_0229409c *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        return;
    }
    SetWhState(1);
}

s32 func_ov004_022940c0(void) {
    s32 v1;

    if (gWhPrintFunction.mUnk_04->mUnk_40 != 6) {
        return 0;
    }
    SetWhState(3);
    v1 = func_02087178(gWhPrintFunction.mUnk_04->mUnk_1e00);
    if (v1 == 2) {
        return 1;
    }
    SetWhErrorCode(v1);
    return 0;
}

struct Unkov004_022f1aa4_3 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ struct Unkov027_020eaa60 *mUnk_04;
};

s32 func_ov004_02294110(void) {
    s32 v1;

    ((struct Unkov004_022f1aa4_3 * (*) (...)) SetWhState)(3);
    v1 = (s32) WM_EndMP((WMCallback) func_ov004_02294140);
    if (v1 == 2) {
        return 1;
    }
    ((s32(*)(...)) SetWhErrorCode)(v1);
    return 0;
}

struct Unkov004_02294140 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
};

void func_ov004_02294140(struct Unkov004_02294140 *a0) {
    s32 v1;

    v1 = a0->mUnk_02;
    if (v1 != 0) {
        SetWhErrorCode(v1);
        func_ov004_02294a10();
        return;
    }
    if (func_ov004_02294174() != 0) {
        return;
    }
    SetWhState(9);
}
