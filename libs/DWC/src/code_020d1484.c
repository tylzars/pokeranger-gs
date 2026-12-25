#include "types.h"

struct Unkov027_020eac90_3 {
    /* 000 */ u8 pad_00[0x340];
    /* 340 */ s32 mUnk_340[20];
    /* 390 */ u8 mUnk_390[8];
    /* 398 */ u8 mUnk_398;
    /* 399 */ u8 mUnk_399;
    /* 39a */ u8 mUnk_39a;
};

extern struct Unkov027_020eac90_3 *data_ov027_020eac90;

// non-matching: size: 4 bytes smaller (0x40 vs 0x44); 6 words differ (first +0xc)
s32 func_ov027_020d1484(s32 a0) {
    struct Unkov027_020eac90_3 *v1;
    s32 v2;

    v1 = data_ov027_020eac90;
    if (v1) {
        v2 = v1->mUnk_390[a0];
        if (v2 != 1 && v2 != 2 && v2 != 3) {
            return 0;
        }
        return v1->mUnk_340[a0];
    }
    return 0;
}
