#include "code_020d2510.h"
#include "code_02079d64.h"

s32 func_ov027_020d22c0(struct Unkov027_020d2510 *a0, struct Unkov027_020d2510C *a1, struct Unkov027_020d2510D *a2,
                        s32 a3);
s32 func_ov027_020d2198(struct Unkov027_020d2510 **a0);

struct Unkov027_020d2510 *func_ov027_020d24e0(struct Unkov027_020d2510B *a0) {
    if (a0->mUnk_10 != 0) {
        return a0->mUnk_10;
    }
    if (a0->mUnk_00 != 0) {
        return a0->mUnk_00;
    }
    if (a0->mUnk_08 != 0) {
        return a0->mUnk_08;
    }
    return 0;
}

void func_ov027_020d2510(struct Unkov027_020d2510B *a0) {
    if (a0->mUnk_10 != 0) {
        a0->mUnk_10 = 0;
    } else if (func_ov027_020d2198(&a0->mUnk_00) == 0) {
        func_ov027_020d2198(&a0->mUnk_08);
    }
}

s32 func_ov027_020d2544(struct Unkov027_020d2510B *a0, struct Unkov027_020d2510C *a1, s32 a2) {
    struct Unkov027_020d2510 *v1;
    s32 v2;
    s32 i;

    v2 = 1;
    while (a1->mUnk_04 > 0) {
        v1 = func_ov027_020d24e0(a0);
        if (v1 == 0) {
            break;
        }
        func_ov027_020d2510(a0);
        if (func_ov027_020d22c0(v1, a1, a0->mUnk_14, v2) == 0) {
            a0->mUnk_10 = v1;
            break;
        }
        if (a1->mUnk_04 == -1) {
            a0->mUnk_10 = v1;
            return 0;
        }
        MI_CpuFill8(v1, 0, 0x10);
        v2 = a2;
    }
    for (i = 0; i < a1->mUnk_04; i++) {
        *a1->mUnk_00 = 0xee;
        a1->mUnk_00++;
    }
    return 1;
}
