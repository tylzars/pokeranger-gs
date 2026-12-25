#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d2c04.h"
#include "ov027/code_020d1a14_ov027.h"
#include "code_02079d64.h"
#include "ov027/code_020d4b68.h"
#include "code_020d6668.h"
#include "cache_flush_and_invalidate.h"
#include "code_020d5d4c.h"

struct Unkov027_020d1960Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020d1960Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mUnk_08[0x8];
    /* 10 */ u8 mUnk_10[0x44];
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 pad_55[0x8b];
    /* e0 */ u8 mUnk_e0[0x4];
};

struct Unkov027_020d1960X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov027_020d1960Y *mUnk_08;
};

void func_ov027_020d1960(void) {
    s32 v1;
    struct Unkov027_020d1960Z *v2;
    struct Unkov027_020d1960Y *v3;
    struct Unkov027_020d1960Y *v4;

    v1 = ((s32(*)()) func_ov027_020d2cac)();
    v2 = ((struct Unkov027_020d1960Z * (*) ()) func_ov027_020d1e04)();
    if (v1 != 0xf) {
        v3 = (*(struct Unkov027_020d1960X *) &data_ov027_020eac94).mUnk_08;
        ((s32(*)()) MI_CpuCopy8)(v2, v3->mUnk_10, ((s32(*)()) func_ov027_020d5498)());
        v3->mUnk_00 = v2->mUnk_10;
        v3->mUnk_04 = ((s32(*)()) func_ov027_020d2cac)();
        v3->mUnk_54 = ((s32(*)()) func_ov027_020d68a8)();
    } else {
        v4 = (*(struct Unkov027_020d1960X *) &data_ov027_020eac94).mUnk_08;
        v4->mUnk_00 = v2->mUnk_10;
        v4->mUnk_04 = ((s32(*)()) func_ov027_020d2cac)();
        v4->mUnk_05 = ((s32(*)()) func_ov027_020d2cc8)();
        ((s32(*)()) MI_CpuCopy8)((*(struct Unkov027_020d1960X *) &data_ov027_020eac94).mUnk_08->mUnk_e0, v4->mUnk_08,
                                 0x54);
    }
    ((s32(*)()) DC_FlushRange)((*(struct Unkov027_020d1960X *) &data_ov027_020eac94).mUnk_08, 0x5c);
    ((s32(*)()) func_ov027_020d5ecc)((*(struct Unkov027_020d1960X *) &data_ov027_020eac94).mUnk_08, 0x5c);
}
