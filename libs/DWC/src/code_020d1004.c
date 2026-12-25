#include "code_020d1004.h"

s32 func_ov027_020d52f0(void);
extern struct Unkov027_020d0ddc *data_ov027_020eac8c;
s32 func_ov027_020d5334(s32 a0, u8 *a1);
s32 func_ov027_020d4c34(s32 a0, u8 *a1, s32 a2);
s32 func_ov027_020d503c(s32 a0);

void func_ov027_020d1004(s32 a0) {
    s32 i;

    if (func_ov027_020d52f0() != 0) {
        return;
    }
    data_ov027_020eac8c->mUnk_0c[a0] = 1;
    for (i = 0; i < 8; i++) {
        if (func_ov027_020d503c((u16) i) != 0 && data_ov027_020eac8c->mUnk_0c[i] == 0) {
            return;
        }
    }
    func_ov027_020d4c34(0xe, 0, 0);
}

void func_ov027_020d107c(s32 a0, s32 a1, u8 *a2) {
    data_ov027_020eac8c->mUnk_00 = 0;
    data_ov027_020eac8c->mUnk_04 = 0;
    data_ov027_020eac8c->mUnk_08 = 0;
    data_ov027_020eac8c->mUnk_14 = 1;
    func_ov027_020d5334(0xf, a2);
}

void func_ov027_020d10c0(s32 a0) {
    if (func_ov027_020d52f0() != 0) {
        return;
    }
    data_ov027_020eac8c->mUnk_0c[a0] = 0;
}
