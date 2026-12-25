#include "types.h"
#include "code_0206933c.h"
#include "code_0206969c.h"
#include "code_02069360.h"

struct Unk020c221c_3 {
    /* 00 */ struct Unk020694ecB_3 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

struct Unk020694ecB_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk020694ecB_3 *mUnk_08;
    /* 0c */ struct Unk020694ecB_3 *mUnk_0c;
};

struct Unk0206969cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_0206969c(struct Unk020c221c_3 *a0, struct Unk020694ecB_3 **a1) {
    struct Unk0206969cZ *v2;
    struct Unk020694ecB_3 *v1;
    struct Unk0206969cZ sp0;

    v1 = a0->mUnk_00;
    if (!v1) {
        return;
    }
    v2 = &sp0;
    do {
        sp0.mUnk_00 = v1->mUnk_00;
        sp0.mUnk_04 = v1->mUnk_00 + v1->mUnk_04;
        if (func_02069360((struct Unk020c221c_2 *) a0, (struct Unk020694ecB_2 **) a1, (struct Unk02069360_2 *) v2) == 0) {
            v1 = v1->mUnk_0c;
        } else {
            v1->mUnk_00 = sp0.mUnk_00;
            v1->mUnk_04 = sp0.mUnk_04 - sp0.mUnk_00;
            v1 = a0->mUnk_00;
        }
    } while (v1);
}

struct Unk02069720Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 5 words differ (first +0x28)
s32 func_02069720(struct Unk020c221c_3 *a0, struct Unk020694ecB_3 **a1, s32 a2, s32 a3) {
    struct Unk020694ecB_3 *v1;
    struct Unk020694ecB_3 *v2;
    struct Unk02069720Z sp0;

    sp0.mUnk_00 = a2;
    sp0.mUnk_04 = a2 + a3;
    func_02069360((struct Unk020c221c_2 *) a0, (struct Unk020694ecB_2 **) a1, (struct Unk02069360_2 *) &sp0);
    v1 = *a1;
    if (v1) {
        *a1 = v1->mUnk_0c;
        v1->mUnk_00 = sp0.mUnk_00;
        v1->mUnk_04 = sp0.mUnk_04 - sp0.mUnk_00;
        v1->mUnk_08 = 0;
        v1->mUnk_0c = 0;
        v2 = a0->mUnk_00;
        if (v2) {
            v2->mUnk_08 = v1;
        }
        v1->mUnk_0c = a0->mUnk_00;
        v1->mUnk_08 = 0;
        a0->mUnk_00 = v1;
        return 1;
    }
    return 0;
}
