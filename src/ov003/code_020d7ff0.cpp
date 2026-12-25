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
#include "main/code_02062d28.h"
#include "ov026/code_020d787c.h"
#include "main/code_0203e6e4.h"

struct Unkov003_020d7ff0Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_020d7ff0X {
    /* 00 */ s32 pad_00[24];
    /* 60 */ struct Unkov003_020d52a8 mUnk_60;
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

static inline struct Unkov003_020d52a8 *func_ov003_020d7ff0_inline0(Unkov003_020d7ff0W *a0) {
    return &a0->mUnk_2438->mUnk_60;
}

static inline s32 func_ov003_020d7ff0_inline1(Unkov003_020d52a8 *a0, s32 a1) {
    return a0->mUnk_00[a1];
}

void func_ov003_020d7ff0(Unkov003_020d7ff0W *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020d52a8 *v3;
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
            func_02016dfc((Unk02016c84Y *) &a0->mUnk_08, 1, v6, 1);
            func_02016704((Unk02016704 *) &a0->mUnk_08, 1, v6 + 8, v6, 0x1000115, -1, -1);
            func_02016750((Unk02016750 *) &a0->mUnk_08, 1, v6 + 8,
                          (void *) (s32) func_0200918c((void *) &data_020aa770, (Unk02026704Y *) 0x10000e9,
                                                       data_ov003_0211ae74[v8]),
                          2, 1, 5, 0, 0);
            v9 = func_ov003_020d52a8((Unkov003_020d52a8 *) v3, v7);
            v10 = &a0->mUnk_08;
            v11 = v6 + 0x1c;
            if (v9 >= 0xa) {
                func_02016c84((Unk02016c84Y *) v10, 1, v11, v9 / 0xa + 0xa);
            } else {
                func_02016d6c((Unk02016c84Y *) v10, 1, v11, 0);
            }
            func_02016c84((Unk02016c84Y *) &a0->mUnk_08, 1, v6 + 0x14, v9 % 0xa + 0xa);
            v6++;
        }
    }
    for (v12 = 0; v12 < (8 - v1); v12++) {
        func_02016c84((Unk02016c84Y *) &a0->mUnk_08, 1, v12, 1);
        func_02016d6c((Unk02016c84Y *) &a0->mUnk_08, 1, v12 + 0x14, 0);
        func_02016d6c((Unk02016c84Y *) &a0->mUnk_08, 1, v12 + 0x1c, 0);
    }
    v13 = v3->mUnk_20;
    func_02016c84((Unk02016c84Y *) &a0->mUnk_08, 1, 0x25, v13 % 0xa);
    if (v13 >= 0xa) {
        func_02016c84((Unk02016c84Y *) &a0->mUnk_08, 1, 0x24, v13 / 0xa);
        return;
    }
    func_02016d6c((Unk02016c84Y *) &a0->mUnk_08, 1, 0x24, 0);
}

void CCaptureUpperResultScreen::func_ov003_020d8244() {
    func_02016dfc((Unk02016c84Y *) &mUnk_08, 0, 0, 1);
    func_02016dfc((Unk02016c84Y *) &mUnk_08, 0, 2, 1);
    func_02016dfc((Unk02016c84Y *) &mUnk_08, 0, 3, 1);
    func_02016704((Unk02016704 *) &mUnk_08, 0, 5, 0, 0x1000115, -1, -1);
    func_02016704((Unk02016704 *) &mUnk_08, 0, 6, 1, 0x1000115, -1, -1);
    func_02016704((Unk02016704 *) &mUnk_08, 0, 7, 2, 0x1000115, -1, -1);
    func_02016704((Unk02016704 *) &mUnk_08, 0, 8, 3, 0x1000115, -1, -1);
    func_02016704((Unk02016704 *) &mUnk_08, 0, 9, 4, 0x1000115, -1, -1);
}

void CCaptureUpperResultScreen::func_ov003_020d8360() {
    func_02016750((Unk02016750 *) &mUnk_08, 0, 6,
                  (void *) func_0200918c((void *) &data_020aa770, (Unk02026704Y *) 0x10000e9, 0x1f), 2, 1, 3, 0, 0);
    func_02016750((Unk02016750 *) &mUnk_08, 0, 7,
                  (void *) func_0200918c((void *) &data_020aa770, (Unk02026704Y *) 0x10000e9, 0x20), 2, 1, 3, 0, 0);
}

struct Unkov003_020d8404X {
    /* 00 */ s32 mUnk_00[4];
};

#pragma opt_strength_reduction off

// non-matching: regs, sched
void func_ov003_020d8404(CCaptureUpperResultScreen *a0) {
    func_02016fb8((Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, 0);
    s32 v1 = 0;
    struct Unkov003_020d8404X *v2 = ((Unkov003_020d8404X *) &data_ov003_0211aef0);
    s32 v3 = v1;
    for (; v1 < 8; v1++, v2++) {
        for (s32 v4 = 0; v4 < 4; v4++) {
            s32 v5 = func_02017408((Unk02016c84Y *) &a0->mUnk_08, 1, v2->mUnk_00[v4]);
            func_0201734c((Unk02016c84Y *) &a0->mUnk_08, 1, v2->mUnk_00[v4], v5 + 0x100,
                          func_020174a8((Unk02016c84Y *) &a0->mUnk_08, 1, v2->mUnk_00[v4]));
            if (v1 == 0) {
                a0->mUnk_23ec[v4] = v5;
            }
        }
        a0->mUnk_23ca[v1].mUnk_00 = 0;
        a0->mUnk_23ca[v1].mUnk_02 = v3;
        v3 += 5;
    }
    s32 v8 = func_02017408((Unk02016c84Y *) &a0->mUnk_08, 1, 0x13);
    s32 v9 = func_020174a8((Unk02016c84Y *) &a0->mUnk_08, 1, 0x13);
    a0->mUnk_23fc = v8;
    a0->mUnk_2400 = v9;
    func_0201734c((Unk02016c84Y *) &a0->mUnk_08, 1, 0x13, v8 - 0x100, v9);
    s32 v10 = func_02017408((Unk02016c84Y *) &a0->mUnk_08, 1, 0x25);
    s32 v11 = func_020174a8((Unk02016c84Y *) &a0->mUnk_08, 1, 0x25);
    a0->mUnk_2404 = v10;
    a0->mUnk_2408 = v11;
    func_0201734c((Unk02016c84Y *) &a0->mUnk_08, 1, 0x25, v10 - 0x100, v11);
    s32 v12 = func_02017408((Unk02016c84Y *) &a0->mUnk_08, 1, 0x24);
    s32 v13 = func_020174a8((Unk02016c84Y *) &a0->mUnk_08, 1, 0x24);
    func_0201734c((Unk02016c84Y *) &a0->mUnk_08, 1, 0x24, v12 - 0x100, v13);
    a0->mUnk_240c = v12;
    a0->mUnk_2410 = v13;
}

void CCaptureUpperResultScreen::func_ov003_020d85b4() {
    func_02016c08((Unk02016c08X_2 *) &mUnk_08, 0, 0);
    func_02016750((Unk02016750 *) &mUnk_08, 0, 5,
                  (void *) func_0200918c((void *) &data_020aa770, (Unk02026704Y *) 0x10000e9, 0x23), 0x40, 3, 9, 1, 0);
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

void func_ov003_020d8628(Unkov003_020d8628 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_23ac;
    switch (v1) {
        case 3:
            break;
        case 0:
            a0->mUnk_23a4 = a0->mUnk_23a4 | 8;
            func_02016c08((Unk02016c08X_2 *) a0->mUnk_08, 0, 1);
            ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8360();
            func_02016d6c((Unk02016c84Y *) a0->mUnk_08, 0, 4, 0);
            func_02016d6c((Unk02016c84Y *) a0->mUnk_08, 0, 2, 0);
            func_02016d6c((Unk02016c84Y *) a0->mUnk_08, 0, 3, 0);
            ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8ee0();
            a0->mUnk_2430 = a0->mUnk_242c;
            ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8f48();
            a0->mUnk_23a4 = a0->mUnk_23a4 | 1;
            func_ov003_020d41c8((Unkov003_020d41c8Z *) a0->mUnk_2438, 1);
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
            func_ov003_020d9744((Unkov003_020d9744 *) a0, 1);
            a0->mUnk_23c8 = 0;
            break;
    }
}

void CCaptureUpperResultScreen::func_ov003_020d8778() {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        func_ov003_020d87a0(v1);
    }
}

s32 func_0202208c(...);

struct T0211aef0 {
    s32 m[4];
};
void CCaptureUpperResultScreen::func_ov003_020d87a0(s32 a1) {
    struct Unkov003_020d892cB *e = &mUnk_23ca[a1];
    s32 *ids = ((T0211aef0 *) &data_ov003_0211aef0)[a1].m;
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
                    s32 w = func_020174a8((Unk02016c84Y *) &mUnk_08, 1, ids[i]);
                    s32 y = mUnk_23ec[i] + (e->mUnk_02 * ((e->mUnk_02 + 1) * 2) >> 1);
                    if (y >= 0x100) {
                        func_0201734c((Unk02016c84Y *) &mUnk_08, 1, ids[i], 0x100, w);
                    } else {
                        func_0201734c((Unk02016c84Y *) &mUnk_08, 1, ids[i], y, w);
                    }
                }
                e->mUnk_02--;
                return;
            }
            for (s32 j = 0; j < 4; j++) {
                func_0201734c((Unk02016c84Y *) &mUnk_08, 1, ids[j], mUnk_23ec[j],
                              func_020174a8((Unk02016c84Y *) &mUnk_08, 1, ids[j]));
            }
            e->mUnk_00 = 2;
            break;
        case 2:
            break;
    }
}

void CCaptureUpperResultScreen::func_ov003_020d8904() {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        func_ov003_020d892c(v1);
    }
}

void CCaptureUpperResultScreen::func_ov003_020d892c(s32 a1) {
    struct Unkov003_020d892cB *v1;
    struct Unkov003_0211aef0 *v2;
    s32 v3;

    v1 = mUnk_23ca;
    v2 = &data_ov003_0211aef0[a1];
    for (v3 = 0; v3 < 4; v3++) {
        func_0201734c((Unk02016c84Y *) &mUnk_08, 1, v2->mUnk_00[v3], mUnk_23ec[v3],
                      func_020174a8((Unk02016c84Y *) &mUnk_08, 1, v2->mUnk_00[v3]));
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
        func_0201734c((Unk02016c84Y *) &mUnk_08, 1, 0x13, mUnk_23fc - (v4 >> 1), mUnk_2400);
        func_0201734c((Unk02016c84Y *) &mUnk_08, 1, 0x25, mUnk_2404 - (v4 >> 1), mUnk_2408);
        func_0201734c((Unk02016c84Y *) &mUnk_08, 1, 0x24, mUnk_240c - (v4 >> 1), mUnk_2410);
        return;
    }
    func_0201734c((Unk02016c84Y *) &mUnk_08, 1, 0x13, mUnk_23fc, mUnk_2400);
    func_0201734c((Unk02016c84Y *) &mUnk_08, 1, 0x25, mUnk_2404, mUnk_2408);
    func_0201734c((Unk02016c84Y *) &mUnk_08, 1, 0x24, mUnk_240c, mUnk_2410);
    mUnk_23a4 = mUnk_23a4 & ~2;
    mUnk_23c0 = 0;
}

struct Unkov003_020d8ac0 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02016c84Y mUnk_08;
    /* 22d8 */ struct Unk0201a5f8 *mUnk_22d8;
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
    /* 2444 */ struct Unk0200a910 mUnk_2444;
};

void func_ov003_020d8ac0(Unkov003_020d8ac0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    func_0201a5f8((Unk0201a5f8Y *) a0->mUnk_22d8, 0x11);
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
            data_020b617c.func_0202208c(0x158);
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
                    func_02016f68((Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, (void *) a0->mUnk_2390, 1);
                }
            }
            func_02016fb8((Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, 1);
            v4 = a0->mUnk_23bc;
            func_02016ffc((Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, v4, v4);
            v5 = a0->mUnk_23bc << 5 >> 0xc;
            func_0201734c((Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, 0xd0 - v5, 0xa0 - v5);
            break;
        case 3:
            v6 = a0->mUnk_23b8;
            a0->mUnk_23b8 = v6 - 1;
            if (v6 == 0) {
                a0->mUnk_23b4 = 4;
                func_02016f68((Unk02016c84Y *) &a0->mUnk_08, 1, 0x11, (void *) a0->mUnk_2390, 0);
            }
            v7 = a0->mUnk_23b8;
            if (v7 != 0xe || (v8 = a0->mUnk_2414) != 0) {
                return;
            }
            data_020b617c.func_0202208c(0x174);
            break;
        case 4:
        default:
            break;
    }
}
