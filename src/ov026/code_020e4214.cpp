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
#include "ov026/code_020e35ac.h"
#include "registers.h"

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

// non-matching: size, frame
void func_ov026_020e4214(CMultiPlayTradeScene *a0) {
    s32 n;
    s32 i;

    n = func_ov026_020d1f34(&a0->mUnk_24b8);
    for (i = 0; i < n; i++) {
        struct Unkov002_02117438_4 *v6 =
            (struct Unkov002_02117438_4 *) func_0205f25c(&data_020bd37c, func_ov026_020d1f3c(&a0->mUnk_24b8, i));
        func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, i + 0x1c, 0);
        func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_10, 0, i + 7, 1);
        func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_10, 0, i + 0xf, 1);
        s32 v7 = v6->mUnk_3c << 2;
        func_02019218((struct Unk02019218_2 *) &a0->mUnk_10, 0, (struct Unk0200ac1c_2 *) a0->mUnk_2594[i], v7 + 0xe7a,
                      v7 + 0xe79, v7 + 0xe7b, v7 + 0xe7c, 1);
        s32 v8 = v6->mUnk_32 << 2;
        func_02019218((struct Unk02019218_2 *) &a0->mUnk_10, 0, (struct Unk0200ac1c_2 *) a0->mUnk_25b4[i], v8 + 0xe02,
                      v8 + 0xe01, v8 + 0xe03, v8 + 0xe04, -2);
        func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, i + 0x1c,
                      (void *) ((s32) func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x100010c, v6->mUnk_2e)),
                      ((Unk020031ac *) &a0->mUnk_25d4)[i + 5].mUnk_00, ((Unk020031ac *) &a0->mUnk_25d4)[i + 5].mUnk_04,
                      1, 1, 1);
    }
    for (; n < 8; n++) {
        func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, n + 0x1c, 0);
        func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_10, 0, n + 7, 0);
        func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_10, 0, n + 0xf, 0);
    }
}

void func_ov026_020e4424(CMultiPlayTradeScene *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_2588 != 0 || func_ov026_020d1f34(&a0->mUnk_24b8) <= 0) {
        for (v1 = 0; v1 < 3; v1++) {
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 0, v1, a0->mUnk_248c[v1] + 8);
        }
        return;
    }
    for (v2 = 0; v2 < 3; v2++) {
        if (v2 < a0->mUnk_2484) {
            if (v2 == a0->mUnk_2504) {
                func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 0, v2, a0->mUnk_248c[v2] + 4);
            } else {
                func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 0, v2, a0->mUnk_248c[v2]);
            }
        } else {
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 0, v2, a0->mUnk_248c[v2] + 8);
        }
    }
}

void CMultiPlayTradeScene::func_ov026_020e4520() {
    s32 v1;
    s32 t5;

    for (v1 = 0; v1 < 8; v1++) {
        if (mUnk_2504 == 3) {
            if (v1 < func_ov026_020d1f34(&mUnk_24b8)) {
                func_02016900((struct Unk02016900 *) &mUnk_10, 0, v1);
            } else {
                func_02016900((struct Unk02016900 *) &mUnk_10, 0, v1 + 0x30);
            }
        } else if (v1 < func_ov026_020d1f34(&mUnk_24b8)) {
            if (func_ov026_020d2088(mUnk_2498, v1) != 0) {
                t5 = func_ov026_020e3934() << 3;
                func_02016900((struct Unk02016900 *) &mUnk_10, 0, t5 + 0x10 + v1);
            } else {
                func_02016900((struct Unk02016900 *) &mUnk_10, 0, v1);
            }
        } else {
            func_02016900((struct Unk02016900 *) &mUnk_10, 0, v1 + 0x30);
        }
    }
}

void func_ov026_020e4974(CMultiPlayTradeScene *a0) {
    s32 v1;
    s32 v3;

    v1 = 0;
    if (func_ov026_020d1f34(&a0->mUnk_24b8) > 0) {
        do {
            v3 = data_020bd32c.func_0205dff8(func_02062858(func_ov026_020d1f3c(&a0->mUnk_24b8, v1))) == 0;
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, v1 + 0x2c, v3);
            v1++;
        } while (v1 < func_ov026_020d1f34(&a0->mUnk_24b8));
    }
    if (v1 >= 8) {
        return;
    }
    do {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, v1 + 0x2c, 0);
        v1++;
    } while (v1 < 8);
}

s32 func_ov026_020e4a28(CMultiPlayTradeScene *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v2 = a0->mUnk_2504;
    v1 = a1 == 3;
    if (v1 != 0 || (a1 != v2 && a1 < a0->mUnk_2484)) {
        if (func_ov026_020d1f34(&a0->mUnk_24b8) <= 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
        v4 = a0->mUnk_2588 == 0 && v3 != 0;
        if (v1 != 0 || v4 != 0) {
            a0->mUnk_2504 = a1;
        }
        func_ov026_020d204c((u8 *) a0->mUnk_2498);
        v5 = a0->mUnk_2504;
        if (v5 == 3) {
            if (!(a1 != 3 && v3 == 0)) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                a0->func_ov026_020e5ae0();
            }
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
            G2x_SetBlendAlpha_((vu16 *) 0x4000050, 3, 0xe, 9, 7);
        } else {
            a0->func_ov026_020e5660(v5);
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1d00;
            G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
        }
        func_ov026_020e38c4(a0, a2);
    }
    if (v2 == a0->mUnk_2504) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    return v7;
}

s32 CMultiPlayTradeScene::func_v2() {
    if (mUnk_264c != 0) {
        mUnk_23c8.func_ov026_020e2db0(mUnk_2504);
        mUnk_264c = 0;
    }
    CMultiPlayTransmissionMenuScene::func_v2();
}

void CMultiPlayTradeScene::func_ov026_020e4600() {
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

void CMultiPlayTradeScene::func_v24() {
    struct Unkov026_020e4bc8Z *a0 = (struct Unkov026_020e4bc8Z *) this;
    if (::func_ov026_020e4c9c((CMultiPlayTradeScene *) a0) != 0) {
        return;
    }
    if (a0->mUnk_258c != 0 && func_02062524((CMultiPlayMenuScene *) a0) == 0) {
        ((CMultiPlayMenuScene *) a0)->func_020624f8(6);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x28, 1);
        if (::func_ov026_020e4a28((CMultiPlayTradeScene *) a0, 3, 0) != 0) {
            ((CMultiPlaySealInfo *) a0->mUnk_23c8)->func_ov026_020e2db0(a0->mUnk_2504);
        }
        a0->mUnk_258c = 0;
    }
    if (::func_ov026_020e4f90((CMultiPlayTradeScene *) a0) != 0) {
        return;
    }
    if (((CMultiPlayTradeScene *) a0)->func_ov026_020e50e0(func_0201692c((struct Unk020169a8Z *) a0->mUnk_10, 1)) !=
        0) {
        return;
    }
    ((CMultiPlayTradeScene *) a0)->func_ov026_020e5458(func_ov026_020e54a8((struct Unkov026_020e54a8 *) a0));
}
