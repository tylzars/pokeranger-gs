#include "ov003/code_020dfa94.h"
#include "main/code_02010000.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e2908.h"
#include "main/code_02022000.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020ff7fc.h"
#include "main/code_02044308.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "main/code_0205dd9c.h"
#include "main/code_02041f14.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020ed44c.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_0211b408.h"

struct Unk0202272c;
void *func_0205f25c(void *a0, s32 a1);

void func_ov003_020dfa94(CCapturePlayer *a0) {
    CCaptureStylerLine *v1;

    v1 = &a0->mUnk_170;
    v1->func_v6();
    a0->mUnk_170.mUnk_48 = 0;
    a0->mUnk_170.mUnk_4a = 0;
    a0->mUnk_8e = 0;
    a0->mUnk_15b = 0;
    if (func_ov003_020d40cc(a0->mUnk_44c8)) {
        if (a0->mUnk_92 >= 2) {
            func_ov003_020d4e48((struct Unk0205b1f8 *) a0->mUnk_33a8, 0xb4);
        }
        func_ov003_020e26e8((struct Unkov003_020e26e8Z *) a0, 0);
    }
    if (!func_ov003_020d40cc(a0->mUnk_44c8)) {
        if (a0->mUnk_160) {
            a0->mUnk_160 = 0;
        }
        if ((a0->mUnk_94 & 4) == 0) {
            func_ov003_020e23b8((struct Unkov003_020e23b8Y *) a0);
        }
    }
    if (a0->mUnk_159 != 1) {
        return;
    }
    data_020b617c.func_02021c40(0x100);
}

void func_ov003_020dfb58(CCapturePlayer *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02010668_6 *v4;
    CActor *v5;
    CActor *v6;
    CActor *v7;
    s32 v8;
    CActor *v10;

    v1 = a2;
    v2 = a3;
    v3 = a1 == 0 ? 0x18d8 : a1 < 0xa ? 0x18d5 : 0x18d6;
    v4 = func_0200e61c((struct Unkov003_0211e4dc *) &data_ov003_0211e4dc, v3, 1, 0x45);
    if (v4) {
        a0->mUnk_3938.func_02010668(v4, 0);
        v5 = &a0->mUnk_3938;
        v5->func_v5(1, 1);
        v6 = &a0->mUnk_3938;
        v6->func_v9(v1, v2);
        v7 = &a0->mUnk_3938;
        v7->func_v6();
    }
    if (a0->mUnk_159 != 1) {
        return;
    }
    if (v2 < 0x10000) {
        v2 = 0x10000;
    }
    if (v2 > 0xb0000) {
        v2 = 0xb0000;
    }
    if (v1 < 0x10000) {
        v1 = 0x10000;
    }
    a0->mUnk_44b8 = 0x1e;
    v8 = (s32) a0->mUnk_44b0;
    if (v1 > 0xf0000) {
        v1 = 0xf0000;
    }
    ((UnkStruct_0205aec4 *) v8)->func_0205b2d0((s32) a1, (s32) 0);
    if (a1 < 0xa) {
        ((UnkStruct_0205aec4 *) a0->mUnk_44b0)->func_0205b1f8((s32) (v1 - 0xc000), (s32) (v2 - 0x8000), (s32) 0xc);
    } else {
        ((UnkStruct_0205aec4 *) a0->mUnk_44b0)->func_0205b1f8((s32) (v1 - 0x6000), (s32) (v2 - 0x8000), (s32) 0xc);
    }
    v10 = &a0->mUnk_3ce0;
    v10->func_v9(v1, v2 + 0x6000);
}

void CCapturePlayer::func_ov003_020dfc9c() {
    CActor *v1;
    CActor *v2;

    func_ov003_020e2d90(0x166);
    mUnk_33bc.func_02010668(func_0200e61c((struct Unkov003_0211e4dc *) (&data_ov003_0211e4dc), 0x18fd, 0xf, 0x45), 0);
    v1 = &mUnk_33bc;
    v1->func_v5(1, 1);
    mUnk_33bc.mUnk_b0.func_020139a0_inline();
    v2 = &mUnk_33bc;
    v2->func_v2(1);
    mUnk_2730 = 1;
    mUnk_2734 = 0;
}

void func_ov003_020dfd44(CCapturePlayer *a0) {
    CCaptureContext *v1;
    Unkov003_020dab1c *v2;

    v1 = a0->mUnk_44c8;
    if (v1 == 0) {
        return;
    }
    v2 = (Unkov003_020dab1c *) func_ov003_020d40cc(v1);
    if (!v2 || !((v2 = (Unkov003_020dab1c *) (a0->mUnk_33b0)))) {
        return;
    }
    func_ov003_020daa50((struct Unkov003_020daa50 *) v2);
}

void CCapturePlayer::func_ov003_020dfd7c() {
    CCaptureContext *v1;
    Unkov003_020dab1c *v2;

    v1 = mUnk_44c8;
    if (v1 == 0) {
        return;
    }
    v2 = (Unkov003_020dab1c *) func_ov003_020d40cc(v1);
    if (!v2 || !((v2 = (Unkov003_020dab1c *) (mUnk_33b0)))) {
        return;
    }
    func_ov003_020daa50((struct Unkov003_020daa50 *) v2);
}

void CCapturePlayer::func_ov003_020dfdb4() {
    CCaptureContext *v1;
    Unkov003_020dab1c *v2;

    v1 = mUnk_44c8;
    if (v1 == 0) {
        return;
    }
    v2 = (Unkov003_020dab1c *) func_ov003_020d40cc(v1);
    if (!v2 || !((v2 = (Unkov003_020dab1c *) (mUnk_33b0)))) {
        return;
    }
    func_ov003_020daae4((struct Unkov003_020daae4 *) v2);
}

void func_ov003_020dfdec(CCapturePlayer *a0) {
    CCaptureContext *v1;
    Unkov003_020dab1c *v2;

    v1 = a0->mUnk_44c8;
    if (v1 == 0) {
        return;
    }
    v2 = (Unkov003_020dab1c *) func_ov003_020d40cc(v1);
    if (!v2 || !((v2 = (Unkov003_020dab1c *) (a0->mUnk_33b0)))) {
        return;
    }
    func_ov003_020dab1c(v2);
}

extern u8 data_020b7c78[];
extern u8 data_020b7ca4[];

struct Unk02042074_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
};

struct Unkov003_02041f5c_13 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0xd];
    /* 4b */ u8 mUnk_4b;
};

struct Unkov003_020df8ec_13 {
    /* 00 */ u8 pad_00[0x1d];
    /* 1d */ u8 mUnk_1d;
};

struct Unkov003_0205f578_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c[1];
};

struct Unkov003_020dfe24V {
    /* 0 */ u16 mUnk_00_0 : 4;
    /* 0 */ u16 mUnk_00_4 : 4;
    /* 0 */ u16 mUnk_00_8 : 4;
    /* 0 */ u16 mUnk_00_12 : 4;
};

static inline struct Unkov003_020e3610B *func_ov003_020dfe24_get(struct Unkov003_020ead48 *p, s32 i) {
    if (i >= p->mUnk_ed5) {
        return 0;
    }
    return &p->mUnk_ec8[i * 5];
}

s32 CCapturePlayer::func_v13(s32 a1, s32 a2) {
    if (mUnk_44c8 == 0) {
        return 0;
    }
    if (mUnk_44c8->func_ov003_020d4088() != 0) {
        return 0;
    }
    func_0205f25c(&data_020bd37c, a1);
    struct Unkov003_02041f5c_13 *v2 = (struct Unkov003_02041f5c_13 *) func_02041f5c((s32) data_020b7c78, a1 & 0xffff);
    mUnk_20[mUnk_1e].mUnk_00 = a1;
    mUnk_20[mUnk_1e].mUnk_0b = v2->mUnk_4b;
    mUnk_20[mUnk_1e].mUnk_0c = v2->mUnk_4b;
    mUnk_20[mUnk_1e].mUnk_02 = 0;
    mUnk_20[mUnk_1e].mUnk_0d = 0;
    if (a2 != 1) {
        mUnk_20[mUnk_1e].mUnk_06 = v2->mUnk_3c;
        mUnk_20[mUnk_1e].mUnk_04 = v2->mUnk_3c;
        if (a2 == 2) {
            func_ov003_020ec24c((struct Unkov003_020ec24cW *) mUnk_33ac, mUnk_20[mUnk_1e].mUnk_00,
                                ((struct Unkov003_020df8ec_13 *) func_ov003_020df8ec())->mUnk_1d != 0);
        } else {
            func_ov003_020ec24c((struct Unkov003_020ec24cW *) mUnk_33ac, mUnk_20[mUnk_1e].mUnk_00, 0);
        }
    } else {
        s32 v3 = data_020bd32c.func_0205e3d8();
        struct Unkov003_020dfe24V &v =
            ((struct Unkov003_020dfe24V *) data_020bd32c.func_0205c3a4_inline()->mUnk_18d0)[v3];
        u32 v6 = v.mUnk_00_4;
        u32 v7 = v.mUnk_00_8;
        u32 v8 = v.mUnk_00_12;
        s32 v9 = ((UnkStruct_0202272c *) &data_020bd4c0)->func_0202272c();
        for (long v10 = 0; v10 < v9; v10++) {
            struct Unkov003_0205f578_13 *v11 = (struct Unkov003_0205f578_13 *) data_020bd4c0.func_0205f578(v10);
            if (v11->mUnk_00 == a1) {
                u16 v12 = v6;
                if (((struct Unkov003_020df8ec_13 *) func_ov003_020df8ec())->mUnk_1d != 0) {
                    v12++;
                }
                u16 v14 = v11->mUnk_0c[v7];
                mUnk_20[mUnk_1e].mUnk_06 = v14;
                mUnk_20[mUnk_1e].mUnk_04 = v14;
                func_ov003_020ec3b4((struct Unkov003_020ec24cW *) mUnk_33ac, mUnk_20[mUnk_1e].mUnk_00, v8 & 0xff, v12);
                break;
            }
        }
    }
    mUnk_20[mUnk_1e].mUnk_0a =
        ((struct Unk02042074_2 *) func_02042074(data_020b7ca4, func_ov003_020dfe24_get(mUnk_33ac, mUnk_1e)->mUnk_02))
            ->mUnk_06;
    if ((s32) func_ov003_020d40cc(mUnk_44c8) != 0) {
        func_ov003_020ed3e0((struct Unkov003_020ed3e0 *) func_ov003_020e0518(this), (u16) a1, a2 ? 1 : 0);
    }
    mUnk_1e++;
    return 1;
}

struct Unkov003_020e00f8Z {
    /* 00 */ u8 pad_00[0x4b];
    /* 4b */ u8 mUnk_4b;
};

s32 func_ov003_020e00f8(CCapturePlayer *a0, s32 a1) {
    struct Unkov003_020e3610B *v13;
    void *v2;
    s32 v12;
    s32 v11;
    struct Unkov003_020ead48 *v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 *v5;
    s32 v4;
    struct Unkov003_020e00f8Z *v1;
    s32 v3;

    struct Unkov002_02117438_6 {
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

    func_0205f25c(&data_020bd37c, a1);
    v1 = (struct Unkov003_020e00f8Z *) func_02041f5c((s32) data_020b7c78, (u16) a1);
    a0->mUnk_20[a0->mUnk_1e].mUnk_00 = a1;
    a0->mUnk_20[a0->mUnk_1e].mUnk_0b = v1->mUnk_4b;
    a0->mUnk_20[a0->mUnk_1e].mUnk_0c = v1->mUnk_4b;
    a0->mUnk_20[a0->mUnk_1e].mUnk_02 = 0;
    a0->mUnk_20[a0->mUnk_1e].mUnk_0d = 0;
    v2 = func_ov003_020ffa44((struct Unkov003_020d2284 *) data_ov003_0211e224.mUnk_00);
    v3 = ((UnkStruct_0202272c *) &data_020bd4c0)->func_0202272c();
    for (v4 = 0; v4 < v3; v4++) {
        v5 = (s32 *) data_020bd4c0.func_0205f578(v4);
        if (*v5 != a1) {
            continue;
        }
        v6 = func_020445a8(v2, a0->mUnk_158);
        v7 = func_020445c4(v2, a0->mUnk_158);
        v9 = *(u16 *) ((u8 *) v5 + (func_020445e0(v2, a0->mUnk_158) << 1) + 2);
        v8 = *(u16 *) ((u8 *) v5 + (v7 << 1) + 0xc);
        a0->mUnk_20[a0->mUnk_1e].mUnk_06 = v8;
        a0->mUnk_20[a0->mUnk_1e].mUnk_04 = v8;
        func_ov003_020ec528((Unkov003_020ec528W *) a0->mUnk_33ac, (s32) a0->mUnk_20[a0->mUnk_1e].mUnk_00, (s32) v9,
                            (s32) ((u16) v6));
        v10 = a0->mUnk_33ac;
        v11 = a0->mUnk_1e;
        v12 = v10->mUnk_ed5;
        v13 = v11 >= v12 ? 0 : &v10->mUnk_ec8[v11 + (v11 << 2)];
        a0->mUnk_20[a0->mUnk_1e].mUnk_0a =
            ((struct Unk02042074_2 *) func_02042074(data_020b7ca4, v13->mUnk_02))->mUnk_06;
        a0->mUnk_1e = a0->mUnk_1e + 1;
        return 1;
    }
    return 0;
}

struct Unkov003_020e02a8T {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

struct Unkov003_020e02a8S {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

static inline struct Unkov003_020ed9f4B *func_ov003_020e02a8_get(struct Unkov003_020ed9f4 *p, s32 i) {
    return i < p->mUnk_3a70 ? &p->mUnk_190[i] : 0;
}

static inline BOOL func_ov003_020e02a8_isClear(struct Unkov003_020ead48 *p) {
    return p->mUnk_ed9 == 0;
}

static inline BOOL func_ov003_020e02a8_isTwo(struct Unkov003_020ed9f4 *p) {
    return p->mUnk_04 >= 2;
}

s32 CCapturePlayer::func_v16() {
    struct Unkov003_0211df3c *v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020ed9f4 *v5;
    struct Unkov003_020ed9f4B *v6;
    CPlayerGauge *v7;
    struct Unkov003_020e02a8T sp0;

    v1 = data_ov003_0211e234;
    if (func_ov003_020f3b38(data_ov003_0211e22c) == 0) {
        return 0;
    }
    if ((*(struct Unkov003_020e02a8S **) &data_ov003_0211e224)->mUnk_10 != 1) {
        return 0;
    }
    if (mUnk_44c8->mUnk_2a == 0) {
        return 0;
    }
    v2 = func_0205aab0((struct Unk020b617c_33 *) mUnk_44bc, (struct Unk0205aab0 *) &mUnk_134, 0);
    if (v2 == 2) {
        if (mUnk_44c8->func_ov003_020d4088() == 0) {
            if (!func_ov003_020e02a8_isClear(mUnk_33ac)) {
                return 0;
            }
            if (!func_ov003_020e02a8_isTwo(func_ov003_020e0518(this))) {
                return 1;
            }
            for (v3 = 0; v3 < mUnk_1e; v3++) {
                v5 = func_ov003_020e0518(this);
                v6 = func_ov003_020e02a8_get(v5, v3);
                v6->mUnk_29c = mUnk_20[v3].mUnk_0b != 0;
            }
            mUnk_1f = -1;
            mUnk_44bc->func_0205add8(2);
            func_ov003_020e2d90(0x172);
            func_ov003_020ed968((s32) (func_ov003_020e0518(this)));
            v7 = mUnk_44bc;
            v7->func_ov002_020d4140_inline2();
            mUnk_272c = 1;
        } else {
            mUnk_44bc->func_0205add8(2);
            func_ov003_020e2d90(0x172);
            sp0.mUnk_00 = mUnk_158;
            sp0.mUnk_01 = 0x86;
            sp0.mUnk_04 = 0;
            sp0.mUnk_05 = 0;
            sp0.mUnk_06 = 0;
            v1->func_v2(&sp0, 1);
        }
        return 1;
    }
    if (v2 != -1) {
        return 0;
    }
    func_ov003_020e2d90(0x16e);
    return 1;
}

struct Unkov003_020ed9f4 *func_ov003_020e0518(void *a0) {
    return &data_ov003_0211e6a4;
}

struct Unkov003_020e0524Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

s32 func_ov003_020e0524(CCapturePlayer *a0, s32 a1) {
    struct Unkov003_0211df3c *v1;
    Unk02012f04B *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020e0524Z sp0;

    v1 = data_ov003_0211e234;
    v2 = data_ov003_0211e22c;
    if (((CCapturePlayer *) &a0->mUnk_273c)->func_ov003_020e9718() != 0) {
        if (func_ov003_020f3b38(v2) == 0) {
            v3 = a0->mUnk_158;
            sp0.mUnk_01 = 0x85;
            sp0.mUnk_04 = 0xff;
            sp0.mUnk_06 = 0;
            sp0.mUnk_00 = v3;
            v1->func_v2(&sp0, 1);
            return 1;
        }
        if (func_ov003_020e93ac((struct Unkov003_020e93ac_8 *) &a0->mUnk_273c, a1) == 0) {
            v4 = a0->mUnk_158;
            sp0.mUnk_01 = 0x85;
            sp0.mUnk_04 = 0xff;
            sp0.mUnk_06 = 0;
            sp0.mUnk_00 = v4;
            v1->func_v2(&sp0, 1);
            return 1;
        }
    } else {
        func_ov003_020e93ac((struct Unkov003_020e93ac_8 *) &a0->mUnk_273c, a1);
    }
    return 0;
}
