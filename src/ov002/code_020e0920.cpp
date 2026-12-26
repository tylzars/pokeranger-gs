#include "types.h"
#include "main/code_02022000.h"
#include "ov002/code_0211a728.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205f000.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "main/code_0201071c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_021006d4.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e08f8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020e1638.h"
#include "ov002/code_020f88ac.h"
#include "unk_plain_types.h"
#include "ov002/code_020e0dc4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_0201c47c.h"
#include "ov002/code_020e18b4.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020218b4.h"
#include "main/code_020646d4.h"
#include "unk_virtuals.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"

static inline BOOL func_ov002_020e0920_inline(CFieldContext *a0, Unk020031ac *a1) {
    CFieldPlayer *v1 = a0->func_v11(-1);
    UnkStruct_020f8854 *v2 = a0->mUnk_1df4;
    return v2->func_ov002_020f88ac(a0->func_v11(-1)->func_v11(), a1, v1->mUnk_800, 6, NULL, NULL, NULL, 1);
}

void CFieldGetoffPokemonState::func_v0(CFieldContext *a1) {
    CFieldContext *v1 = a1;
    UnkStruct_020b617c *v2;
    Unk0205f25c *v3;

    func_ov002_020f6224((struct Unkov002_020f6224Z *) &mUnk_14);
    mUnk_0c = 0;
    mUnk_04 = 0;
    v1->mUnk_1f64 = 0xbacf;
    v2 = &data_020b617c;
    switch (v1->func_v11(-1)->mUnk_83c) {
        case 0:
            mUnk_5c = 0x761;
            mUnk_58 = 0xf3;
            v3 = data_020bd37c.func_0205f25c(0xb5);
            break;
        case 1:
            mUnk_5c = 0x766;
            mUnk_58 = 0xf4;
            v3 = data_020bd37c.func_0205f25c(0xba);
            break;
        case 2:
            mUnk_5c = 0x767;
            mUnk_58 = 0xf5;
            v3 = data_020bd37c.func_0205f25c(0xbb);
            break;
        case 3:
            mUnk_5c = 0x7a9;
            v2->func_020220cc(0x17d, 0x40);
            v3 = data_020bd37c.func_0205f25c(0xfb);
            break;
    }
    mUnk_60 = (v3->mUnk_4e << 12) / 64;
    data_020bd32c.func_0205c3a4_inline()->mUnk_2e = -1;
    v1->func_v11(-1)->mUnk_83c = -1;
    mUnk_64 = 0;
    Unk020031ac b20 = *v1->func_v11(-1)->func_v11();
    b20.mUnk_00 += 0xa000;
    b20.mUnk_04 -= 0xa000;
    if (func_ov002_020e0920_inline(v1, &b20)) {
        b20 = *v1->func_v11(-1)->func_v11();
        b20.mUnk_00 -= 0xa000;
        b20.mUnk_04 -= 0xa000;
        if (func_ov002_020e0920_inline(v1, &b20)) {
            b20 = *v1->func_v11(-1)->func_v11();
            b20.mUnk_00 += 0xc000;
            b20.mUnk_04 += 0x10000;
            if (func_ov002_020e0920_inline(v1, &b20)) {
                b20 = *v1->func_v11(-1)->func_v11();
                b20.mUnk_00 -= 0xc000;
                b20.mUnk_04 += 0x10000;
                if (func_ov002_020e0920_inline(v1, &b20)) {
                    mUnk_64 = 0;
                } else {
                    mUnk_64 = 3;
                }
            } else {
                mUnk_64 = 2;
            }
        } else {
            mUnk_64 = 1;
        }
    } else {
        mUnk_64 = 0;
    }
    v1->func_v11(-1)->func_v35();
}

CFieldGetoffPokemonState data_ov002_02128b94;

static inline BOOL func_ov002_020e0dc4_inline(CFieldActor *a) {
    return a->mUnk_7e0 != 0;
}

static inline void func_ov002_020e0dc4_inline2(CActorManage *a, CFieldActor *b) {
    a->func_v5((struct Unk01ff8050B **) b);
}

static inline void func_ov002_020e0dc4_inline3(struct UnkStruct_020d3894 *a, s32 b, s32 c, s32 d) {
    struct Unk020031ac v;

    v.mUnk_00 = b;
    v.mUnk_04 = c;
    a->func_ov002_020d3bb0(v, d);
}

void CFieldGetoffPokemonState::Proc(CFieldContext *a, s32 b) {
    if (mUnk_04 <= 4) {
        func_ov002_020e0dc4_inline3(&a->mUnk_b0, 0, 0, 0x3000);
    }
    switch (mUnk_04) {
        case 0:
            mUnk_04 = 1;
            break;
        case 1:
            if (func_ov002_020f6258((struct Unkov002_020f6224Z *) &mUnk_14, (u8 *) &a->mUnk_1ea4, mUnk_5c, 3, 5, 0, 0,
                                    0, 0, 0, 0) != 0) {
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (func_ov002_020f62f8((struct Unkov002_020f6224_3 *) &mUnk_14) == 0) {
                return;
            }
            mUnk_0c = mUnk_14.mUnk_24;
            mUnk_04 = 3;
            break;
        case 3:
            mUnk_10 = (CFieldActor *) (struct Unk01ff8050B **) ((CActorManage *) &data_ov002_02126138)
                          ->func_02012934(NULL, 1);
            mUnk_10->func_v10(a->func_v11(-1)->func_v11());
            mUnk_10->func_02010668(mUnk_0c, 0);
            mUnk_10->func_ov002_020e71a8_inline(mUnk_60);
            mUnk_10->func_v5(1, 0);
            mUnk_10->func_02010968(0);
            mUnk_10->func_02010a04(1, 0);
            mUnk_04 = 4;
            break;
        case 4:
            if (a->mUnk_b0.mUnk_40.mUnk_00 == 0 && a->mUnk_b0.mUnk_40.mUnk_04 == 0) {
                mUnk_04 = 5;
            }
            break;
        case 5: {
            mUnk_10->func_v6();
            struct Unk020031ac w = *mUnk_10->func_v11();
            switch (mUnk_64) {
                case 0:
                default:
                    w.mUnk_00 += 0xa000;
                    w.mUnk_04 -= 0xa000;
                    break;
                case 1:
                    w.mUnk_00 -= 0xa000;
                    w.mUnk_04 -= 0xa000;
                    break;
                case 2:
                    w.mUnk_00 += 0xc000;
                    w.mUnk_04 += 0x10000;
                    break;
                case 3:
                    w.mUnk_00 -= 0xc000;
                    w.mUnk_04 += 0x10000;
                    break;
            }
            mUnk_10->func_v12(&w, 0x2000);
            mUnk_10->func_v5(2, 0);
            func_ov002_0210107c(a->func_v11(-1));
            a->func_v11(-1)->func_v5(1, 1);
            a->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
            a->func_v11(-1)->func_02010968(0x4000);
            func_ov002_020ea78c(&data_ov002_0212981c, a->func_v11(-1)->func_v11());
            data_ov002_02129858.func_ov002_020eb454(a->func_v11(-1)->func_v11());
            CActor *c = a->mUnk_12c;
            if (c != NULL) {
                c->func_v10(a->func_v11(-1)->func_v11());
            }
            a->mUnk_2184->func_0205a4f4(0);
            a->func_v11(-1)->mUnk_148.func_02011524();
            a->func_v11(-1)->mUnk_148.func_02011558();
            a->func_v11(-1)->mUnk_f0.func_02013e78(0x1a000, 0, -0x3000, 0x333);
            a->func_v11(-1)->func_v5(0x100, 0);
            data_020b617c.func_0202208c(8);
            CFieldPlayer *v1 = a->func_v11(-1);
            a->mUnk_1dfc.func_0200e920((struct UnkS32x3 *) v1->mUnk_820);
            CFieldPlayer *v2 = a->func_v11(-1);
            v2->mUnk_820 = NULL;
            CFieldPlayer *v3 = a->func_v11(-1);
            a->mUnk_1dfc.func_0200e920((struct UnkS32x3 *) v3->mUnk_824);
            CFieldPlayer *v4 = a->func_v11(-1);
            v4->mUnk_824 = NULL;
            func_ov002_020da258(a);
            mUnk_04 = 6;
            break;
        }
        case 6:
            if (mUnk_10->func_v13() != 0) {
                return;
            }
            mUnk_10->func_v5(1, 0);
            mUnk_10->func_02010968((u16) ((mUnk_64 & 1) != 0 ? 0x6000 : 0x2000));
            mUnk_04 = 7;
        case 7:
            if (a->func_v11(-1)->mUnk_f0.func_ov002_020e71a8_inline()) {
                return;
            }
            a->func_v11(-1)->mUnk_f0.mUnk_04 = 0;
            a->func_v11(-1)->func_v5(0x200, 0);
            mUnk_08 = 0;
            mUnk_04 = 8;
            func_ov002_020f7a40(a->func_v11(-1), 1, 0);
            break;
        case 8:
            if (mUnk_08++ <= 10) {
                return;
            }
            a->func_v11(-1)->func_v5(1, 0);
            mUnk_04 = 9;
            data_020b4da4.func_0201df04(0, mUnk_58);
            data_020b4da4.func_0201cccc(0x100010e, 25, 0, 1, 0, 1, 1, 0);
            break;
        case 9:
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_04 = 10;
            break;
        case 10:
            mUnk_10->func_v5(2, 0);
            mUnk_10->func_v22(a->mUnk_b0.mUnk_70);
            data_020b617c.func_020220cc(mUnk_58, 0x40);
            mUnk_04 = 11;
            data_020b617c.func_02021c30(60);
            break;
        case 11:
            if (!func_ov002_020e0dc4_inline(mUnk_10)) {
                mUnk_04 = 12;
            }
            break;
        case 12:
            func_ov002_020e0dc4_inline2(&data_ov002_02126138, mUnk_10);
            a->mUnk_1ea4.func_0200e978();
            mUnk_04 = 13;
            break;
        case 13:
            if (a->func_ov002_020da304() != 0) {
                return;
            }
            a->mUnk_1f64 = a->func_v16() | 0x30 | 0xc0000;
            mUnk_04 = 14;
            break;
        case 14:
            a->func_v11(-1)->mUnk_828 = 0;
            a->mUnk_1f18 = 1;
            a->mUnk_1f1c = 0;
            data_020b617c.func_02021bb4();
            if (data_020b617c.func_02021af8()) {
                data_020b617c.func_02021a8c();
                data_020b617c.func_02021ac8(0);
            } else {
                data_020b617c.func_020218b4();
                data_020b617c.func_02021900(0);
            }
            func_ov002_020f7724(a->func_v11(-1), 0x1cc, 0x18);
            a->mUnk_b0.func_ov002_020d3bc8();
            break;
    }
}

void CFieldGetoffPokemonState::func_v4(CFieldContext *a1) {
    *(s32 *) ((u8 *) a1->func_v11(-1) + 0x7f8) = 0x1ccc;
    struct Unkov002_020e1638Y *v1 = (struct Unkov002_020e1638Y *) a1->func_v11(-1);
    v1->mUnk_7f8 = v1->mUnk_7fc;
}

void CFieldGetoffPokemonState::func_v3() {}

CFieldGetoffPokemonState::~CFieldGetoffPokemonState() {}

struct Unkov002_020e16a4X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e16a4W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020e16a4V {
    /* 0000 */ struct Unkov002_020e16a4X *mUnk_00;
    /* 0004 */ s32 pad_04[43];
    /* 00b0 */ u8 mUnk_b0[0x40];
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 pad_f8[1939];
    /* 1f44 */ s32 mUnk_1f44;
    /* 1f48 */ struct Unkov002_020e16a4W *mUnk_1f48;
    /* 1f4c */ s32 pad_1f4c[6];
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ s32 pad_1f68[145];
    /* 21ac */ s32 mUnk_21ac;
};

struct P020e16a4 {
    s32 x, y;
};
