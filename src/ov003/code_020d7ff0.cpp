#include "ov003/code_020d7ff0.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020d3f24.h"
#include "main/code_02022000.h"
#include "main/code_02019e94.h"

struct Unkov003_020d7ff0Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_020d7ff0Y {
    /* 00 */ s32 mUnk_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020d7ff0X {
    /* 00 */ s32 pad_00[24];
    /* 60 */ struct Unkov003_020d7ff0Y mUnk_60;
};

struct Unkov003_020d7ff0W {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ struct Unkov003_020d7ff0Z mUnk_08;
    /* 000c */ s32 pad_0c[2315];
    /* 2438 */ struct Unkov003_020d7ff0X *mUnk_2438;
};

extern s32 data_ov003_0211ae74[];

s32 data_ov003_0211ae74[31] = {0,    1,    2,    3,    4,    5,    5,    7,    8,    9,    0xa,
                               0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x11, 0x12, 0x13, 0x14, 0x15,
                               0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e};
struct Unkov003_0211aef0 data_ov003_0211aef0[8] = {
    {{7, 0xf, 0x1b, 0x23}}, {{6, 0xe, 0x1a, 0x22}}, {{5, 0xd, 0x19, 0x21}}, {{4, 0xc, 0x18, 0x20}},
    {{3, 0xb, 0x17, 0x1f}}, {{2, 0xa, 0x16, 0x1e}}, {{1, 9, 0x15, 0x1d}},   {{0, 8, 0x14, 0x1c}}};

static inline struct Unkov003_020d7ff0Y *func_ov003_020d7ff0_inline0(struct Unkov003_020d7ff0W *a0) {
    return &a0->mUnk_2438->mUnk_60;
}

static inline s32 func_ov003_020d7ff0_inline1(struct Unkov003_020d7ff0Y *a0, s32 a1) {
    return a0->mUnk_00[a1];
}

void func_ov003_020d7ff0(struct Unkov003_020d7ff0W *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020d7ff0Y *v3;
    s32 v4;
    s32 v6;
    s32 v8;
    s32 v7;
    s32 v9;
    struct Unkov003_020d7ff0Z *v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = 0;
    v2 = 0;
    v3 = func_ov003_020d7ff0_inline0(a0);
    while (v2 < 8) {
        v4 = v3->mUnk_00[v2];
        v2++;
        if (v4 != 0) {
            v1++;
        }
    }
    v6 = (8 - v1);
    for (v7 = 0; v7 < 8; v7++) {
        v8 = func_ov003_020d7ff0_inline1(v3, v7);
        if (v8 != 0) {
            func_02016dfc((struct Unk02016c84Y *) &a0->mUnk_08, 1, v6, 1);
            func_02016704((struct Unk02016704 *) &a0->mUnk_08, 1, v6 + 8, v6, 0x1000115, -1, -1);
            func_02016750((struct Unk02016750 *) &a0->mUnk_08, 1, v6 + 8,
                          (void *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x10000e9,
                                                       data_ov003_0211ae74[v8]),
                          2, 1, 5, 0, 0);
            v9 = func_ov003_020d52a8((struct Unkov003_020d52a8 *) v3, v7);
            v10 = &a0->mUnk_08;
            v11 = v6 + 0x1c;
            if (v9 >= 0xa) {
                func_02016c84((struct Unk02016c84Y *) v10, 1, v11, v9 / 0xa + 0xa);
            } else {
                func_02016d6c((struct Unk02016c84Y *) v10, 1, v11, 0);
            }
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_08, 1, v6 + 0x14, v9 % 0xa + 0xa);
            v6++;
        }
    }
    for (v12 = 0; v12 < (8 - v1); v12++) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_08, 1, v12, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_08, 1, v12 + 0x14, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_08, 1, v12 + 0x1c, 0);
    }
    v13 = v3->mUnk_20;
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0x25, v13 % 0xa);
    if (v13 >= 0xa) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0x24, v13 / 0xa);
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0x24, 0);
}

void func_ov003_020d8244(CCaptureUpperResultScreen *a0) {
    func_02016dfc((struct Unk02016c84Y *) &a0->mUnk_08, 0, 0, 1);
    func_02016dfc((struct Unk02016c84Y *) &a0->mUnk_08, 0, 2, 1);
    func_02016dfc((struct Unk02016c84Y *) &a0->mUnk_08, 0, 3, 1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_08, 0, 5, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_08, 0, 6, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_08, 0, 7, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_08, 0, 8, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_08, 0, 9, 4, 0x1000115, -1, -1);
}

void func_ov003_020d8360(CCaptureUpperResultScreen *a0) {
    func_02016750((struct Unk02016750 *) &a0->mUnk_08, 0, 6,
                  (void *) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x10000e9, 0x1f), 2, 1, 3, 0,
                  0);
    func_02016750((struct Unk02016750 *) &a0->mUnk_08, 0, 7,
                  (void *) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x10000e9, 0x20), 2, 1, 3, 0,
                  0);
}

struct Unkov003_020d8404Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_020d8404Y {
    /* 0000 */ struct Unkov003_020d8404Z mUnk_00[2];
    /* 0008 */ u8 mUnk_08[0x23f4];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
};

struct Unkov003_020d8404X {
    /* 00 */ s32 mUnk_00[4];
};

#pragma opt_strength_reduction off

// non-matching: regs, sched: 10 words differ
void func_ov003_020d8404(struct Unkov003_020d8404Y *a0) {
    func_02016fb8((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x11, 0);
    s32 v1 = 0;
    struct Unkov003_020d8404X *v2 = ((struct Unkov003_020d8404X *) &data_ov003_0211aef0);
    s32 v3 = v1;
    for (; v1 < 8; v1++, v2++) {
        for (s32 v4 = 0; v4 < 4; v4++) {
            s32 v5 = func_02017408((struct Unk02016c84Y *) a0->mUnk_08, 1, v2->mUnk_00[v4]);
            func_0201734c((struct Unk02016c84Y *) a0->mUnk_08, 1, v2->mUnk_00[v4], v5 + 0x100,
                          func_020174a8((struct Unk02016c84Y *) a0->mUnk_08, 1, v2->mUnk_00[v4]));
            if (v1 == 0) {
                *(s32 *) ((u8 *) a0 + (v4 << 2) + 0x23ec) = v5;
            }
        }
        struct Unkov003_020d8404Z *v6 = &a0->mUnk_00[v1];
        *(u8 *) ((u8 *) v6 + 0x23ca) = 0;
        *(u16 *) ((u8 *) v6 + 0x23cc) = v3;
        v3 += 5;
    }
    s32 v8 = func_02017408((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x13);
    s32 v9 = func_020174a8((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x13);
    a0->mUnk_23fc = v8;
    a0->mUnk_2400 = v9;
    func_0201734c((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x13, v8 - 0x100, v9);
    s32 v10 = func_02017408((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x25);
    s32 v11 = func_020174a8((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x25);
    a0->mUnk_2404 = v10;
    a0->mUnk_2408 = v11;
    func_0201734c((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x25, v10 - 0x100, v11);
    s32 v12 = func_02017408((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x24);
    s32 v13 = func_020174a8((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x24);
    func_0201734c((struct Unk02016c84Y *) a0->mUnk_08, 1, 0x24, v12 - 0x100, v13);
    a0->mUnk_240c = v12;
    a0->mUnk_2410 = v13;
}

void func_ov003_020d85b4(CCaptureUpperResultScreen *a0) {
    func_02016c08((struct Unk02016c08X_2 *) &a0->mUnk_08, 0, 0);
    func_02016750((struct Unk02016750 *) &a0->mUnk_08, 0, 5,
                  (void *) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x10000e9, 0x23), 0x40, 3, 9,
                  1, 0);
}

struct Unkov003_020d8628 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x239c];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ u8 pad_23b8[0x10];
    /* 23c8 */ u8 mUnk_23c8;
    /* 23c9 */ u8 pad_23c9[0x63];
    /* 242c */ s32 mUnk_242c;
    /* 2430 */ s32 mUnk_2430;
    /* 2434 */ u8 pad_2434[0x4];
    /* 2438 */ struct Unkov003_020d2a30 *mUnk_2438;
};

void func_ov003_020d8628(struct Unkov003_020d8628 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_23ac;
    switch (v1) {
        case 3:
            break;
        case 0:
            a0->mUnk_23a4 = a0->mUnk_23a4 | 8;
            func_02016c08((struct Unk02016c08X_2 *) a0->mUnk_08, 0, 1);
            func_ov003_020d8360((CCaptureUpperResultScreen *) a0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 0, 4, 0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 0, 2, 0);
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 0, 3, 0);
            func_ov003_020d8ee0((CCaptureUpperResultScreen *) a0);
            a0->mUnk_2430 = a0->mUnk_242c;
            ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8f48();
            a0->mUnk_23a4 = a0->mUnk_23a4 | 1;
            func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a0->mUnk_2438, 1);
            a0->mUnk_23ac = 1;
            a0->mUnk_23b0 = 0;
            break;
        case 1:
            v2 = a0->mUnk_23b0;
            a0->mUnk_23b0 = v2 + 1;
            if (v2 != 0x3a) {
                return;
            }
            a0->mUnk_23a4 = a0->mUnk_23a4 | 4;
            a0->mUnk_23ac = 2;
            a0->mUnk_23b0 = 0;
            break;
        case 2:
            if (a0->mUnk_23b4 != 4) {
                return;
            }
            a0->mUnk_23a8 = 2;
            a0->mUnk_23ac = 0;
            if (a0->mUnk_23c8 == 0) {
                return;
            }
            func_ov003_020d9744((struct Unkov003_020d9744 *) a0, 1);
            a0->mUnk_23c8 = 0;
            break;
    }
}

void func_ov003_020d8778(CCaptureUpperResultScreen *a0) {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        func_ov003_020d87a0(a0, v1);
    }
}

s32 func_0202208c(...);

struct S020d87a0E {
    u8 mUnk_00;
    u16 mUnk_02;
};
struct S020d87a0 {
    u8 pad_00[0x23ca];
    struct S020d87a0E mUnk_23ca[8];
    u8 pad_23ea[2];
    s32 mUnk_23ec[4];
};
struct T0211aef0 {
    s32 m[4];
};
void func_ov003_020d87a0(CCaptureUpperResultScreen *a0, s32 a1) {
    struct S020d87a0 *t = (struct S020d87a0 *) a0;
    struct S020d87a0E *e = &t->mUnk_23ca[a1];
    s32 *ids = ((struct T0211aef0 *) &data_ov003_0211aef0)[a1].m;
    switch (e->mUnk_00) {
        case 0:
            if (e->mUnk_02-- != 0) {
                return;
            }
            e->mUnk_00 = 1;
            e->mUnk_02 = 0x10;
            data_020b617c.func_0202208c(0x155);
            break;
        case 1:
            if (e->mUnk_02 != 0) {
                for (s32 i = 0; i < 4; i++) {
                    s32 w = func_020174a8((struct Unk02016c84Y *) ((s32) a0 + 8), 1, ids[i]);
                    s32 y = t->mUnk_23ec[i] + (e->mUnk_02 * ((e->mUnk_02 + 1) * 2) >> 1);
                    if (y >= 0x100) {
                        func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 8), 1, ids[i], 0x100, w);
                    } else {
                        func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 8), 1, ids[i], y, w);
                    }
                }
                e->mUnk_02--;
                return;
            }
            for (s32 j = 0; j < 4; j++) {
                func_0201734c((struct Unk02016c84Y *) ((s32) a0 + 8), 1, ids[j], t->mUnk_23ec[j],
                              func_020174a8((struct Unk02016c84Y *) ((s32) a0 + 8), 1, ids[j]));
            }
            e->mUnk_00 = 2;
            break;
        case 2:
            break;
    }
}

void func_ov003_020d8904(CCaptureUpperResultScreen *a0) {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        func_ov003_020d892c(a0, v1);
    }
}

void func_ov003_020d892c(CCaptureUpperResultScreen *a0, s32 a1) {
    struct Unkov003_020d892cB *v1;
    struct Unkov003_0211aef0 *v2;
    s32 v3;

    v1 = a0->mUnk_23ca;
    v2 = &data_ov003_0211aef0[a1];
    for (v3 = 0; v3 < 4; v3++) {
        func_0201734c((struct Unk02016c84Y *) &a0->mUnk_08, 1, v2->mUnk_00[v3], a0->mUnk_23ec[v3],
                      func_020174a8((struct Unk02016c84Y *) &a0->mUnk_08, 1, v2->mUnk_00[v3]));
    }
    v1[a1].mUnk_00 = 2;
}

void CCaptureUpperResultScreen::func_ov003_020d89a8() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_23c0;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    mUnk_23c0 = v2;
    v3 = v2 & 0xff;
    if (v3 != 0) {
        v4 = v3 * (v3 + 1 << 1);
        func_0201734c((struct Unk02016c84Y *) &mUnk_08, 1, 0x13, mUnk_23fc - (v4 >> 1), mUnk_2400);
        func_0201734c((struct Unk02016c84Y *) &mUnk_08, 1, 0x25, mUnk_2404 - (v4 >> 1), mUnk_2408);
        func_0201734c((struct Unk02016c84Y *) &mUnk_08, 1, 0x24, mUnk_240c - (v4 >> 1), mUnk_2410);
        return;
    }
    func_0201734c((struct Unk02016c84Y *) &mUnk_08, 1, 0x13, mUnk_23fc, mUnk_2400);
    func_0201734c((struct Unk02016c84Y *) &mUnk_08, 1, 0x25, mUnk_2404, mUnk_2408);
    func_0201734c((struct Unk02016c84Y *) &mUnk_08, 1, 0x24, mUnk_240c, mUnk_2410);
    mUnk_23a4 = mUnk_23a4 & ~2;
    mUnk_23c0 = 0;
}

struct Unkov026_020d7bb8_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_18 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_19 mUnk_04;
    /* 0c */ struct Unk0200d3f4_20 mUnk_0c;
};

struct Unk0200a988_14 {
    /* 00 */ struct Unk020b617c_39 *mUnk_00;
    /* 04 */ struct Unk020b617c_39 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_18 mUnk_30;
};

struct Unk02016ffcB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unk02016ffc {
    /* 0000 */ u8 pad_00[0x125c];
    /* 125c */ struct Unk02016ffcB mUnk_125c[1];
};

struct Unkov003_020d8ac0 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02016ffc mUnk_08;
    /* 22d8 */ struct Unk0201a5f8_14 *mUnk_22d8;
    /* 22dc */ u8 pad_22dc[0xb4];
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ u8 pad_2394[0x10];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ u8 pad_23a8[0xc];
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ u8 mUnk_23c0;
    /* 23c1 */ u8 pad_23c1[0x53];
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ u8 pad_2418[0x2c];
    /* 2444 */ struct Unk0200a988_14 mUnk_2444;
};

struct Unkov002_0210b5bc_39 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_40 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_40 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_40 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_53 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_40 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_40 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_53 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_40 mUnk_148;
};

struct Unk02057ec8F_40 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_40 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_40 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_53 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_40 mUnk_148;
};

struct Unkov003_020e3874F_39 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_39 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_40 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_40 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_40 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_53 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_40 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_53 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_45 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_40 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_40 {
    /* 000 */ struct Unkov002_020ec5d8_40 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_39 *mUnk_108;
    /* 10c */ struct Unk020b617c_39 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_39 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_40 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_39 *mUnk_08;
    /* 0c */ struct Unk020b617c_39 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_43 mUnk_58[1];
};

struct Unk02013d90_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_49 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_49 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_49 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_47 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_47 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_47 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_47 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_47 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_49 mUnk_1f8;
};

struct Unk020b617c_39 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_43 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_40 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_45 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_45 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_47 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_40 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_40 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_39 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_40 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_40 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_39 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_40 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_40 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_39 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk0200b8f8_13 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_14 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_14 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_14 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_13 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

void func_ov003_020d8ac0(struct Unkov003_020d8ac0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    func_0201a5f8((struct Unk0201a5f8Y *) a0->mUnk_22d8, 0x11);
    v1 = a0->mUnk_23b4;
    switch (v1) {
        case 0:
            a0->mUnk_23b4 = 1;
            a0->mUnk_23b8 = 0;
            break;
        case 1:
            v2 = a0->mUnk_23b8;
            a0->mUnk_23b8 = v2 + 1;
            if (v2 != 0x1e) {
                return;
            }
            a0->mUnk_23bc = 0x1800;
            a0->mUnk_23b4 = 2;
            a0->mUnk_23b8 = 0;
            a0->mUnk_23c0 = 0xc;
            a0->mUnk_23a4 = a0->mUnk_23a4 | 2;
            ((Unk0200a910 *) &a0->mUnk_2444)->func_0200a988(0x600, 0x500, 0x100);
            if (a0->mUnk_2414 == 0) {
                return;
            }
            ((UnkStruct_020b617c *) ((struct Unk020b617c_39 *) &data_020b617c))->func_0202208c(0x158);
            break;
        case 2:
            v3 = a0->mUnk_23bc - 0x200;
            a0->mUnk_23bc = v3;
            if (v3 < 0x1000) {
                a0->mUnk_23bc = 0x1000;
                a0->mUnk_23b4 = 4;
                if (a0->mUnk_2414 == 0) {
                    a0->mUnk_23b4 = 3;
                    a0->mUnk_23b8 = 0x14;
                    func_02016f68((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, (void *) a0->mUnk_2390, 1);
                }
            }
            func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, 1);
            v4 = a0->mUnk_23bc;
            func_02016ffc((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, v4, v4);
            v5 = a0->mUnk_23bc << 5 >> 0xc;
            func_0201734c((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, 0xd0 - v5, 0xa0 - v5);
            break;
        case 3:
            v6 = a0->mUnk_23b8;
            a0->mUnk_23b8 = v6 - 1;
            if (v6 == 0) {
                a0->mUnk_23b4 = 4;
                func_02016f68((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, (void *) a0->mUnk_2390, 0);
            }
            v7 = a0->mUnk_23b8;
            if (v7 != 0xe || (v8 = a0->mUnk_2414) != 0) {
                return;
            }
            ((UnkStruct_020b617c *) ((struct Unk020b617c_39 *) &data_020b617c))->func_0202208c(0x174);
            break;
        case 4:
        default:
            break;
    }
}
