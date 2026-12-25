#include "code_020d2664.h"
#include "code_02079d64.h"

void func_ov027_020d5480(void);
void func_02001124(void *a0);

void func_ov027_020d2664(struct Unkov027_020d2510B *a0) {
    MI_CpuFill8(a0->mUnk_18, 0, a0->mUnk_1c << 4);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
}

void func_ov027_020d269c(struct Unkov027_020d2510B *a0) {
    if (a0->mUnk_18 != 0) {
        func_02001124(a0->mUnk_18);
        a0->mUnk_18 = 0;
    }
}

void func_ov027_020d26c0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_0a = a2;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0;
}

void func_ov027_020d26dc(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 i;

    if (func_ov027_020d2844(a0) <= a2) {
        func_ov027_020d5480();
        return;
    }
    v1 = a0->mUnk_08;
    for (i = 0; v1 < a0->mUnk_08 + a2; v1++, i++) {
        a0->mUnk_00[func_ov027_020d285c(a0, v1)] = a1[i];
    }
    a0->mUnk_08 = func_ov027_020d285c(a0, v1);
}

s32 func_ov027_020d275c(struct Unkov027_020d2510D *a0, void *a1, s32 a2) {
    s32 v1;

    v1 = func_ov027_020d27a0(a0, a1, a2);
    a0->mUnk_04 = func_ov027_020d285c(a0, a0->mUnk_04 + v1);
    return v1;
}

s32 func_ov027_020d2788(struct Unkov027_020d2510D *a0) {
    u8 v1;

    func_ov027_020d275c(a0, &v1, 1);
    return v1;
}

s32 func_ov027_020d27a0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2) {
    s32 v1;
    s32 i;

    for (v1 = a0->mUnk_04, i = 0; v1 < a0->mUnk_04 + a2; v1++, i++) {
        if (a0->mUnk_06 == func_ov027_020d285c(a0, v1)) {
            return i;
        }
        a1[i] = a0->mUnk_00[func_ov027_020d285c(a0, v1)];
    }
    return i;
}

s32 func_ov027_020d2818(struct Unkov027_020d2510D *a0) {
    s32 v1 = a0->mUnk_04;

    if (v1 > a0->mUnk_06) {
        return a0->mUnk_0a + a0->mUnk_06 - v1;
    }
    return a0->mUnk_06 - v1;
}

s32 func_ov027_020d2844(struct Unkov027_020d2510D *a0) {
    return a0->mUnk_0a - func_ov027_020d2818(a0);
}

s32 func_ov027_020d285c(struct Unkov027_020d2510D *a0, s32 a1) {
    return a1 % a0->mUnk_0a;
}

void func_ov027_020d2878(struct Unkov027_020d2510D *a0) {
    a0->mUnk_06 = a0->mUnk_08;
}
