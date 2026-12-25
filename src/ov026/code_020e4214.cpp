#include "ov026/code_020e4214.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02009000.h"
#include "ov026/code_020d1898_ov026.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02019218.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "code_020744a4.h"
#include "ov026/code_020e4c9c.h"

struct Unkov026_020e4214C {
    /* 000 */ u8 pad_00[0x398];
    /* 398 */ struct Unk020b617c *mUnk_398;
};

struct Unkov026_020d9b04B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_4 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e4214B {
    /* 0000 */ u8 pad_00[0x1f48];
    /* 1f48 */ struct Unkov026_020e4214C mUnk_1f48;
    /* 22e4 */ u8 pad_22e4[0x11c];
    /* 2400 */ struct Unkov026_020d1d9c_5 mUnk_2400;
};

struct Unkov026_020e4214 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0xa8];
    /* 00b8 */ struct Unkov026_020e4214B mUnk_b8;
    /* 24dc */ u8 pad_24dc[0xb8];
    /* 2594 */ struct Unk0200ac1c *mUnk_2594[8];
    /* 25b4 */ struct Unk0200ac1c *mUnk_25b4[8];
    /* 25d4 */ s32 mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8[1];
};

struct Unkov002_02117438_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

// non-matching: size, frame: 16 bytes smaller (0x200 vs 0x210); 65 words differ (first +0x0)
void func_ov026_020e4214(struct Unkov026_020e4214 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov026_020e4214B *v4;
    struct Unkov026_020e4214C *v5;
    struct Unkov002_02117438_4 *v6;
    s32 v7;
    s32 v8;

    v1 = ((s32(*)(...)) func_ov026_020d1f34)(&a0->mUnk_b8.mUnk_2400);
    v2 = 0;
    if (v1 > 0) {
        v3 = 0xa;
        v4 = &a0->mUnk_b8;
        v5 = &a0->mUnk_b8.mUnk_1f48;
        do {
            v6 = ((struct Unkov002_02117438_4 * (*) (...))
                      func_0205f25c)(((u8 *) &data_020bd37c), ((s32(*)(...)) func_ov026_020d1f3c)(&v4->mUnk_2400, v2));
            ((s32(*)(...)) func_02016878)(a0->mUnk_10, 0, v2 + 0x1c, 0);
            ((s32(*)(...)) func_02016fb8)(a0->mUnk_10, 0, v2 + 7, 1);
            ((s32(*)(...)) func_02016fb8)(a0->mUnk_10, 0, v2 + 0xf, 1);
            v7 = *(u16 *) ((u8 *) v6 + 0x3c) << 2;
            ((s32(*)(...)) func_02019218)(a0->mUnk_10, 0, *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x2594), v7 + 0xe7a,
                                          v7 + 0xe79, v7 + 0xe7b, v7 + 0xe7c, 1);
            v8 = *(u8 *) ((u8 *) v6 + 0x32) << 2;
            ((s32(*)(...)) func_02019218)(a0->mUnk_10, 0, *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x25b4), v8 + 0xe02,
                                          v8 + 0xe01, v8 + 0xe03, v8 + 0xe04, -2);
            ((s32(*)(...)) func_02016750)(
                a0->mUnk_10, 0, v2 + 0x1c,
                ((s32(*)(...)) func_0200918c)(*(s32 *) ((u8 *) v5 + 0x398), 0x100010c, *(u16 *) ((u8 *) v6 + 0x2e)),
                *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x25d4), *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x25d8), 1, 1, 1);
            v3 += 2;
            v2++;
        } while (v2 < v1);
    }
    if (v1 >= 8) {
        return;
    }
    do {
        ((s32(*)(...)) func_02016878)(a0->mUnk_10, 0, v1 + 0x1c, 0);
        ((s32(*)(...)) func_02016fb8)(a0->mUnk_10, 0, v1 + 7, 0);
        ((s32(*)(...)) func_02016fb8)(a0->mUnk_10, 0, v1 + 0xf, 0);
        v1++;
    } while (v1 < 8);
}

struct Unkov026_020e4424Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2474];
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 pad_2488[1];
    /* 248c */ s32 mUnk_248c[11];
    /* 24b8 */ u8 mUnk_24b8[0x4c];
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 pad_2508[32];
    /* 2588 */ s32 mUnk_2588;
};

void func_ov026_020e4424(struct Unkov026_020e4424Z *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_2588 != 0 || func_ov026_020d1f34((struct Unkov026_020d1e50Z *) a0->mUnk_24b8) <= 0) {
        for (v1 = 0; v1 < 3; v1++) {
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, v1, a0->mUnk_248c[v1] + 8);
        }
        return;
    }
    for (v2 = 0; v2 < 3; v2++) {
        if (v2 < a0->mUnk_2484) {
            if (v2 == a0->mUnk_2504) {
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, v2, a0->mUnk_248c[v2] + 4);
            } else {
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, v2, a0->mUnk_248c[v2]);
            }
        } else {
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, v2, a0->mUnk_248c[v2] + 8);
        }
    }
}

s32 func_ov026_020e3934(...);

// non-matching: regs, sched: 5 words differ (first +0xc)
void func_ov026_020e4520(UnkStruct_020e35ac *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v4;

    v1 = 0;
    do {
        v4 = ((s32) a0 + 0xb8) + 0x2400;
        if (*(s32 *) ((u8 *) a0 + 0x2504) == 3) {
            if (v1 < ((s32(*)(...)) func_ov026_020d1f34)(v4)) {
                ((s32(*)(...)) func_02016900)((s32) a0 + 0x10, 0, v1);
            } else {
                ((s32(*)(...)) func_02016900)((s32) a0 + 0x10, 0, v1 + 0x30);
            }
        } else if (v1 < ((s32(*)(...)) func_ov026_020d1f34)(v4)) {
            if (((s32(*)(...)) func_ov026_020d2088)(((s32) a0 + 0x98) + 0x2400, v1) != 0) {
                ((s32(*)(...)) func_02016900)((s32) a0 + 0x10, 0, (func_ov026_020e3934(a0) << 3) + 0x10 + v1);
            } else {
                ((s32(*)(...)) func_02016900)((s32) a0 + 0x10, 0, v1);
            }
        } else {
            ((s32(*)(...)) func_02016900)((s32) a0 + 0x10, 0, v1 + 0x30);
        }
        v1++;
    } while (v1 < 8);
}

void func_ov026_020e4974(s32 a0) {
    s32 v1;
    s32 v3;

    v1 = 0;
    if (func_ov026_020d1f34((struct Unkov026_020d1e50Z *) (a0 + 0x24b8)) > 0) {
        do {
            v3 = func_0205dff8(
                     (Unk020bd32c *) (&data_020bd32c),
                     func_02062858(func_ov026_020d1f3c((struct Unkov026_020d1e50Z *) ((a0 + 0xb8) + 0x2400), v1))) == 0;
            func_02016d6c((struct Unk02016c84Y *) (a0 + 0x10), 0, v1 + 0x2c, v3);
            v1++;
        } while (v1 < func_ov026_020d1f34((struct Unkov026_020d1e50Z *) ((a0 + 0xb8) + 0x2400)));
    }
    if (v1 >= 8) {
        return;
    }
    do {
        func_02016d6c((struct Unk02016c84Y *) (a0 + 0x10), 0, v1 + 0x2c, 0);
        v1++;
    } while (v1 < 8);
}

struct Unkov026_020e4a28Z {
    /* 0000 */ s32 pad_00[2337];
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 pad_2488[4];
    /* 2498 */ u8 mUnk_2498[0x20];
    /* 24b8 */ u8 mUnk_24b8[0x4c];
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 pad_2508[32];
    /* 2588 */ s32 mUnk_2588;
};

s32 func_ov026_020e5ae0(...);
s32 func_ov026_020e5660(...);
s32 func_ov026_020e38c4(...);

// non-matching: size: 8 bytes smaller (0x158 vs 0x160); 12 words differ (first +0x14)
s32 func_ov026_020e4a28(struct Unkov026_020e4a28Z *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a1 == 3) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = a0->mUnk_2504;
    if (v1 != 0 || (a1 != v2 && a1 < a0->mUnk_2484)) {
        if (((s32(*)(...)) func_ov026_020d1f34)(a0->mUnk_24b8) > 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (a0->mUnk_2588 == 0 && v3 != 0) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        if (v1 != 0 || v4 != 0) {
            a0->mUnk_2504 = a1;
        }
        ((s32(*)(...)) func_ov026_020d204c)(a0->mUnk_2498);
        v5 = a0->mUnk_2504;
        if (v5 == 3) {
            if (a1 != 3 && v3 == 0) {
                v6 = 0;
            } else {
                v6 = 1;
            }
            if (v6 != 0) {
                func_ov026_020e5ae0(a0);
            }
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1f00;
            ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 3, 0xe, 9, 7);
        } else {
            func_ov026_020e5660(a0, v5);
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1d00;
            ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 0, 0, 0, 0);
        }
        func_ov026_020e38c4(a0, a2);
    }
    if (v2 != a0->mUnk_2504) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    return v7;
}

s32 UnkStruct_020e35ac::func_v2() {
    if (mUnk_264c != 0) {
        mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
        mUnk_264c = 0;
    }
    UnkStruct_ov026_020d0264::func_v2();
}

void UnkStruct_020e35ac::func_ov026_020e4600() {
    mUnk_10.func_02016878(0, 0x24, 0);
    mUnk_10.func_02016878(0, 0x25, 0);
    mUnk_10.func_02016878(0, 0x17, 0);
    mUnk_10.func_02016d6c(0, 5, 0);
    mUnk_10.func_02016d6c(0, 6, 0);
    mUnk_10.func_02016d6c(0, 0x28, 0);
    mUnk_10.func_02016c84(0, 5, 0);
    mUnk_10.func_02016c84(0, 6, 0);
    mUnk_10.func_02016c84(0, 0x28, 0);
    if (func_ov026_020d2060((struct Unkov003_020fc6b8B **) mUnk_2498)) {
        mUnk_10.func_02016d6c(0, 5, 1);
        mUnk_10.func_02016750(0, 0x24, ((UnkStruct_020aa770 *) mUnk_2398)->func_0200918c(0x10000f6, 0xf), mUnk_263c,
                              mUnk_2640, 1, 1, 0);
        mUnk_10.func_02016d6c(0, 6, 1);
        mUnk_10.func_02016750(0, 0x25, ((UnkStruct_020aa770 *) mUnk_2398)->func_0200918c(0x10000f6, 0xd), mUnk_2644,
                              mUnk_2648, 1, 1, 0);
        mUnk_10.func_02016750(0, 0x17, ((UnkStruct_020aa770 *) mUnk_2398)->func_0200918c(0x10000f6, 0xa), mUnk_25d4,
                              mUnk_25d8, 0xb, 0, 0);
    } else if (mUnk_2588 != 0) {
        mUnk_10.func_02016d6c(0, 0x28, 1);
        mUnk_10.func_02016750(0, 0x25, ((UnkStruct_020aa770 *) mUnk_2398)->func_0200918c(0x10000f6, 0xe), mUnk_2644,
                              mUnk_2648, 1, 1, 0);
        mUnk_10.func_02016750(0, 0x17, ((UnkStruct_020aa770 *) mUnk_2398)->func_0200918c(0x10000f6, 9), mUnk_25d4,
                              mUnk_25d8, 0xb, 0, 0);
    } else {
        s32 v1;

        mUnk_10.func_02016d6c(0, 6, 1);
        mUnk_10.func_02016750(0, 0x25, ((UnkStruct_020aa770 *) mUnk_2398)->func_0200918c(0x10000f6, 0xd), mUnk_2644,
                              mUnk_2648, 1, 1, 0);
        v1 = 8;
        if (func_ov026_020d1f34(&mUnk_24b8) == 0) {
            v1 = 0xb;
        } else if (mUnk_2504 != 3) {
            v1 = 0xa;
        }
        mUnk_10.func_02016750(0, 0x17, ((UnkStruct_020aa770 *) mUnk_2398)->func_0200918c(0x10000f6, v1), mUnk_25d4,
                              mUnk_25d8, 0xb, 0, 0);
    }
}

struct Unkov026_020e4bc8Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x23b8];
    /* 23c8 */ u8 mUnk_23c8[0x13c];
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 pad_2508[33];
    /* 258c */ s32 mUnk_258c;
};

s32 func_ov026_020e4c9c(...);
s32 func_ov026_020e4f90(...);
s32 func_ov026_020e54a8(...);

void func_ov026_020e4bc8(struct Unkov026_020e4bc8Z *a0) {
    if (func_ov026_020e4c9c(a0) != 0) {
        return;
    }
    if (a0->mUnk_258c != 0 && func_02062524((struct Unk02062524Z *) a0) == 0) {
        func_020624f8((struct Unk020624bcZ *) a0, 6);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x28, 1);
        if (((s32(*)(...)) func_ov026_020e4a28)(a0, 3, 0) != 0) {
            ((UnkStruct_ov026_020e2c5c *) a0->mUnk_23c8)->func_ov026_020e2db0(a0->mUnk_2504);
        }
        a0->mUnk_258c = 0;
    }
    if (func_ov026_020e4f90(a0) != 0) {
        return;
    }
    if (((UnkStruct_020e35ac *) a0)->func_ov026_020e50e0(func_0201692c((struct Unk020169a8Z *) a0->mUnk_10, 1)) != 0) {
        return;
    }
    func_ov026_020e5458((UnkStruct_020e35ac *) a0, func_ov026_020e54a8(a0));
}
