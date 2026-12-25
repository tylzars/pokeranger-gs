#include "code_020d215c.h"
#include "code_02079d64.h"

s32 func_ov027_020d2844(struct Unkov027_020d2510D *a0);
void func_ov027_020d26dc(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2, s32 a3);
s32 func_ov027_020d0ea0(s32 a0);
void func_ov027_020d2878(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d275c(struct Unkov027_020d2510D *a0, void *a1, s32 a2);

struct Unkov027_020d2510 *func_ov027_020d2124(struct Unkov027_020d2510B *a0) {
    s32 i;
    struct Unkov027_020d2510 *v1;

    v1 = a0->mUnk_18;
    for (i = 0; i < a0->mUnk_1c; i++, v1++) {
        if (v1->mUnk_0e == 0) {
            return v1;
        }
    }
    return 0;
}

s32 func_ov027_020d215c(struct Unkov027_020d2510B *a0) {
    struct Unkov027_020d2510 *v1;
    s32 i;

    v1 = a0->mUnk_18;
    for (i = 0; i < a0->mUnk_1c; i++, v1++) {
        if (v1->mUnk_0e != 0) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov027_020d2198(struct Unkov027_020d2510 **a0) {
    struct Unkov027_020d2510 *v1;

    if (a0[0] != 0) {
        v1 = a0[0]->mUnk_08;
        if (v1 != 0) {
            a0[0] = v1;
            v1->mUnk_04 = 0;
        } else {
            a0[0] = 0;
            a0[1] = 0;
        }
        return 1;
    }
    return 0;
}

s32 func_ov027_020d21d8(struct Unkov027_020d2510C *a0, u8 a1) {
    *a0->mUnk_00 = a1;
    a0->mUnk_00++;
    return --a0->mUnk_04 == 0;
}

s32 func_ov027_020d2204(struct Unkov027_020d2510 *a0, struct Unkov027_020d2510C *a1) {
    s32 v1;

    v1 = func_ov027_020d0ea0(a0->mUnk_0e);
    if (v1 == 0xffff) {
        if (a1->mUnk_04 < 3) {
            a0->mUnk_0f_0 = 0;
            return 1;
        }
    } else if (a1->mUnk_04 < 1) {
        a0->mUnk_0f_0 = 0;
        return 1;
    }
    func_ov027_020d21d8(a1, a0->mUnk_0e);
    if (v1 != 0xffff) {
        a0->mUnk_0c = v1;
    } else {
        func_ov027_020d21d8(a1, (a0->mUnk_0c >> 8) & 0xff);
        func_ov027_020d21d8(a1, a0->mUnk_0c & 0xff);
    }
    a0->mUnk_0f_0 = 1;
    return 0;
}

s32 func_ov027_020d22c0(struct Unkov027_020d2510 *a0, struct Unkov027_020d2510C *a1, struct Unkov027_020d2510D *a2,
                        s32 a3) {
    s32 v1;
    s32 i;

    v1 = func_ov027_020d0ea0(a0->mUnk_0e) == 0xffff ? 3 : 1;
    if (a1->mUnk_04 < a0->mUnk_0c + v1 && a3 == 0) {
        return 0;
    }
    if (a0->mUnk_0f_0 != 1) {
        if (func_ov027_020d2204(a0, a1) != 0) {
            return 0;
        }
    }
    if (a1->mUnk_04 < a0->mUnk_0c) {
        if (a0->mUnk_0f_1) {
            func_ov027_020d275c(a2, a1->mUnk_00, a1->mUnk_04);
        } else {
            for (i = 0; i < a1->mUnk_04; i++) {
                a1->mUnk_00[i] = a0->mUnk_00[i];
            }
        }
        a0->mUnk_00 += a1->mUnk_04;
        a0->mUnk_0c -= a1->mUnk_04;
        a1->mUnk_04 = -1;
        return 1;
    } else {
        if (a0->mUnk_0f_1) {
            func_ov027_020d275c(a2, a1->mUnk_00, a0->mUnk_0c);
        } else {
            MI_CpuCopy8(a0->mUnk_00, a1->mUnk_00, a0->mUnk_0c);
        }
        a1->mUnk_00 += a0->mUnk_0c;
        a1->mUnk_04 -= a0->mUnk_0c;
        return 1;
    }
}

s32 func_ov027_020d241c(struct Unkov027_020d2510B *a0, s32 a1, u8 *a2, s32 a3, s32 a4, s32 a5) {
    struct Unkov027_020d2510 *v1;
    s32 v2;

    v1 = func_ov027_020d2124(a0);
    if (v1 == 0) {
        return 0;
    }
    v2 = func_ov027_020d0ea0(a1);
    if (v2 == 0xffff) {
        v2 = a3;
    }
    if (a5 != 0) {
        if (v2 + 3 >= func_ov027_020d2844(a0->mUnk_14)) {
            return 0;
        }
        func_ov027_020d26dc(a0->mUnk_14, a2, v2, 0x108);
        func_ov027_020d2878(a0->mUnk_14);
        v1->mUnk_0f_1 = 1;
    }
    v1->mUnk_0c = v2;
    v1->mUnk_0e = a1;
    v1->mUnk_00 = a2;
    if (a0->mUnk_04 == 0) {
        a0->mUnk_00 = a0->mUnk_04 = v1;
    } else {
        a0->mUnk_04->mUnk_08 = v1;
        v1->mUnk_04 = a0->mUnk_04;
        a0->mUnk_04 = v1;
    }
    return 1;
}
