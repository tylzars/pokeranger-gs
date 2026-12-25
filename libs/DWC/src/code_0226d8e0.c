#include "types.h"
#include "code_0226d8e0.h"

struct Unkov004_0226d8e0 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 pad_17[0xb];
    /* 22 */ u8 mUnk_22;
};

s32 func_ov004_0226d8e0(struct Unkov004_0226d8e0 *a0) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_22;
    v2 = a0->mUnk_16;
    if (v1 == 0) {
        v1 = a0->mUnk_15;
    }
    if (v2 < 0xa) {
        v3 = a0->mUnk_14;
        if (v3 == 3) {
            return 0xffff3864 - v1;
        }
        if (v3 != 4) {
            return 0xffff379c - v1;
        }
        return -0xc800 - v1;
    }
    if (v2 < 0xd) {
        return 0xffff34e0 - v1;
    }
    v4 = a0->mUnk_10;
    if (v4 == 0) {
        return 0xffff3cb0 - v1;
    }
    if (v4 == -1) {
        return 0xffff347c - v1;
    }
    if (v4 == -2) {
        return 0xffff3418 - v1;
    }
    if (v4 == -3) {
        return 0xffff33b4 - v1;
    }
    if (v4 == -4) {
        return 0xffff30f8 - v1;
    }
    if (v4 == -5) {
        return 0xffff3094 - v1;
    }
    if (v4 == -6) {
        v4 = 0xffff3030 - v1;
    }
    return v4;
}
