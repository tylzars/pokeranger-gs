#include "types.h"

struct Unk020c221c_2 {
    /* 00 */ struct Unk020694ecB_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

struct Unk02069360_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020694ecB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk020694ecB_2 *mUnk_08;
    /* 0c */ struct Unk020694ecB_2 *mUnk_0c;
};

// non-matching: regs: 9 words differ (first +0x8)
s32 func_02069360(struct Unk020c221c_2 *a0, struct Unk020694ecB_2 **a1, struct Unk02069360_2 *a2) {
    struct Unk020694ecB_2 *v1;
    s32 v2;
    s32 v3;
    struct Unk020694ecB_2 *v4;
    struct Unk020694ecB_2 *v5;
    struct Unk020694ecB_2 *v6;
    struct Unk020694ecB_2 *v7;
    s32 v8;
    struct Unk020694ecB_2 *v9;
    struct Unk020694ecB_2 *v10;
    struct Unk020694ecB_2 *v11;

    v1 = a0->mUnk_00;
    v2 = 0;
    if (v1) {
        do {
            v3 = v1->mUnk_00;
            v4 = v1->mUnk_0c;
            if (v3 == a2->mUnk_04) {
                v2 |= 1;
                a2->mUnk_04 = v3 + v1->mUnk_04;
                v5 = v1->mUnk_08;
                v6 = v1->mUnk_0c;
                if (v1->mUnk_08) {
                    v5->mUnk_0c = v6;
                } else {
                    a0->mUnk_00 = v6;
                }
                if (v6) {
                    v6->mUnk_08 = v5;
                }
                v7 = *a1;
                if (v7) {
                    v7->mUnk_08 = v1;
                }
                v1->mUnk_0c = *a1;
                v1->mUnk_08 = 0;
                *a1 = v1;
            }
            v8 = v1->mUnk_00;
            if (a2->mUnk_00 == v8 + v1->mUnk_04) {
                a2->mUnk_00 = v8;
                v9 = v1->mUnk_08;
                v10 = v1->mUnk_0c;
                if (v1->mUnk_08) {
                    v9->mUnk_0c = v10;
                } else {
                    a0->mUnk_00 = v10;
                }
                if (v10) {
                    v10->mUnk_08 = v9;
                }
                v11 = *a1;
                v2 |= 1;
                if (v11) {
                    v11->mUnk_08 = v1;
                }
                v1->mUnk_0c = *a1;
                v1->mUnk_08 = 0;
                *a1 = v1;
            }
            v1 = v4;
        } while (v4);
    }
    return v2;
}
