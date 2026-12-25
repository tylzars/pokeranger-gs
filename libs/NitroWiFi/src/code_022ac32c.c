#include "types.h"

struct Unkov004_022ac4e4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov004_022ac4e4 *mUnk_08;
    /* 0c */ struct Unkov004_022ac4e4 *mUnk_0c;
    /* 10 */ u8 mUnk_10[0x4];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 pad_15[0xbb];
};

struct Unkov004_022ac32cZ {
    /* 00 */ u32 mUnk_00;
    /* 04 */ struct Unkov004_022ac4e4 *mUnk_04;
    /* 08 */ struct Unkov004_022ac4e4 *mUnk_08;
    /* 0c */ struct Unkov004_022ac4e4 mUnk_0c;
};

struct Unkov004_022ac32cY {
    /* 0000 */ s32 pad_00[2204];
    /* 2270 */ struct Unkov004_022ac32cZ *mUnk_2270;
    /* 2274 */ s32 mUnk_2274;
};

struct Unkov004_022ac32cY *func_ov004_022aac50();

// non-matching: frame, regs, order: 20 words differ (first +0x0)
struct Unkov004_022ac4e4 *func_ov004_022ac32c(void) {
    struct Unkov004_022ac32cY *v1;
    struct Unkov004_022ac32cZ *v2;
    struct Unkov004_022ac4e4 *v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    struct Unkov004_022ac4e4 *v8;
    struct Unkov004_022ac4e4 *v9;

    v1 = func_ov004_022aac50();
    v2 = v1->mUnk_2270;
    v3 = 0;
    if (!v2) {
        return v3;
    }
    v4 = v1->mUnk_2274;
    if (v4 <= 0xc) {
        return v3;
    }
    v5 = v4 - 0xc;
    v6 = v5 / 0xd0;
    if (v6 == 0) {
        return v3;
    }
    if (v6 <= v2->mUnk_00) {
        return v3;
    }
    v7 = 0;
    if (v6 > 0) {
        v8 = &v2->mUnk_0c;
        while (TRUE) {
            v3 = &v8[v7];
            if (v8[v7].mUnk_00 != 0) {
                v7++;
                if (v7 < v6) {
                    continue;
                }
                return v3;
            }
            break;
        }
    }
    if (v7 >= v6) {
        return v3;
    }
    v3->mUnk_00 = 1;
    v3->mUnk_04 = v2->mUnk_00;
    v3->mUnk_0c = 0;
    v3->mUnk_08 = v2->mUnk_08;
    v2->mUnk_08 = v3;
    v9 = v3->mUnk_08;
    if (v9) {
        v9->mUnk_0c = v3;
    } else {
        v2->mUnk_04 = v3;
    }
    v2->mUnk_00 = v2->mUnk_00 + 1;
    return v3;
}
