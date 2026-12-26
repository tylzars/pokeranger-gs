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

struct Unkov003_020d9970 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x38];
    /* 0054 */ u8 mUnk_54[0x238c];
    /* 23e0 */ s32 mUnk_23e0;
};

struct Unk0204f2c4_5 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ Unk0204f508 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ class CPokemonSkill mUnk_1f8;
};

void CCaptureUpperPokemonScreen::func_v4() {
    struct Unkov003_020d9970 *a0 = (Unkov003_020d9970 *) this;
    a0->mUnk_08 = (int) (func_0200910c(&data_020aa770, 0x100010c));
    a0->mUnk_0c = (int) (func_0200910c(&data_020aa770, 0x1000106));
    a0->mUnk_10 = (int) (func_0200910c(&data_020aa770, 0x1000108));
    a0->mUnk_14 = (int) (func_0200910c(&data_020aa770, 0x1000109));
    a0->mUnk_18 = (int) (func_0200910c(&data_020aa770, 0x100003d));
    ((UnkStruct_02016094 *) a0->mUnk_54)
        ->func_0201620c(
            1, ((CCaptureContext *) ((Unkov003_020d4088Y *) (*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00))
                   ->func_ov003_020d4088());
    a0->mUnk_23e0 = 0;
}

struct Unk020601d4_2 {
    /* 00 */ struct Unk02016900 *mUnk_00;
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

struct Unkov003_020d9a10 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk020601d4_2 mUnk_1c;
    /* 0054 */ u8 mUnk_54[0x238c];
    /* 23e0 */ s32 mUnk_23e0;
};

s32 CCaptureUpperPokemonScreen::func_v5() {
    struct Unkov003_020d9a10 *a0 = (Unkov003_020d9a10 *) this;
    if (a0->mUnk_23e0 == 0) {
        if (func_0200937c((Unk02009370 *) a0->mUnk_08) != 0 && func_0200937c((Unk02009370 *) a0->mUnk_0c) != 0 &&
            func_0200937c((Unk02009370 *) a0->mUnk_10) != 0 && func_0200937c((Unk02009370 *) a0->mUnk_14) != 0 &&
            func_0200937c((Unk02009370 *) a0->mUnk_18) != 0) {
            func_020601d4((s32 *) &a0->mUnk_1c, (void *) a0->mUnk_54);
            ((UnkStruct_020601cc *) &a0->mUnk_1c)->func_0206038c();
            a0->mUnk_23e0 = 1;
        }
        return 0;
    }
    return func_02060444((Unk020601d4_2 *) &a0->mUnk_1c);
}

void CCaptureUpperPokemonScreen::func_v6() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    func_020091b0(&data_020aa770, 0x100010c);
    func_020091b0(&data_020aa770, 0x1000106);
    func_020091b0(&data_020aa770, 0x1000108);
    func_020091b0(&data_020aa770, 0x1000109);
    func_020091b0(&data_020aa770, 0x100003d);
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
    func_02017f4c((Unk02017f7cY *) &mUnk_54, 0x1000);
    return -2;
}

void CCaptureUpperPokemonScreen::func_v8() {
    func_020182e8((u8 *) &mUnk_54);
}

void CCaptureUpperPokemonScreen::func_v9() {
    func_0201831c((s32) &mUnk_54);
}

void CCaptureUpperPokemonScreen::func_v10() {
    func_02018320((Unk02018320 *) &mUnk_54);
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

struct Unkov003_020d9b80W {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20[1];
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
        struct Unkov003_020d9b80Y *v5 = (Unkov003_020d9b80Y *) func_0205f25c(&data_020bd37c, a0->mUnk_24[i]);
        a0->mUnk_04[i] = v5->mUnk_2e;
        a0->mUnk_44[i] = v5->mUnk_3c;
        a0->mUnk_64[i] = v5->mUnk_30;
        a0->mUnk_84[i] = v5->mUnk_31;
        a0->mUnk_a4[i] = v5->mUnk_32;
        a0->mUnk_00++;
    }
    a0->mUnk_24[a0->mUnk_00] = x->mUnk_04;
    if (a0->mUnk_24[a0->mUnk_00] >= 0) {
        struct Unkov003_020d9b80Y *v8 = (Unkov003_020d9b80Y *) func_0205f25c(&data_020bd37c, a0->mUnk_24[a0->mUnk_00]);
        a0->mUnk_04[a0->mUnk_00] = v8->mUnk_2e;
        a0->mUnk_44[a0->mUnk_00] = v8->mUnk_3c;
        a0->mUnk_64[a0->mUnk_00] = v8->mUnk_30;
        a0->mUnk_84[a0->mUnk_00] = v8->mUnk_31;
        a0->mUnk_a4[a0->mUnk_00] = v8->mUnk_32;
        a0->mUnk_00++;
    }
    a0->mUnk_14c = (s32) func_0200910c(&data_020aa770, 0x10000e4);
    a0->mUnk_150 = (s32) func_0200910c(&data_020aa770, 0x100010c);
    a0->mUnk_148 = 0;
}

s32 Unk0205f6d4::func_ov003_020d9cf8() {
    s32 v1;

    switch (mUnk_148) {
        case 0:
            if (func_0200937c((Unk02009370 *) mUnk_14c) != 0 && func_0200937c((Unk02009370 *) mUnk_150) != 0) {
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
    ((UnkStruct_02016094 *) &mUnk_15c)
        ->func_0201620c(1, ((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088());
    mUnk_24e4 = 0;
}

struct Unkov003_020da29c {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ Unk0205f6d4 mUnk_08;
    /* 015c */ u8 mUnk_15c[0x2388];
    /* 24e4 */ s32 mUnk_24e4;
};

s32 CCaptureUpperPartyScreen::func_v5() {
    struct Unkov003_020da29c *a0 = (Unkov003_020da29c *) this;
    Unk0205f6d4 *v1;

    v1 = &a0->mUnk_08;
    if (a0->mUnk_24e4 == 0) {
        func_0205f6d4(v1, (UnkStruct_02016094 *) a0->mUnk_15c);
        ((s32(*)(...)) func_ov003_020d9b80)(&a0->mUnk_08);
        a0->mUnk_24e4 = 1;
        return 0;
    }
    return v1->func_ov003_020d9cf8();
}

void CCaptureUpperPartyScreen::func_v6() {
    func_02060010((u8 *) &mUnk_08);
    ((UnkStruct_02016094 *) &mUnk_15c)->func_02017d5c();
}

s32 CCaptureUpperPartyScreen::func_v7() {
    func_02017f4c((Unk02017f7cY *) &mUnk_15c, 0x1000);
    return -2;
}

void CCaptureUpperPartyScreen::func_v8() {
    func_020182e8((u8 *) &mUnk_15c);
}

void CCaptureUpperPartyScreen::func_v9() {
    func_0201831c((s32) &mUnk_15c);
}

void CCaptureUpperPartyScreen::func_v10() {
    func_02018320((Unk02018320 *) &mUnk_15c);
}

Unkov003_020da348::Unkov003_020da348() {
    mUnk_00 = 1;
}

Unkov003_020da348::~Unkov003_020da348() {
    func_ov003_020da414(&mUnk_00);
}

void func_ov003_020da39c(Unkov003_020da39c *a0) {
    struct Unkov003_020dcb38 *v1;
    struct Unk020b7ab8 *v2;

    a0->mUnk_00 = 1;
    v1 = &data_ov003_0211e538;
    v2 = (Unk020b7ab8 *) &data_020b797c.mUnk_13c;
    a0->mUnk_1808 = v1->mUnk_04->mUnk_00;
    a0->mUnk_1800 = v1->mUnk_04->mUnk_02;
    if ((v2->mUnk_06 & 1) != 0) {
        a0->mUnk_1800 = a0->mUnk_1800 - 3;
    }
    a0->mUnk_1804 = a0->mUnk_1800;
    if ((v2->mUnk_06 & 4) != 0) {
        a0->mUnk_1804 = 1;
    }
    a0->mUnk_180c = 0;
    a0->mUnk_17fc = 0;
}

void func_ov003_020da414(u8 *a0) {
    func_ov003_020dafcc((s32) (a0 + 4));
    func_ov003_020dc360(a0 + 5648);
    *a0 = 1;
}

struct Unk020108b8_4 {
    /* 0000 */ struct Unk02010b3cB *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884 mUnk_20;
    /* 00b0 */ struct Unk020139d8 mUnk_b0;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_5 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ class CCapturePichuSupportBigIcon mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ class UnkStruct_020b617c *mUnk_3ff4;
};

struct Unkov003_020da43c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk020108b8_4 mUnk_04;
};

void func_ov003_020da43c(Unkov003_020da43c *a0) {
    if (func_ov003_020d40e0((Unkov003_020f93e4Y *) (*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00) != 0) {
        return;
    }
    if ((*(Unk020b797c *) &data_020b797c).mUnk_85 == 0) {
        return;
    }
    data_020b617c.func_02021d6c(0xd2);
    data_020b617c.func_02021d6c(0xbc);
    func_ov003_020daef8((Unkov003_020daef8X *) &a0->mUnk_04);
    func_ov003_020daff8((Unkov003_020daff8W *) &a0->mUnk_04);
    ((CCapturePichuSupportBigIcon *) &a0->mUnk_04.mUnk_160c)->func_ov003_020dc34c();
    ((CCapturePichuSupportBigIcon *) &a0->mUnk_04.mUnk_160c)->func_ov003_020dc364();
    a0->mUnk_04.mUnk_17f8 = a0->mUnk_04.mUnk_17f8 | 1;
}
