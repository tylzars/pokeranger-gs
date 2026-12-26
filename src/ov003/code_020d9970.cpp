#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_02106744.h"
#include "main/code_02012214.h"

void CCaptureUpperPokemonScreen::func_v4() {
    struct Unkov003_020d9970 *a0 = (Unkov003_020d9970 *) this;
    mUnk_08 = (struct Unk02009064 *) data_020aa770.func_0200910c(0x100010c);
    mUnk_0c = (struct Unk02009064 *) data_020aa770.func_0200910c(0x1000106);
    mUnk_10 = (struct Unk02009064 *) data_020aa770.func_0200910c(0x1000108);
    mUnk_14 = (struct Unk02009064 *) data_020aa770.func_0200910c(0x1000109);
    mUnk_18 = (struct Unk02009064 *) data_020aa770.func_0200910c(0x100003d);
    (&mUnk_54)->func_0201620c(
        1, ((*&data_ov003_0211e224).mUnk_00)->func_ov003_020d4088());
    mUnk_23e0 = 0;
}

struct Unk020601d4_2 {
    /* 00 */ class UnkStruct_02016094 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct UnkStruct_0200ab40 *mUnk_08;
    /* 0c */ struct UnkStruct_0200ab40 *mUnk_0c;
    /* 10 */ struct UnkStruct_0200ab40 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 CCaptureUpperPokemonScreen::func_v5() {
    CCaptureUpperPokemonScreen *a0 = this;
    if (a0->mUnk_23e0 == 0) {
        if (a0->mUnk_08->func_0200937c() != 0 && a0->mUnk_0c->func_0200937c() != 0 &&
            a0->mUnk_10->func_0200937c() != 0 && a0->mUnk_14->func_0200937c() != 0 &&
            a0->mUnk_18->func_0200937c() != 0) {
            func_020601d4((s32 *) &a0->mUnk_1c, &a0->mUnk_54);
            a0->mUnk_1c.func_0206038c();
            a0->mUnk_23e0 = 1;
        }
        return 0;
    }
    return func_02060444((Unk020601d4_2 *) &a0->mUnk_1c);
}

void CCaptureUpperPokemonScreen::func_v6() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    data_020aa770.func_020091b0(0x100010c);
    data_020aa770.func_020091b0(0x1000106);
    data_020aa770.func_020091b0(0x1000108);
    data_020aa770.func_020091b0(0x1000109);
    data_020aa770.func_020091b0(0x100003d);
    v1 = 0;
    do {
        v2 = (s32) this + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v2 + 8) = 0;
    } while (v1 < 5);
    ((s32(*)(...)) func_0206063c)((s32) this + 0x1c, 0);
    ((UnkStruct_02016094 *) (((s32) this + 0x54)))->func_02017d5c();
}

s32 CCaptureUpperPokemonScreen::func_v7() {
    mUnk_54.func_02017f4c(0x1000);
    return -2;
}

void CCaptureUpperPokemonScreen::func_v8() {
    mUnk_54.func_020182e8();
}

void CCaptureUpperPokemonScreen::func_v9() {
    mUnk_54.func_0201831c();
}

void CCaptureUpperPokemonScreen::func_v10() {
    mUnk_54.func_02018320();
}

struct Unkov003_020d9b80Z {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04[8];
    /* 024 */ s32 mUnk_24[8];
    /* 044 */ s32 mUnk_44[8];
    /* 064 */ s32 mUnk_64[8];
    /* 084 */ s32 mUnk_84[8];
    /* 0a4 */ s32 mUnk_a4[8];
    /* 0c4 */ u8 pad_c4[0x84];
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 pad_149[0x3];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

struct Unkov003_020d9b80Y {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 pad_33[0x9];
    /* 3c */ u16 mUnk_3c;
};

void func_ov003_020d9b80(Unkov003_020d9b80Z *a0) {
    struct Unkov003_020d9b80W *w = (Unkov003_020d9b80W *) &data_020b797c.mUnk_6c;
    s32 i;
    struct Unk020b7988 *x = (Unk020b7988 *) &data_020b797c.mUnk_0c;
    a0->mUnk_00 = 0;
    for (s32 i = 0; i < 8; i++) {
        a0->mUnk_04[i] = -1;
    }
    for (i = 0; i < w->mUnk_1e; i++) {
        a0->mUnk_24[i] = w->mUnk_20[i];
        if (a0->mUnk_24[i] < 0) {
            break;
        }
        struct Unkov003_020d9b80Y *v5 = (Unkov003_020d9b80Y *) data_020bd37c.func_0205f25c(a0->mUnk_24[i]);
        a0->mUnk_04[i] = v5->mUnk_2e;
        a0->mUnk_44[i] = v5->mUnk_3c;
        a0->mUnk_64[i] = v5->mUnk_30;
        a0->mUnk_84[i] = v5->mUnk_31;
        a0->mUnk_a4[i] = v5->mUnk_32;
        a0->mUnk_00++;
    }
    a0->mUnk_24[a0->mUnk_00] = x->mUnk_04;
    if (a0->mUnk_24[a0->mUnk_00] >= 0) {
        struct Unkov003_020d9b80Y *v8 = (Unkov003_020d9b80Y *) data_020bd37c.func_0205f25c(a0->mUnk_24[a0->mUnk_00]);
        a0->mUnk_04[a0->mUnk_00] = v8->mUnk_2e;
        a0->mUnk_44[a0->mUnk_00] = v8->mUnk_3c;
        a0->mUnk_64[a0->mUnk_00] = v8->mUnk_30;
        a0->mUnk_84[a0->mUnk_00] = v8->mUnk_31;
        a0->mUnk_a4[a0->mUnk_00] = v8->mUnk_32;
        a0->mUnk_00++;
    }
    a0->mUnk_14c = (s32) data_020aa770.func_0200910c(0x10000e4);
    a0->mUnk_150 = (s32) data_020aa770.func_0200910c(0x100010c);
    a0->mUnk_148 = 0;
}

s32 UnkStruct_ov003_020d9b80::func_ov003_020d9cf8() {
    s32 v1;

    switch (mUnk_148) {
        case 0:
            if (mUnk_14c->func_0200937c() != 0 && mUnk_150->func_0200937c() != 0) {
                mUnk_e4->func_02018354(1, 0x136d, 0x3900, 0x1400, 0, 1, 0);
                mUnk_148 = 1;
            }
            break;
        case 1:
            if (mUnk_e4->func_0201849c()) {
                mUnk_e4->func_02016dfc(1, 0, 3);
                mUnk_e4->func_02016dfc(1, 1, 3);
                mUnk_e4->func_02016dfc(1, 2, 3);
                mUnk_e4->func_02016dfc(1, 3, 3);
                mUnk_e4->func_02016dfc(1, 4, 3);
                mUnk_e4->func_02016dfc(1, 5, 3);
                mUnk_e4->func_02016dfc(1, 6, 3);
                mUnk_e4->func_02016dfc(1, 7, 3);
                for (s32 i = mUnk_00; i < 8; i++) {
                    mUnk_e4->func_02016d6c(1, i, 0);
                    mUnk_e4->func_02016d6c(1, i + 8, 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_44[i] * 4;
                    mUnk_e8[i] = mUnk_e4->func_02018cb0(1, v1 + 0xe7a, v1 + 0xe79, v1 + 0xe7b, v1 + 0xe7c, 1, 1);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_64[i] * 4;
                    s32 v2 = v1 + 0xe4a;
                    s32 v3 = v1 + 0xe49;
                    s32 v4 = v1 + 0xe4b;
                    s32 v5 = v1 + 0xe4c;
                    s32 v6 = i == 0 ? 2 : -2;
                    mUnk_108[i] = mUnk_e4->func_02018cb0(1, v2, v3, v4, v5, v6, 1);
                    mUnk_e4->func_02016c84(1, i + 8, mUnk_84[i]);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    v1 = mUnk_a4[i] * 4;
                    s32 v2 = v1 + 0xe02;
                    s32 v3 = v1 + 0xe01;
                    s32 v4 = v1 + 0xe03;
                    s32 v5 = v1 + 0xe04;
                    s32 v6 = i == 0 ? 2 : -2;
                    mUnk_128[i] = mUnk_e4->func_02018cb0(1, v2, v3, v4, v5, v6, 1);
                }
                mUnk_148 = 2;
            }
            break;
        case 2:
            if (mUnk_e4->func_02018fc4()) {
                UnkStruct_020aa770 *v2 = &data_020aa770;
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->func_02016f68(1, i + 0x20, mUnk_e8[i], 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->func_02016f68(1, i + 0x10, mUnk_108[i], 0);
                }
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->func_02016f68(1, i + 0x18, mUnk_128[i], 0);
                }
                mUnk_e4->func_02016704(1, 0x29, 0, 0x1000115, -1, -1);
                for (s32 i = 0; i < mUnk_00; i++) {
                    mUnk_e4->func_02016750(1, 0x29, v2->func_0200918c(0x100010c, mUnk_04[i]), 0x29, i * 0x16 - 1, 1, 1,
                                           1);
                }
                if (mUnk_00 < 8) {
                    func_02060044(7, 0);
                }
                mUnk_148 = 3;
            }
            break;
        case 3:
            return 1;
    }
    return 0;
}

s32 func_02060044(...);

CCaptureUpperPartyScreen::CCaptureUpperPartyScreen() {
    mUnk_24e4 = 0;
}

CCaptureUpperPartyScreen::~CCaptureUpperPartyScreen() {}

void CCaptureUpperPartyScreen::func_v2() {}

void CCaptureUpperPartyScreen::func_v3() {
    func_0205f6dc((s32) &mUnk_08);
}

void CCaptureUpperPartyScreen::func_v4() {
    (&mUnk_15c)
        ->func_0201620c(1, (data_ov003_0211e224.mUnk_00)->func_ov003_020d4088());
    mUnk_24e4 = 0;
}

struct Unkov003_020da29c {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ UnkStruct_ov003_020d9b80 mUnk_08;
    /* 015c */ u8 mUnk_15c[0x2388];
    /* 24e4 */ s32 mUnk_24e4;
};

s32 CCaptureUpperPartyScreen::func_v5() {
    struct Unkov003_020da29c *a0 = (Unkov003_020da29c *) this;
    UnkStruct_ov003_020d9b80 *v1;

    v1 = &mUnk_08;
    if (mUnk_24e4 == 0) {
        v1->func_0205f6d4(&mUnk_15c);
        ((s32(*)(...)) func_ov003_020d9b80)(&mUnk_08);
        mUnk_24e4 = 1;
        return 0;
    }
    return v1->func_ov003_020d9cf8();
}

void CCaptureUpperPartyScreen::func_v6() {
    func_02060010((u8 *) &mUnk_08);
    mUnk_15c.func_02017d5c();
}

s32 CCaptureUpperPartyScreen::func_v7() {
    mUnk_15c.func_02017f4c(0x1000);
    return -2;
}

void CCaptureUpperPartyScreen::func_v8() {
    mUnk_15c.func_020182e8();
}

void CCaptureUpperPartyScreen::func_v9() {
    mUnk_15c.func_0201831c();
}

void CCaptureUpperPartyScreen::func_v10() {
    mUnk_15c.func_02018320();
}

