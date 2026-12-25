#include "code_020d4a3c.h"

s32 func_ov027_020d241c(struct Unkov027_020d2510B *a0, s32 a1, u8 *a2, s32 a3, s32 a4, s32 a5);
s32 func_ov027_020d52f0(void);
void func_ov027_020d5480(void);
s32 func_ov027_020d536c(void);
s32 func_ov027_020d503c(s32 a0);
extern struct Unkov027_020d4a3cB data_ov027_020eaca8;
s32 func_ov027_020d2cac(void);
s32 func_ov027_020d37dc(void);

s32 func_ov027_020d4a3c(s32 a0, u8 *a1, s32 a2) {
    if (func_ov027_020d503c(func_ov027_020d52f0()) == 0 && func_ov027_020d536c() == 0) {
        return 0;
    }
    if (func_ov027_020d241c(&data_ov027_020eaca8.mUnk_04->mUnk_548, a0, a1, a2, 1, 0) != 0) {
        return 1;
    }
    if (func_ov027_020d2cac() == 0xa) {
        func_ov027_020d5480();
    }
    return 0;
}

s32 func_ov027_020d4ad4(s32 a0, u8 *a1, s32 a2) {
    if (func_ov027_020d503c(func_ov027_020d52f0()) == 0 && func_ov027_020d536c() == 0) {
        return 0;
    }
    if (func_ov027_020d241c(&data_ov027_020eaca8.mUnk_04->mUnk_548, a0, a1, a2, 1, 1) != 0) {
        return 1;
    }
    if (func_ov027_020d2cac() == 0xa) {
        func_ov027_020d5480();
    }
    return 0;
}

s32 func_ov027_020d4b68(s32 a0, u8 *a1, s32 a2) {
    if (func_ov027_020d52f0() != 0) {
        return 0;
    }
    if (func_ov027_020d503c(0) == 0 && func_ov027_020d536c() == 0) {
        return 0;
    }
    if (func_ov027_020d37dc() == 1) {
        return func_ov027_020d4a3c(a0, a1, a2);
    }
    if (func_ov027_020d241c(&data_ov027_020eaca8.mUnk_04->mUnk_568, a0, a1, a2, 1, 0) != 0) {
        return 1;
    }
    if (func_ov027_020d2cac() == 0xa) {
        func_ov027_020d5480();
    }
    return 0;
}

s32 func_ov027_020d4c34(s32 a0, u8 *a1, s32 a2) {
    if (func_ov027_020d52f0() != 0) {
        func_ov027_020d5480();
        return 0;
    }
    if (func_ov027_020d503c(0) == 0 && func_ov027_020d536c() == 0) {
        return 0;
    }
    if (func_ov027_020d37dc() == 1) {
        return func_ov027_020d4ad4(a0, a1, a2);
    }
    if (func_ov027_020d241c(&data_ov027_020eaca8.mUnk_04->mUnk_568, a0, a1, a2, 1, 1) != 0) {
        return 1;
    }
    if (func_ov027_020d2cac() == 0xa) {
        func_ov027_020d5480();
    }
    return 0;
}
