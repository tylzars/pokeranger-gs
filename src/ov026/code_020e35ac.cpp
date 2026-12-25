#include "ov026/code_020e35ac.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "ov026/code_020e2a08_ov026.h"
#include "registers.h"
#include "ov026/code_020e4214.h"
#include "main/code_020096fc.h"
#include "main/code_02013b3c.h"
#include "main/code_020620e8.h"
#include "main/code_020422a4.h"
#include "code_02079d64.h"

CMultiPlayTradeScene::CMultiPlayTradeScene() : CMultiPlayTransmissionMenuScene(3) {
    mUnk_2480 = 0;
    mUnk_2484 = 0;
    mUnk_2488 = -1;
    func_ov026_020d2038((u8 *) mUnk_2498);
    func_ov026_020d1d9c(&mUnk_24b8);
    func_ov026_020d1d9c(&mUnk_24dc);
    mUnk_2500 = 1;
    mUnk_2504 = 5;
    mUnk_2588 = 0;
    mUnk_258c = 0;
    mUnk_2590 = 0xe;
    mUnk_264c = 0;
    MI_CpuFill8(mUnk_248c, 0, 0xc);
    MI_CpuFill8(mUnk_2594, 0, 0x20);
    MI_CpuFill8(mUnk_25b4, 0, 0x20);
    mUnk_25d4 = 0;
    mUnk_25d8 = 1;
    mUnk_25dc = 0x20;
    mUnk_25e0 = 1;
    mUnk_25e4 = 0x1f;
    mUnk_25e8 = 1;
    mUnk_25ec = 0x1e;
    mUnk_25f0 = 1;
    mUnk_25f4 = 0x60;
    mUnk_25f8 = 2;
    mUnk_25fc = 0x24;
    mUnk_2600 = 5;
    mUnk_2604 = 0x24;
    mUnk_2608 = 5;
    mUnk_260c = 0x24;
    mUnk_2610 = 5;
    mUnk_2614 = 0x24;
    mUnk_2618 = 5;
    mUnk_261c = 0x24;
    mUnk_2620 = 5;
    mUnk_2624 = 0x24;
    mUnk_2628 = 5;
    mUnk_262c = 0x24;
    mUnk_2630 = 5;
    mUnk_2634 = 0x24;
    mUnk_2638 = 5;
    mUnk_263c = 0x3c;
    mUnk_2640 = 4;
    mUnk_2644 = 0x3c;
    mUnk_2648 = 4;
}

CMultiPlayTradeScene::~CMultiPlayTradeScene() {}

void func_ov026_020e3774(CMultiPlayTradeScene *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if (v2 != a2 && (a1 & (1 << v2)) != 0) {
            a0->mUnk_248c[v1] = v2;
            v1++;
        }
    }
    a0->mUnk_2484 = v1;
    a0->mUnk_2488 = a2;
}

s32 func_ov026_020e37c0(CMultiPlayTradeScene *a0, struct Unkov026_020e2d6cX a1) {
    struct Unkov026_020d1f9c *v1 = func_ov026_020e2d64(&a0->mUnk_23c8);

    if (a0->mUnk_2480 != 0) {
        a0->mUnk_2480 = 0;
    } else {
        s32 i;

        for (i = 0; i < 8; i++) {
            if (v1[i].mUnk_00 != ((struct Unkov026_020d1f9c *) &a1)[i].mUnk_00 ||
                v1[i].mUnk_04 != ((struct Unkov026_020d1f9c *) &a1)[i].mUnk_04) {
                break;
            }
        }
        if (i >= 8) {
            return 0;
        }
    }
    func_ov026_020e2d6c((struct Unkov026_020e2d6cY *) &a0->mUnk_23c8, a1);
    struct Unkov026_020d1e50Z v3;
    func_ov026_020d1fac((struct Unkov026_020d1e50Z *) &v3, (struct Unkov026_020d1fac *) &a1, a0->mUnk_2488);
    func_ov026_020d1e74(&a0->mUnk_24b8, &v3);
    a0->mUnk_2500 = 1;
    return 1;
}

void func_ov026_020e38c4(CMultiPlayTradeScene *a0, s32 a1) {
    if (a1 != 0) {
        a0->mUnk_23c8.func_ov026_020e3220();
        a0->mUnk_264c = 1;
    }
    if (a0->mUnk_2500 != 0) {
        func_ov026_020e4214(a0);
    }
    func_ov026_020e4424(a0);
    a0->func_ov026_020e4520();
    a0->func_ov026_020e4600();
    func_ov026_020e4974(a0);
    a0->mUnk_2500 = 0;
}

s32 CMultiPlayTradeScene::func_ov026_020e3934() {
    return mUnk_248c[mUnk_2504];
}

struct Unkov026_020e394cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void CMultiPlayTradeScene::func_v17() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    func_02009e34((struct Unk02009e34 *) sp1c);
    func_02009e64((struct Unk02009e34 *) sp1c, 0);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 3;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 1);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 2);
    sp0.func_02009e6c_inline();
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 3;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 3);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 4;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e60(sp1c);
}

struct Unkov026_020e3a78Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void CMultiPlayTradeScene::func_v18() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    func_02009e34((struct Unk02009e34 *) sp1c);
    func_02009e64((struct Unk02009e34 *) sp1c, 4);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 3;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 6);
    sp0.func_02009e6c_inline();
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 3;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 7);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 4;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e60(sp1c);
}

void CMultiPlayTradeScene::func_v21() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    func_ov026_020e2c94((s32) &mUnk_23c8);
}

void func_ov026_020e3e88(CMultiPlayTradeScene *a0);

void CMultiPlayTradeScene::func_v22() {
    func_020624e4(0xe5);
    func_02062474(0x33, 0x32);
    func_0200910c((void *) mUnk_2398, 0x100010c);
    func_0200910c((void *) mUnk_2398, 0x10000f6);
    func_02018354((struct Unk02018354Y_2 *) &mUnk_10, 0, 0x1388, 0x3000, 0x1000, 0, 1, 0);
    func_ov026_020e3d54(this);
    func_ov026_020e3e88(this);
    func_ov026_020e3ffc(this);
    func_ov026_020e4104(this);
    func_ov026_020e4168();
    func_ov026_020e2cb0(&mUnk_23c8, &mUnk_10, mUnk_248c, mUnk_2484);
    func_02016dfc((struct Unk02016c84Y *) &mUnk_10, 0, 5, 1);
    func_02016dfc((struct Unk02016c84Y *) &mUnk_10, 0, 6, 1);
    func_02016dfc((struct Unk02016c84Y *) &mUnk_10, 0, 0x28, 1);
    func_02016dfc((struct Unk02016c84Y *) &mUnk_10, 0, 0x34, 1);
    func_ov026_020e4198();
    func_ov026_020e4214(this);
    func_ov026_020e5ae0();
    func_02062400(this, 1, func_ov026_020e2da8(&mUnk_23c8), 0);
    ::func_ov026_020e4a28(this, 3, 1);
    mUnk_258c = 0;
    mUnk_2500 = 1;
}

void CMultiPlayTradeScene::func_v23() {
    func_ov026_020e2d60(&mUnk_23c8);
}

void func_ov026_020e3d54(CMultiPlayTradeScene *a0) {
    s32 i;
    s32 n = 0;

    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x17, n++, 0x1000115, -1, -1);
    for (i = 0; i < 3; i++) {
        func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, i + 0x18, n++, 0x1000115, -1, -1);
    }
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x1b, n++, 0x1000115, -1, -1);
    for (i = 0; i < 8; i++) {
        func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, i + 0x1c, n++, 0x1000115, -1, -1);
    }
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x24, n++, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x25, n, 0x1000115, -1, -1);
}

void func_ov026_020e3e88(CMultiPlayTradeScene *a0) {
    s32 i;
    s32 j = 0;
    s32 k;
    s32 l;

    for (i = 0, j = 0; i < 8; i++) {
        a0->mUnk_2594[i] =
            func_02018cb0((struct Unk02018cb0X *) &a0->mUnk_10, 0, j + 0xe7a, j + 0xe79, j + 0xe7b, j + 0xe7c, 1, 1);
        func_02016f68((struct Unk02016c84Y *) &a0->mUnk_10, 0, i + 7, a0->mUnk_2594[i], 0);
        func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_10, 0, i + 7, 0);
        func_0201704c((struct Unk0201704cX *) &a0->mUnk_10, 0, i + 7);
        j += 4;
    }
    for (k = 0, l = 0; k < 8; k++) {
        a0->mUnk_25b4[k] = func_02018cb0((struct Unk02018cb0X *) &a0->mUnk_10, 0, l + 0xe02, l + 0xe01, l + 0xe03,
                                         l + 0xe04, k == 0 ? 2 : -2, 1);
        func_02016f68((struct Unk02016c84Y *) &a0->mUnk_10, 0, k + 0xf, a0->mUnk_25b4[k], 0);
        func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_10, 0, k + 0xf, 0);
        func_0201704c((struct Unk0201704cX *) &a0->mUnk_10, 0, k + 0xf);
        l += 4;
    }
}

s32 func_020445fc(...);

void func_ov026_020e3ffc(CMultiPlayTradeScene *a0) {
    s32 j;
    s32 i;

    for (i = 0, j = 2; i < 3; j += 2, i++) {
        if (i < a0->mUnk_2484) {
            a0->mUnk_10.func_02016d6c(0, i, 1);
            a0->mUnk_10.func_02016c84(0, i, a0->mUnk_248c[i]);
            a0->mUnk_10.func_02016878(0, i + 0x18, 0);
            if (i < a0->mUnk_2484) {
                a0->mUnk_10.func_02016750(0, i + 0x18, data_020b99f8->func_020445fc(a0->mUnk_248c[i]),
                                          (&a0->mUnk_25d4)[j], (&a0->mUnk_25d4)[j + 1], 1, 1, 0);
            }
            a0->mUnk_10.func_02016dfc(0, i, 1);
        } else {
            a0->mUnk_10.func_02016d6c(0, i, 0);
        }
    }
}

void func_ov026_020e4104(CMultiPlayTradeScene *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v4;

    v1 = 0;
    do {
        v2 = v1 % 2 * 0x70 + 0x10;
        v4 = v1 / 2 + 1;
        a0->mUnk_2508[v1].mUnk_00 = v2;
        a0->mUnk_2508[v1].mUnk_04 = v4 * 0x18;
        a0->mUnk_2508[v1].mUnk_08 = 0x70;
        a0->mUnk_2508[v1].mUnk_0c = 0x18;
        v1++;
    } while (v1 < 8);
}

void CMultiPlayTradeScene::func_ov026_020e4168() {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        func_02016e8c((struct Unk02016c84Y *) &mUnk_10, 0, v1 + 0x2c);
    }
}

void CMultiPlayTradeScene::func_ov026_020e4198() {
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x1b, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x1b,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f6, 0xc), mUnk_25f4, mUnk_25f8, 3, 1, 0);
}
