#include "code_020d2c04.h"

struct Unkov027_020d1530;
#include "code_020d2934.h"

void func_ov027_020d37cc(void);
s32 func_ov027_020d36c0(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_ov027_020d1638(void);
void func_ov027_020d1530(struct Unkov027_020d1530 *a0);
void func_ov027_020d2a08(void (*a0)(void), s32 a1);
void func_ov027_020d110c(void);
s32 func_ov027_020d5118(void);
void func_ov027_020d2a24(void);
s32 func_ov027_020d52f0(void);
s32 func_ov027_020d503c(s32 a0);

void func_ov027_020d2c04(void) {
    if (func_ov027_020d503c(func_ov027_020d52f0()) != 0) {
        func_ov027_020d2a08(func_ov027_020d2c2c, 0);
    }
}

void func_ov027_020d2c2c(void) {
    if (func_ov027_020d5118() == 0) {
        func_ov027_020d2a08(func_ov027_020d2a24, 0);
    }
}

void func_ov027_020d2c50(void) {
    if (func_ov027_020d1638() != 0) {
        func_ov027_020d1530(data_ov027_020eaca4->mUnk_24);
        func_ov027_020d110c();
        if (func_ov027_020d36c0(1, 1, 0x200, 1) != 0) {
            func_ov027_020d37cc();
            func_ov027_020d2a08(func_ov027_020d2c04, 0);
        }
    }
}

s32 func_ov027_020d2cac(void) {
    return data_ov027_020eaca4 != 0 ? data_ov027_020eaca4->mUnk_33 : 1;
}

s32 func_ov027_020d2cc8(void) {
    return data_ov027_020eaca4 != 0 ? data_ov027_020eaca4->mUnk_34 : 0;
}
