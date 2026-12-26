#include "unk_plain_types.h"
#include "ov003/code_020d74a0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020dd640.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "ov003/code_020d55cc.h"
#include "main/code_02041f14.h"
#include "main/code_02016d6c.h"
#include "main/code_0205ea50.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d7ff0.h"
#include "main/code_02018650.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02019218.h"
#include "ov003/code_020d68d4.h"
#include "gx_inlines.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020deddc.h"
#include "main/code_0200ab40.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02062d28.h"
#include "ov026/code_020d787c.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_021198c8.h"
#include "main/code_02060010.h"
#include "main/code_0205c000.h"

struct Unkov003_020d74a0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unkov003_020d74a0 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x24b8];
    /* 24c0 */ u16 mUnk_24c0[8];
    /* 24d0 */ s32 mUnk_24d0[7];
    /* 24ec */ struct Unkov003_020d74a0B mUnk_24ec;
};

CCaptureUpperResultScreen::CCaptureUpperResultScreen() {}

CCaptureUpperResultScreen::~CCaptureUpperResultScreen() {}

void CCaptureUpperResultScreen::func_v2() {}

void CCaptureUpperResultScreen::func_v3() {
    u8 sp1c[32];
    struct UnkS32x7 sp0;

    func_02009e34((UnkS32x8 *) sp1c);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    func_02009e64((UnkS32x8 *) sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 6;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((UnkS32x8 *) sp1c, (Unk02009e6c *) &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 3);
    GXS_SetVisiblePlane(0x12);
    func_02009e60(sp1c);
}

void CCaptureUpperResultScreen::func_v4() {
    struct Unkov003_020d7a90 *a0 = (Unkov003_020d7a90 *) this;
    mUnk_239c = 0;
    mUnk_23a0 = 0;
    mUnk_2394 = (data_020aa770.func_0200910c(0x10000e9));
    mUnk_2398 = (data_020aa770.func_0200910c(0x100010c));
    data_020b617c.func_02021e1c();
    data_020b617c.func_020219b4(0x58);
    data_020b617c.func_02021b1c(0x57, 0);
    func_0200a894((Unk0200a910 *) &mUnk_2444.mUnk_00);
    mUnk_2444.mUnk_00 = 5;
    ((Unk0200a910 *) &mUnk_2444.mUnk_00)->func_0200a8b8(&mUnk_2444.mUnk_20, 0x1000271, 0);
    mUnk_23a8 = 0;
    mUnk_23c8 = 0;
    mUnk_23c9 = 0;
}

s32 CCaptureUpperResultScreen::func_v5() {
    s32 v1;
    s32 v3;
    CCapturePlayer *v4;
    s32 v5;

    v1 = mUnk_239c;
    switch (v1) {
        case 0:
            if (((Unk02009064 *) mUnk_2394)->func_0200937c() != 0 &&
                ((Unk02009064 *) mUnk_2398)->func_0200937c() != 0) {
                mUnk_2438 = (struct Unkov003_020d7df0B *) (*(s32 *) &data_ov003_0211e224);
                v3 = 0;
                for (;;) {
                    v4 = ((*(CCapturePlayer ***) &data_ov003_0211e230))[v3];
                    if (!(!v4 || v4->mUnk_159 != 1)) {
                        break;
                    }
                    v3++;
                    if (v3 < 4) {
                        continue;
                    }
                    v4 = 0;
                    break;
                }
                mUnk_243c = v4;
                mUnk_2440 = (struct Unkov003_020d8ee0Y *) &mUnk_243c->mUnk_f0;
                func_ov003_020d7fc0();
                (&mUnk_08)
                    ->func_0201620c(1, ((CCaptureContext *) ((*(s32 *) &data_ov003_0211e224)))->func_ov003_020d4088());
                mUnk_08.func_02018354(1, 0x1374, 0x2000, 0x2000, 7, 0, 0);
                mUnk_239c = 1;
            }
            return 0;
        case 1:
            if (mUnk_08.func_0201849c() != 0) {
                mUnk_08.func_02018354(0, 0x1375, 0x4000, 0x2000, 7, 0, 0);
                mUnk_239c = 2;
            }
            return 0;
        case 2:
            if (mUnk_08.func_0201849c() != 0) {
                func_ov003_020d7ff0((Unkov003_020d7ff0W *) this);
                func_ov003_020d8244();
                v5 = mUnk_2414 * 0x4;
                mUnk_2390 = (s32) (&mUnk_08)
                                ->func_02018cb0(1, v5 + 0xa45, v5 + 0xa46, v5 + 0xa47, v5 + 0xa48, 3, 1);
                mUnk_239c = 3;
            }
            return 0;
        case 3:
            if (mUnk_08.func_02018fc4() != 0) {
                mUnk_239c = 4;
                mUnk_08.func_02016f68(1, 0x11, (void *) mUnk_2390, 0);
                func_ov003_020d8404();
                func_ov003_020d85b4();
            }
            return 0;
        case 4:
            return 1;
        default:
            return 1;
    }
}

void CCaptureUpperResultScreen::func_v6() {
    mUnk_08.func_02017d5c();
    data_020aa770.func_020091b0(0x10000e9);
    data_020aa770.func_020091b0(0x100010c);
}

struct Unkov003_020d7df0_2 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x125c];
    /* 1264 */ struct Unk02019c38 *mUnk_1264;
    /* 1268 */ u8 pad_1268[0x113c];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ u8 pad_23bc[0x4];
    /* 23c0 */ u8 mUnk_23c0;
    /* 23c1 */ u8 pad_23c1[0x7];
    /* 23c8 */ u8 mUnk_23c8;
    /* 23c9 */ u8 mUnk_23c9;
    /* 23ca */ u8 pad_23ca[0x32];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ u8 pad_2414[0x24];
    /* 2438 */ class CCaptureContext *mUnk_2438;
    /* 243c */ CCapturePlayer *mUnk_243c;
};

s32 CCaptureUpperResultScreen::func_v7() {
    struct Unkov003_020d7df0_2 *a0 = (Unkov003_020d7df0_2 *) this;
    s32 v1;
    CCapturePlayer *v2;
    class CCaptureContext *v3;

    v1 = a0->mUnk_23a8;
    v2 = a0->mUnk_243c;
    switch (v1) {
        case 0:
            if (data_020b61b0.func_02022664(1) == 0) {
                a0->mUnk_23a8 = 1;
                a0->mUnk_23ac = 0;
            }
            break;
        case 1:
            if (v2->mUnk_f0 != 0) {
                v2->mUnk_f0 = 0;
                if (a0->mUnk_23ac < 2) {
                    ((CCaptureUpperResultScreen *) a0)->func_ov003_020d96ec();
                }
            }
            ::func_ov003_020d8628((CCaptureUpperResultScreen *) a0);
            break;
        case 2:
            if (v2->mUnk_f0 != 0) {
                v2->mUnk_f0 = 0;
                if (a0->mUnk_23ac < 2) {
                    func_ov003_020d9744((Unkov003_020d9744 *) a0, 0);
                }
            }
            ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8cc8();
            break;
        case 3:
            v2->mUnk_f4 = 1;
            a0->mUnk_23a8 = 4;
            break;
        case 4:
            v3 = a0->mUnk_2438;
            if (v3->mUnk_88 != 0) {
                a0->mUnk_23c9 = 1;
                func_02019c38(a0->mUnk_1264);
                v3->mUnk_88 = 0;
            }
            break;
    }
    if ((a0->mUnk_23a4 & 1) != 0) {
        ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8778();
    }
    if ((a0->mUnk_23a4 & 4) != 0) {
        ::func_ov003_020d8ac0((Unkov003_020d8ac0 *) a0);
        ((CCaptureUpperResultScreen *) a0)->func_ov003_020d89a8();
    }
    ((CCaptureUpperResultScreen *) a0)->func_ov003_020d9620();
    ((UnkStruct_02016094 *) a0->mUnk_08)->func_02017f4c(0x1000);
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    return 0;
}

void CCaptureUpperResultScreen::func_v8() {
    mUnk_08.func_020182e8();
}

void CCaptureUpperResultScreen::func_v9() {
    mUnk_08.func_0201831c();
}

void CCaptureUpperResultScreen::func_v10() {
    mUnk_08.func_02018320();
}

void CCaptureUpperResultScreen::func_ov003_020d7fc0() {
    mUnk_2414 = 0;
    mUnk_2418 = 0;
    mUnk_2420 = 0;
    mUnk_2424 = 0;
    mUnk_2428 = 0;
    mUnk_2434 = 0;
    mUnk_2414 = mUnk_2438->mUnk_84;
}

struct Unkov003_020d7ff0X {
    /* 00 */ s32 pad_00[24];
    /* 60 */ struct Unkov003_020d4fc0 mUnk_60;
};

struct Unkov003_020d7ff0W {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ class UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 pad_2390[42];
    /* 2438 */ struct Unkov003_020d7ff0X *mUnk_2438;
};

extern s32 data_ov003_0211ae74[];

s32 data_ov003_0211ae74[31] = {0,    1,    2,    3,    4,    5,    5,    7,    8,    9,    0xa,
                               0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x11, 0x12, 0x13, 0x14, 0x15,
                               0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e};
struct Unkov003_0211aef0 data_ov003_0211aef0[8] = {
    {{7, 0xf, 0x1b, 0x23}}, {{6, 0xe, 0x1a, 0x22}}, {{5, 0xd, 0x19, 0x21}}, {{4, 0xc, 0x18, 0x20}},
    {{3, 0xb, 0x17, 0x1f}}, {{2, 0xa, 0x16, 0x1e}}, {{1, 9, 0x15, 0x1d}},   {{0, 8, 0x14, 0x1c}}};

static inline struct Unkov003_020d4fc0 *func_ov003_020d7ff0_inline0(Unkov003_020d7ff0W *a0) {
    return &a0->mUnk_2438->mUnk_60;
}

static inline s32 func_ov003_020d7ff0_inline1(struct Unkov003_020d4fc0 *a0, s32 a1) {
    return a0->mUnk_00[a1];
}

void func_ov003_020d7ff0(Unkov003_020d7ff0W *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020d4fc0 *v3;
    s32 v4;
    s32 v6;
    s32 v8;
    s32 v7;
    s32 v9;
    class UnkStruct_02016094 *v10;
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
            a0->mUnk_08.func_02016dfc(1, v6, 1);
            a0->mUnk_08.func_02016704(1, v6 + 8, v6, 0x1000115, -1, -1);
            a0->mUnk_08.func_02016750(1, v6 + 8,
                                (void *) (s32) data_020aa770.func_0200918c(0x10000e9, data_ov003_0211ae74[v8]), 2, 1, 5,
                                0, 0);
            v9 = func_ov003_020d52a8(v3, v7);
            v10 = &a0->mUnk_08;
            v11 = v6 + 0x1c;
            if (v9 >= 0xa) {
                v10->func_02016c84(1, v11, v9 / 0xa + 0xa);
            } else {
                v10->func_02016d6c(1, v11, 0);
            }
            a0->mUnk_08.func_02016c84(1, v6 + 0x14, v9 % 0xa + 0xa);
            v6++;
        }
    }
    for (v12 = 0; v12 < (8 - v1); v12++) {
        a0->mUnk_08.func_02016c84(1, v12, 1);
        a0->mUnk_08.func_02016d6c(1, v12 + 0x14, 0);
        a0->mUnk_08.func_02016d6c(1, v12 + 0x1c, 0);
    }
    v13 = v3->mUnk_20;
    a0->mUnk_08.func_02016c84(1, 0x25, v13 % 0xa);
    if (v13 >= 0xa) {
        a0->mUnk_08.func_02016c84(1, 0x24, v13 / 0xa);
        return;
    }
    a0->mUnk_08.func_02016d6c(1, 0x24, 0);
}

void CCaptureUpperResultScreen::func_ov003_020d8244() {
    mUnk_08.func_02016dfc(0, 0, 1);
    mUnk_08.func_02016dfc(0, 2, 1);
    mUnk_08.func_02016dfc(0, 3, 1);
    mUnk_08.func_02016704(0, 5, 0, 0x1000115, -1, -1);
    mUnk_08.func_02016704(0, 6, 1, 0x1000115, -1, -1);
    mUnk_08.func_02016704(0, 7, 2, 0x1000115, -1, -1);
    mUnk_08.func_02016704(0, 8, 3, 0x1000115, -1, -1);
    mUnk_08.func_02016704(0, 9, 4, 0x1000115, -1, -1);
}

void CCaptureUpperResultScreen::func_ov003_020d8360() {
    mUnk_08.func_02016750(0, 6, data_020aa770.func_0200918c(0x10000e9, 0x1f), 2, 1, 3, 0, 0);
    mUnk_08.func_02016750(0, 7, data_020aa770.func_0200918c(0x10000e9, 0x20), 2, 1, 3, 0, 0);
}

struct Unkov003_020d8404X {
    /* 00 */ s32 mUnk_00[4];
};

#pragma opt_strength_reduction off

void CCaptureUpperResultScreen::func_ov003_020d8404() {
    mUnk_08.func_02016fb8(1, 0x11, 0);
    s32 v1;
    s32 v4;
    Unkov003_020d8404X *v2;
    s32 v3;
    v1 = 0;
    v2 = ((Unkov003_020d8404X *) &data_ov003_0211aef0);
    v3 = v1;
    for (; v1 < 8; v1++) {
        for (v4 = 0; v4 < 4; v4++) {
            s32 v5 = mUnk_08.func_02017408(1, v2->mUnk_00[v4]);
            mUnk_08.func_0201734c(1, v2->mUnk_00[v4], v5 + 0x100, mUnk_08.func_020174a8(1, v2->mUnk_00[v4]));
            if (v1 == 0) {
                mUnk_23ec[v4] = v5;
            }
        }
        mUnk_23ca[v1].mUnk_00 = 0;
        mUnk_23ca[v1].mUnk_02 = v3;
        v2++;
        v3 += 5;
    }
    s32 v8 = mUnk_08.func_02017408(1, 0x13);
    s32 v9 = mUnk_08.func_020174a8(1, 0x13);
    mUnk_23fc = v8;
    mUnk_2400 = v9;
    mUnk_08.func_0201734c(1, 0x13, v8 - 0x100, v9);
    s32 v10 = mUnk_08.func_02017408(1, 0x25);
    s32 v11 = mUnk_08.func_020174a8(1, 0x25);
    mUnk_2404 = v10;
    mUnk_2408 = v11;
    mUnk_08.func_0201734c(1, 0x25, v10 - 0x100, v11);
    s32 v12 = mUnk_08.func_02017408(1, 0x24);
    s32 v13 = mUnk_08.func_020174a8(1, 0x24);
    mUnk_08.func_0201734c(1, 0x24, v12 - 0x100, v13);
    mUnk_240c = v12;
    mUnk_2410 = v13;
}

void CCaptureUpperResultScreen::func_ov003_020d85b4() {
    mUnk_08.func_02016c08(0, 0);
    mUnk_08.func_02016750(0, 5, data_020aa770.func_0200918c(0x10000e9, 0x23), 0x40, 3, 9, 1, 0);
}

void func_ov003_020d8628(CCaptureUpperResultScreen *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_23ac;
    switch (v1) {
        case 3:
            break;
        case 0:
            a0->mUnk_23a4 = a0->mUnk_23a4 | 8;
            a0->mUnk_08.func_02016c08(0, 1);
            a0->func_ov003_020d8360();
            a0->mUnk_08.func_02016d6c(0, 4, 0);
            a0->mUnk_08.func_02016d6c(0, 2, 0);
            a0->mUnk_08.func_02016d6c(0, 3, 0);
            a0->func_ov003_020d8ee0();
            a0->mUnk_2430 = a0->mUnk_242c;
            a0->func_ov003_020d8f48();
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
                    s32 w = mUnk_08.func_020174a8(1, ids[i]);
                    s32 y = mUnk_23ec[i] + (e->mUnk_02 * ((e->mUnk_02 + 1) * 2) >> 1);
                    if (y >= 0x100) {
                        mUnk_08.func_0201734c(1, ids[i], 0x100, w);
                    } else {
                        mUnk_08.func_0201734c(1, ids[i], y, w);
                    }
                }
                e->mUnk_02--;
                return;
            }
            for (s32 j = 0; j < 4; j++) {
                mUnk_08.func_0201734c(1, ids[j], mUnk_23ec[j], mUnk_08.func_020174a8(1, ids[j]));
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
        mUnk_08.func_0201734c(1, v2->mUnk_00[v3], mUnk_23ec[v3], mUnk_08.func_020174a8(1, v2->mUnk_00[v3]));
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
        mUnk_08.func_0201734c(1, 0x13, mUnk_23fc - (v4 >> 1), mUnk_2400);
        mUnk_08.func_0201734c(1, 0x25, mUnk_2404 - (v4 >> 1), mUnk_2408);
        mUnk_08.func_0201734c(1, 0x24, mUnk_240c - (v4 >> 1), mUnk_2410);
        return;
    }
    mUnk_08.func_0201734c(1, 0x13, mUnk_23fc, mUnk_2400);
    mUnk_08.func_0201734c(1, 0x25, mUnk_2404, mUnk_2408);
    mUnk_08.func_0201734c(1, 0x24, mUnk_240c, mUnk_2410);
    mUnk_23a4 = mUnk_23a4 & ~2;
    mUnk_23c0 = 0;
}

struct Unkov003_020d8ac0 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ class UnkStruct_02016094 mUnk_08;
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

    func_0201a5f8((struct Unk0201a5f8Y *) a0->mUnk_08.mUnk_27c[1].mUnk_fe0, 0x11);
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
            a0->mUnk_2444.func_0200a988(0x600, 0x500, 0x100);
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
                    a0->mUnk_08.func_02016f68(1, 0x11, (void *) a0->mUnk_2390, 1);
                }
            }
            a0->mUnk_08.func_02016fb8(1, 0x11, 1);
            v4 = a0->mUnk_23bc;
            a0->mUnk_08.func_02016ffc(1, 0x11, v4, v4);
            v5 = a0->mUnk_23bc << 5 >> 0xc;
            a0->mUnk_08.func_0201734c(1, 0x11, 0xd0 - v5, 0xa0 - v5);
            break;
        case 3:
            v6 = a0->mUnk_23b8;
            a0->mUnk_23b8 = v6 - 1;
            if (v6 == 0) {
                a0->mUnk_23b4 = 4;
                a0->mUnk_08.func_02016f68(1, 0x11, (void *) a0->mUnk_2390, 0);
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

void CCaptureUpperResultScreen::func_ov003_020d8cc8() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = mUnk_23ac;
    switch (v1) {
        case 0:
            mUnk_23ac = 1;
            mUnk_23b0 = 0;
            data_020b617c.func_0202208c(0x156);
            break;
        case 1:
            v2 = mUnk_23b0;
            if (v2 > 0) {
                v3 = v2 - 1;
                mUnk_23b0 = v3;
                if (v3 == 0x28) {
                    func_ov003_020d9594();
                }
                if (mUnk_23b0 == 0x14) {
                    func_ov003_020d9518();
                }
                if (mUnk_23b0 == 0) {
                    if (!(data_020b617c.func_02021c7c(0x58) != 0)) {
                        data_020b617c.func_0202208c(0x156);
                        data_020b617c.func_020219b4(0x58);
                        data_020b617c.func_02021b1c(0x57, 0);
                    } else {
                        mUnk_23b0 = 1;
                    }
                }
                func_ov003_020d8f48();
                return;
            }
            v4 = func_ov003_020e3298((Unkov003_020df8bc_4 *) mUnk_243c);
            func_ov003_020d8ee0();
            func_ov003_020d8f48();
            if (v4 == 0) {
                return;
            }
            switch (v4) {
                default:
                    return;
                case 1:
                    mUnk_23b0 = 0x3c;
                    data_020b617c.func_020220ac(0x156, 0);
                    data_020b617c.func_020219b4(0x59);
                    data_020b617c.func_02021b1c(0x58, 0);
                    return;
                case 2:
                    data_020b617c.func_020220ac(0x156, 0);
                    func_ov003_020d41c8((Unkov003_020d41c8Z *) mUnk_2438, 2);
                    mUnk_23ac = 3;
                    return;
            }
            break;
        case 2:
            v5 = mUnk_23b0;
            if (v5 > 0) {
                v6 = v5 - 1;
                mUnk_23b0 = v6;
                if (v6 != 0) {
                    return;
                }
                if (data_020b617c.func_02021c7c(0x58) == 0) {
                    data_020b617c.func_020219b4(0x58);
                    data_020b617c.func_02021b1c(0x57, 0);
                    return;
                }
                mUnk_23b0 = 1;
                return;
            }
            func_ov003_020d41c8((Unkov003_020d41c8Z *) mUnk_2438, 2);
            mUnk_23ac = 3;
            break;
        case 3:
            mUnk_23a8 = 3;
            break;
    }
}

void CCaptureUpperResultScreen::func_ov003_020d8ee0() {
    mUnk_2420 = mUnk_243c->mUnk_08;
    if (mUnk_2440->mUnk_1e != 0) {
        mUnk_2434 = 1;
    }
    mUnk_2418 = mUnk_2440->mUnk_20;
    mUnk_241c = mUnk_2440->mUnk_24;
    mUnk_2424 = mUnk_2440->mUnk_28;
    mUnk_2428 = mUnk_2440->mUnk_2a;
    mUnk_242c = mUnk_2440->mUnk_2c;
}

void CCaptureUpperResultScreen::func_ov003_020d8f48() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v7;
    s32 v6;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = mUnk_2420;
    mUnk_08.func_02016c84(0, 0x17, v1 % 0xa);
    mUnk_08.func_02016c84(0, 0x18, v1 / 0xa);
    v2 = mUnk_23b0;
    if (v2 > 0x2d) {
        v3 = (v2 - 0x2d) << 8;
        mUnk_08.func_02016d1c(0, 0x17, v3 + 0x1000, v3 + 0x1000);
        mUnk_08.func_02016d1c(0, 0x18, v3 + 0x1000, v3 + 0x1000);
        v5 = v3 * 8 >> 0xc;
        mUnk_08.func_0201734c(0, 0x17, v5 + 0xcb, 0x58);
        mUnk_08.func_0201734c(0, 0x18, 0xbd - v5, 0x58);
    } else {
        mUnk_08.func_02016d1c(0, 0x17, 0x1000, 0x1000);
        mUnk_08.func_02016d1c(0, 0x18, 0x1000, 0x1000);
        mUnk_08.func_0201734c(0, 0x17, 0xcb, 0x58);
        mUnk_08.func_0201734c(0, 0x18, 0xbd, 0x58);
    }
    if (mUnk_2434 != 0) {
        mUnk_08.func_02016d6c(0, 4, 1);
    }
    v6 = 0;
    v7 = mUnk_2418;
    while (v6 == 0 || (v7 != 0 && v6 < 5)) {
        mUnk_08.func_02016d6c(0, v6 + 0xc, 1);
        mUnk_08.func_02016c84(0, v6 + 0xc, v7 % 0xa);
        v7 /= 0xa;
        v6++;
    }
    mUnk_08.func_02016d6c(0, 0x2d, 1);
    v9 = mUnk_08.func_02017408(0, 0xc);
    mUnk_08.func_0201734c(0, 0x2d, v9 - (v6 + (v6 << 3)), mUnk_08.func_020174a8(0, 0x2d));
    while (v6 < 5) {
        mUnk_08.func_02016d6c(0, v6 + 0xc, 0);
        v6++;
    }
    if ((mUnk_23a4 & 0x20) != 0) {
        v10 = mUnk_2424;
        mUnk_08.func_02016d6c(0, 0x11, 1);
        mUnk_08.func_02016c84(0, 0x11, v10 % 0xa);
        v11 = v10 / 0xa;
        if (v11 > 0) {
            mUnk_08.func_02016d6c(0, 0x12, 1);
            mUnk_08.func_02016c84(0, 0x12, v11);
        } else {
            mUnk_08.func_02016d6c(0, 0x12, 0);
        }
        mUnk_08.func_02016d6c(0, 0x13, 1);
        mUnk_08.func_02016d6c(0, 3, 1);
    } else {
        mUnk_08.func_02016d6c(0, 0x11, 0);
        mUnk_08.func_02016d6c(0, 0x12, 0);
        mUnk_08.func_02016d6c(0, 0x13, 0);
    }
    if ((mUnk_23a4 & 0x10) != 0) {
        v12 = mUnk_2428;
        mUnk_08.func_02016d6c(0, 0x14, 1);
        mUnk_08.func_02016c84(0, 0x14, v12 % 0xa);
        v13 = v12 / 0xa;
        if (v13 > 0) {
            mUnk_08.func_02016d6c(0, 0x15, 1);
            mUnk_08.func_02016c84(0, 0x15, v13);
        } else {
            mUnk_08.func_02016d6c(0, 0x15, 0);
        }
        mUnk_08.func_02016d6c(0, 0x16, 1);
        mUnk_08.func_02016d6c(0, 2, 1);
    } else {
        mUnk_08.func_02016d6c(0, 0x14, 0);
        mUnk_08.func_02016d6c(0, 0x15, 0);
        mUnk_08.func_02016d6c(0, 0x16, 0);
    }
    v14 = mUnk_242c * 0x98;
    v15 = v14 >> 0xc;
    v16 = 0;
    v17 = 0x34;
    v18 = 0x33;
    do {
        if (v15 >= 8) {
            mUnk_08.func_02016d6c(0, v16 + 0x19, 1);
            v15 -= 8;
            mUnk_08.func_02016d1c(0, v16 + 0x19, 0x1000, 0x1000);
            mUnk_08.func_0201734c(0, v16 + 0x19, v17, 0x78);
        } else if (v15 > 0) {
            v14 = (v14 & 0x7fff) >> 3;
            mUnk_08.func_02016d6c(0, v16 + 0x19, 1);
            mUnk_08.func_02016d1c(0, v16 + 0x19, v14, 0x1000);
            mUnk_08.func_0201734c(0, v16 + 0x19, v18, 0x78);
            v15 = 0;
        } else {
            mUnk_08.func_02016d6c(0, v16 + 0x19, 0);
        }
        v17 += 8;
        v18 += 8;
        v16++;
    } while (v16 < 0x13);
    v19 = mUnk_2430 * 0x98;
    mUnk_08.func_0201734c(0, 0x2c, (v19 >> 0xc) + 0x31, mUnk_08.func_020174a8(0, 0x2c));
}

void CCaptureUpperResultScreen::func_ov003_020d9518() {
    s32 v1;
    UnkStruct_020aa770 *pD = &data_020aa770;

    v1 = mUnk_23a4;
    if ((v1 & 0x20) != 0) {
        return;
    }
    mUnk_23a4 = v1 | 0x20;
    (&mUnk_08)->func_02016750(0, 8, pD->func_0200918c(0x10000e9, 0x21), 2, 1, 3, 0, 0);
}

void CCaptureUpperResultScreen::func_ov003_020d9594() {
    s32 v1;
    UnkStruct_020aa770 *pD = &data_020aa770;

    v1 = mUnk_23a4;
    if ((v1 & 0x10) != 0) {
        return;
    }
    mUnk_23a4 = v1 | 0x10;
    data_020bd32c.func_0205eb40();
    (&mUnk_08)->func_02016750(0, 9, pD->func_0200918c(0x10000e9, 0x22), 2, 1, 3, 0, 0);
}

void CCaptureUpperResultScreen::func_ov003_020d9620() {
    if (mUnk_23c9 != 0) {
        return;
    }
    if (func_ov003_020d41dc((Unkov003_020d41c8Z *) mUnk_2438) != 0) {
        mUnk_08.func_02016750(0, 5, data_020aa770.func_0200918c(0x10000e9, 0x23), 0x40, 3, 9, 1, 0);
        mUnk_08.func_02016d6c(0, 1, 1);
        return;
    }
    mUnk_08.func_02016878(0, 5, 0);
    mUnk_08.func_02016d6c(0, 1, 0);
}

void CCaptureUpperResultScreen::func_ov003_020d96ec() {
    func_ov003_020d8904();
    mUnk_23a4 = mUnk_23a4 | 4;
    mUnk_23ac = 2;
    mUnk_23b0 = 0;
    mUnk_23c8 = 1;
    mUnk_23b4 = 1;
    mUnk_23b8 = 0x1d;
    mUnk_23c0 = 0xc;
    mUnk_23a4 = mUnk_23a4 | 2;
}

struct Unkov003_020d9744 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ u8 mUnk_08[0x239c];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ u8 pad_23a8[0x4];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ u8 pad_23b4[0x80];
    /* 2434 */ s32 mUnk_2434;
    /* 2438 */ CCaptureContext *mUnk_2438;
    /* 243c */ CCapturePlayer *mUnk_243c;
};

void func_ov003_020d9744(Unkov003_020d9744 *a0, s32 a1) {
    CCapturePlayer *v1;
    s32 v2;
    s32 v3;

    a0->mUnk_23a4 = a0->mUnk_23a4 | 8;
    ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016c08(0, 1);
    v1 = a0->mUnk_243c;
    v2 = v1->mUnk_08;
    func_ov003_020e3164((Unkov003_020df8bc_4 *) v1);
    v3 = a0->mUnk_243c->mUnk_08 > v2;
    ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8360();
    ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016d6c(0, 4, 0);
    ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016d6c(0, 2, 0);
    ((UnkStruct_02016094 *) a0->mUnk_08)->func_02016d6c(0, 3, 0);
    if (a1 == 0) {
        data_020b617c.func_020220ac(0x156, 0);
        data_020b617c.func_0202208c(0x172);
    }
    ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8ee0();
    if (v3 == 1 || a0->mUnk_2434 == 1) {
        ((CCaptureUpperResultScreen *) a0)->func_ov003_020d9518();
        ((CCaptureUpperResultScreen *) a0)->func_ov003_020d9594();
    }
    a0->mUnk_23ac = 3;
    a0->mUnk_23b0 = 0;
    ((CCaptureUpperResultScreen *) a0)->func_ov003_020d8f48();
    if (v3 == 1) {
        data_020b617c.func_020219b4(0x59);
        data_020b617c.func_02021b1c(0x58, 0);
        func_ov003_020d41c8((Unkov003_020d41c8Z *) a0->mUnk_2438, 0);
        a0->mUnk_23ac = 2;
        a0->mUnk_23b0 = 1;
        return;
    }
    func_ov003_020d41c8((Unkov003_020d41c8Z *) a0->mUnk_2438, 2);
    a0->mUnk_23ac = 3;
    a0->mUnk_23b0 = 0;
}
