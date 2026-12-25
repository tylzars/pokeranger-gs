#include "types.h"
#include "ov027/code_020d0d58.h"

struct Unkov027_020e9f94_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov027_020d14e8Z_2 {
    /* 00 */ u8 mUnk_00[1];
    /* 01 */ u8 mUnk_01;
};

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 7 words differ (first +0x0)
s32 func_ov027_020d14e8(s32 a0) {
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unkov027_020d14e8Z_2 *v2;
    struct Unkov027_020e9f94_2 *v1;
    struct Unkov027_020d14e8Z_2 sp0;

    v1 = ((struct Unkov027_020e9f94_2 *) &data_ov027_020e9f94);
    v2 = &sp0;
    for (v3 = 0xd; v3 != 0; v3--) {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_01;
        v1++;
        v2->mUnk_00[0] = v4;
        v2->mUnk_01 = v5;
        v2++;
    }
    return sp0.mUnk_00[a0];
}
