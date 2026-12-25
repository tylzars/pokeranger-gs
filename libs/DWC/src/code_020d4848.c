#include "types.h"
#include "ov027/code_020d26dc.h"
#include "code_020d5344.h"
#include "code_020d2c04.h"
#include "ov027/code_020d0d58.h"
#include "code_020d37dc.h"
#include "code_020d215c.h"
#include "code_020d2510.h"
#include "code_020d5d4c.h"

struct Unkov027_020d4848Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov027_020d4848Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ struct Unkov027_020d4848Z mUnk_01;
};

struct Unkov027_020d4848X {
    /* 000 */ s32 pad_00[338];
    /* 548 */ u8 mUnk_548[0x112];
    /* 65a */ u8 mUnk_65a;
    /* 65b */ u8 pad_65b[0x25];
    /* 680 */ u8 mUnk_680;
};

struct Unkov027_020d4848W {
    /* 00 */ struct Unkov027_020d4848Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov027_020d4848V {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov027_020d4848X *mUnk_04;
};

// non-matching: order: 10 words differ (first +0x40)
s32 func_ov027_020d4848(struct Unkov027_020d4848Y *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov027_020d4848X *v4;
    struct Unkov027_020d4848W sp0;

    v1 = ((s32(*)()) func_ov027_020d5344)((u16) ((s32(*)()) func_ov027_020d2cac)());
    ((s32(*)()) func_ov027_020d14e8)((u16) ((s32(*)()) func_ov027_020d2cac)());
    v2 = (*(struct Unkov027_020d4848V *) &data_ov027_020eaca8).mUnk_04->mUnk_680 != 0;
    a0->mUnk_00 = v2;
    if (((s32(*)()) func_ov027_020d37dc)() == 0) {
        ((s32(*)()) func_ov027_020d4738)(a0);
    }
    (*(struct Unkov027_020d4848V *) &data_ov027_020eaca8).mUnk_04->mUnk_680 = 0;
    if (((s32(*)()) func_ov027_020d215c)((*(struct Unkov027_020d4848V *) &data_ov027_020eaca8).mUnk_04->mUnk_548) !=
        0) {
        v3 = a0->mUnk_00 | 2;
        a0->mUnk_00 = v3;
        if (v3 == 2) {
            return 0;
        }
    } else {
        sp0.mUnk_04 = v1 - 1;
        sp0.mUnk_00 = &a0->mUnk_01;
        if (((s32(*)()) func_ov027_020d2544)((*(struct Unkov027_020d4848V *) &data_ov027_020eaca8).mUnk_04->mUnk_548,
                                             &sp0, 1) == 0) {
            (*(struct Unkov027_020d4848V *) &data_ov027_020eaca8).mUnk_04->mUnk_680 = 1;
        }
        if (((s32(*)()) func_ov027_020d37dc)() == 1) {
            v4 = (*(struct Unkov027_020d4848V *) &data_ov027_020eaca8).mUnk_04;
            v4->mUnk_65a = v4->mUnk_65a + 1;
            a0->mUnk_00 =
                a0->mUnk_00 | ((*(struct Unkov027_020d4848V *) &data_ov027_020eaca8).mUnk_04->mUnk_65a << 4) & 0xf0;
        }
    }
    return 1;
}

struct Unkov027_020d4980Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov027_020d4980Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ struct Unkov027_020d4980Z mUnk_05;
};

struct Unkov027_020d4980X {
    /* 00 */ struct Unkov027_020d4980Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov027_020d4980W {
    /* 000 */ s32 pad_00[346];
    /* 568 */ u8 mUnk_568[0x119];
    /* 681 */ u8 mUnk_681;
};

struct Unkov027_020d4980V {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov027_020d4980W *mUnk_04;
};

// non-matching: order: 11 words differ (first +0x24)
void func_ov027_020d4980(struct Unkov027_020d4980Y *a0) {
    s32 v1;
    s32 v2;
    struct Unkov027_020d4980X sp0;

    a0->mUnk_00 = 0xb;
    v1 = (*(struct Unkov027_020d4980V *) &data_ov027_020eaca8).mUnk_04->mUnk_681 != 0;
    a0->mUnk_01 = v1;
    v2 = ((s32(*)()) func_ov027_020d5eec)();
    a0->mUnk_02 = v2 >> 8;
    a0->mUnk_03 = v2;
    sp0.mUnk_04 = 0xbb;
    sp0.mUnk_00 = &a0->mUnk_05;
    if (((s32(*)()) func_ov027_020d2544)((*(struct Unkov027_020d4980V *) &data_ov027_020eaca8).mUnk_04->mUnk_568, &sp0,
                                         0) != 0) {
        (*(struct Unkov027_020d4980V *) &data_ov027_020eaca8).mUnk_04->mUnk_681 = 0;
        a0->mUnk_04 = 0xbb - sp0.mUnk_04;
        return;
    }
    (*(struct Unkov027_020d4980V *) &data_ov027_020eaca8).mUnk_04->mUnk_681 = 1;
    a0->mUnk_04 = 0xbb;
}
