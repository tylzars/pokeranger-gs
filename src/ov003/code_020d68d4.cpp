#include "ov003/code_020d68d4.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d55cc.h"
#include "registers.h"
#include "main/code_02006ae4.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0200ab40.h"

struct Unkov003_0211ad9c data_ov003_0211ad9c[4] = {
    {{1, 9}, 10, {35, 39, 43, 47}},
    {{2, 11}, 12, {36, 40, 44, 48}},
    {{3, 13}, 14, {37, 41, 45, 49}},
    {{4, 15}, 16, {38, 42, 46, 50}},
};

void CCaptureUpperNormalScreen::func_v10() {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020d68d4Y b8;

    v1 = mUnk_2528 >> 4 << 1;
    v2 = FX_SinCosTable_[v1];
    v3 = FX_SinCosTable_[v1 + 1];
    b8.mUnk_08 = -v2;
    b8.mUnk_00 = v3;
    b8.mUnk_0c = v3;
    b8.mUnk_04 = v2;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (s32 *) (&b8), 0x80, 0x60, mUnk_252a, mUnk_252c);
    func_02018320((struct Unk02018320_2 *) &mUnk_08);
}

struct Unkov003_020d6958U {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020d6958V {
    /* 000 */ u8 pad_00[0x1e6];
    /* 1e6 */ u16 mUnk_1e6;
    /* 1e8 */ u8 pad_1e8[0x64];
    /* 24c */ struct Unkov003_020d6958U *mUnk_24c;
};

struct Unkov003_020d6958W {
    /* 0000 */ u8 pad_00[0x24a8];
    /* 24a8 */ s32 mUnk_24a8;
    /* 24ac */ u8 pad_24ac[0x14];
    /* 24c0 */ u16 mUnk_24c0[4];
    /* 24c8 */ u16 mUnk_24c8[4];
    /* 24d0 */ s32 mUnk_24d0[4];
    /* 24e0 */ u8 pad_24e0[0x54];
    /* 2534 */ struct Unk02012f04B *mUnk_2534;
};

void func_ov003_020d6958(CCaptureUpperNormalScreen *p) {
    struct Unkov003_020d6958W *a0 = (struct Unkov003_020d6958W *) p;
    s32 v1;
    void *v3;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 sp0[8];

    for (v1 = 0; v1 < 4; v1++) {
        a0->mUnk_24d0[v1] = 0;
    }
    func_02012f04((struct Unk02012f04_2 *) sp0, (struct Unk02012f04B_2 *) a0->mUnk_2534);
    for (v3 = (void *) func_02012f54((struct Unk02012f04_2 *) sp0); v3 != 0;
         v3 = (void *) func_02012f54((struct Unk02012f04_2 *) sp0)) {
        u16 v4 = ((struct Unkov003_020d6958V *) v3)->mUnk_1e6;
        v5 = 0;
        for (v6 = 0; v6 < 4; v6++) {
            if (v4 == a0->mUnk_24c0[v6]) {
                v5 = 1;
                a0->mUnk_24d0[v6]++;
                break;
            }
        }
        if (v5 == 0) {
            for (v7 = 0; v7 < 4; v7++) {
                if (a0->mUnk_24c0[v7] == 0xffff) {
                    a0->mUnk_24c0[v7] = v4;
                    a0->mUnk_24d0[v7]++;
                    a0->mUnk_24c8[v7] = ((struct Unkov003_020d6958V *) v3)->mUnk_24c->mUnk_3e;
                    break;
                }
            }
        }
    }
    if (a0->mUnk_24a8 != 3) {
        return;
    }
    func_ov003_020d6c44((struct Unkov003_020d6c44W *) a0);
}

struct Unkov003_0211ad9c_m {
    /* 00 */ s32 mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
};

// non-matching: regs, order
void func_ov003_020d6a84(CCaptureUpperNormalScreen *a0) {
    s32 v1;
    s32 v3;

    v1 = 1;
    func_02016704((struct Unk02016704 *) ((s32) a0 + 8), 1, 0x33, 0, 0x1000115, -1, -1);
    func_02016750((struct Unk02016750 *) ((s32) a0 + 8), 1, 0x33,
                  (void *) (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x10000ea, 1), 0x28, 1,
                  3, 1, 0);
    func_02016dfc((struct Unk02016c84Y *) ((s32) a0 + 8), 1, 0, 1);
    struct Unkov003_0211ad9c_m *v2 = ((struct Unkov003_0211ad9c_m *) &data_ov003_0211ad9c);
    v3 = 0;
    for (; v3 < 4; v3++) {
        func_02016704((struct Unk02016704 *) ((s32) a0 + 8), 1, v2->mUnk_18, v1, 0x1000115, -1, -1);
        v1++;
        v2++;
    }
}

struct Unkov002_02117438_2 {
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
void func_ov003_020d6b74(CCaptureUpperNormalScreen *a0) {
    s32 v2;
    s32 v3;

    if (a0->mUnk_24a8 != 3) {
        return;
    }
    void *v4 = &data_020aa770;
    struct Unkov003_0211ad9c_m *v1 = ((struct Unkov003_0211ad9c_m *) &data_ov003_0211ad9c);
    v2 = 0;
    for (; v2 < 4; v2++) {
        func_02016878((struct Unk02016750 *) &a0->mUnk_08, 1, v1->mUnk_18, 0);
        v3 = a0->mUnk_24c0[v2];
        if (v3 != 0xffff) {
            ((s32(*)(...)) func_02016750)(
                a0->mUnk_08, 1, v1->mUnk_18,
                (s32) func_0200918c((void *) v4, (struct Unk02026704Y *) 0x100010c,
                                    ((struct Unkov002_02117438_2 *) func_0205f25c(&data_020bd37c, v3))->mUnk_2e),
                0x20, 1, 1, 1, 1);
        }
        v1++;
    }
}

struct Unkov003_020d6c44Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[2];
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov003_020d6c44Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020d6c44X {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_020d6c44W {
    /* 0000 */ struct Unkov003_020d6c44X mUnk_00[2];
    /* 0008 */ u8 mUnk_08[0x24a4];
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 pad_24b0[4];
    /* 24c0 */ u16 mUnk_24c0[4];
    /* 24c8 */ u16 mUnk_24c8[1];
};

struct Unkov003_020d6c44V {
    /* 00 */ s32 pad_00[15];
    /* 3c */ u16 mUnk_3c;
};

// non-matching: regs
void func_ov003_020d6c44(struct Unkov003_020d6c44W *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov003_020d6c44Z *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    struct Unkov003_020d6c44Y *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov003_020d6c44X *v14;

    v1 = 0;
    do {
        v2 = a0->mUnk_24c0[v1];
        if (v2 != 0xffff) {
            v3 = ((struct Unkov003_020d6c44V * (*) (...)) func_0205f25c)(&data_020bd37c, v2)->mUnk_3c * 0x4;
            v4 = *(struct Unkov003_020d6c44Z **) ((u8 *) a0 + (v1 << 2) + 0x2440);
            v5 = v3 + 0xe7b;
            v6 = v3 + 0x27c;
            if (!v4 || v5 != v4->mUnk_10) {
                ((s32(*)(...)) func_0200b0dc)(v4, v5);
                ((s32(*)(...)) func_0200b0dc)(
                    (*(struct Unkov003_020d6c44Z **) ((u8 *) a0 + (v1 << 2) + 0x2440))->mUnk_1c, v6 + 0xc00);
            }
        }
        v1++;
    } while (v1 < 4);
    s32 v7 = 0;
    do {
        v8 = a0->mUnk_24c0[v7];
        if (v8 != 0xffff) {
            ((struct Unkov003_020d6c44V * (*) (...)) func_0205f25c)(&data_020bd37c, v8);
            v9 = a0->mUnk_24c8[v7] << 2;
            v10 = *(struct Unkov003_020d6c44Y **) ((u8 *) a0 + (v7 << 2) + 0x2450);
            v11 = v9 + 2;
            v12 = v9 + 0xe03;
            v13 = v9 + 0x204;
            if (!v10 || v12 != v10->mUnk_10) {
                v14 = (struct Unkov003_020d6c44X *) ((u8 *) a0 + (v7 << 2) + 0x2440);
                ((s32(*)(...)) func_0200b0dc)(v10, v12);
                ((s32(*)(...)) func_0200b0dc)(*(s32 *) ((u8 *) v14 + 0x10) + 0x1c, v13 + 0xc00);
                ((s32(*)(...)) func_0200abfc)(*(s32 *) ((u8 *) v14 + 0x10));
                ((s32(*)(...)) func_0200b0dc)(*(s32 *) ((u8 *) v14 + 0x10) + 0x38, v11 + 0xe00);
                ((s32(*)(...)) func_020176a4)(a0->mUnk_08, 1, v7 + 0x27);
            }
        }
        v7++;
    } while (v7 < 4);
    a0->mUnk_24ac = 1;
}

struct Unkov003_020d6da4Z {
    /* 00 */ s32 pad_00[28];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unkov003_020d6da4X {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_020d6da4W {
    /* 0000 */ struct Unkov003_020d6da4X mUnk_00[2];
    /* 0008 */ u8 mUnk_08[0x24a4];
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 pad_24b0[4];
    /* 24c0 */ u16 mUnk_24c0[1];
};

struct Unkov003_020d6da4V_2 {
    /* 000 */ s32 pad_00[410];
    /* 668 */ u16 mUnk_668;
    /* 66a */ u16 mUnk_66a;
};

struct Unk020d6da4Obj {
    u8 pad_00[8];
    u8 mUnk_08[0x2438];
    struct Unkov003_020d6da4Z *mUnk_2440[8];
    u8 pad_2460[0x4c];
    s32 mUnk_24ac;
    s32 pad_24b0[4];
    u16 mUnk_24c0[4];
};
static inline s32 isBusy020d6da4(struct Unkov003_020d6da4V_2 *v1) {
    return v1->mUnk_668 != v1->mUnk_66a;
}
s32 func_ov003_020d6da4(struct Unkov003_020d6da4W *w) {
    struct Unk020d6da4Obj *a0 = (struct Unk020d6da4Obj *) w;
    s32 v3;

    if (a0->mUnk_24ac == 1) {
        if (!isBusy020d6da4(*(struct Unkov003_020d6da4V_2 **) &data_020aa2d4)) {
            for (v3 = 0; v3 < 4; v3++) {
                if (a0->mUnk_24c0[v3] != 0xffff) {
                    func_0200ac1c((struct Unk0200ac1c *) a0->mUnk_2440[v3], 1, 0, a0->mUnk_2440[v3]->mUnk_70, 0);
                    func_0200aca8((struct Unk0200aca8Z *) a0->mUnk_2440[v3], 1, 0, a0->mUnk_2440[v3]->mUnk_74, 0x20);
                    func_0200aca8((struct Unk0200aca8Z *) a0->mUnk_2440[v3], 1, 0, a0->mUnk_2440[v3]->mUnk_74, 0x20);
                    func_0200aca8((struct Unk0200aca8Z *) a0->mUnk_2440[v3], 1, 0, a0->mUnk_2440[v3]->mUnk_74, 0x20);
                    func_0200ac1c((struct Unk0200ac1c *) a0->mUnk_2440[v3 + 4], 1, 0, a0->mUnk_2440[v3 + 4]->mUnk_70,
                                  0);
                    ((UnkStruct_02016094 *) a0->mUnk_08)
                        ->func_02016f68(1, v3 + 0x27, (Unk02018cb0Z *) a0->mUnk_2440[v3 + 4], 0);
                }
            }
            a0->mUnk_24ac = 0;
        }
        return 0;
    }
    return 1;
}

struct Unk02017708B {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0xfd8];
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk02017708 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02017708B mUnk_27c[1];
};

struct Unkov003_020d67f0 {
    /* 0000 */ u8 mUnk_00[0x8];
    /* 0008 */ struct Unk02017708 mUnk_08;
    /* 12f8 */ u8 pad_12f8[0x10f0];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0xc0];
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 mUnk_24b0;
    /* 24b4 */ s32 mUnk_24b4;
    /* 24b8 */ s32 mUnk_24b8;
    /* 24bc */ s32 mUnk_24bc;
    /* 24c0 */ u16 mUnk_24c0[52];
    /* 2528 */ u16 mUnk_2528;
    /* 252a */ s16 mUnk_252a;
    /* 252c */ u8 pad_252c[0x2];
    /* 252e */ s16 mUnk_252e;
};

void func_ov003_020d6ee8(struct Unkov003_020d67f0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_24b8;
    switch (v1) {
        case 3:
            break;
        case 0:
            a0->mUnk_24b8 = 1;
            a0->mUnk_24bc = 0;
            break;
        case 1:
            v2 = a0->mUnk_252e;
            if (v2 > 1) {
                a0->mUnk_252a = a0->mUnk_252a - v2;
                a0->mUnk_2528 = a0->mUnk_2528 + (a0->mUnk_252e << 9);
                a0->mUnk_252e = a0->mUnk_252e - 1;
                return;
            }
            a0->mUnk_252a = 0x40;
            a0->mUnk_2528 = 0;
            func_02017708((struct Unk02017708Y *) &a0->mUnk_08, 1, 0, 0xa);
            func_02017708((struct Unk02017708Y *) &a0->mUnk_08, 1, 0x33, 0xa);
            a0->mUnk_24b8 = 2;
            a0->mUnk_24bc = 0;
            break;
        case 2:
            v3 = a0->mUnk_24bc;
            a0->mUnk_24bc = v3 + 1;
            if (v3 != 0xa) {
                return;
            }
            a0->mUnk_24b0 = a0->mUnk_24b0 | 1;
            a0->mUnk_24b8 = 3;
            break;
    }
}

void CCaptureUpperNormalScreen::func_ov003_020d6fdc() {
    struct Unkov003_020d6fdcU *v1;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    u8 b0[8];

    for (s32 i = 0; i < 4; i++) {
        mUnk_24d0[i] = 0;
    }
    func_02012f04((struct Unk02012f04_2 *) b0, (struct Unk02012f04B_2 *) mUnk_2534);
    for (v1 = (struct Unkov003_020d6fdcU *) (void *) func_02012f54((struct Unk02012f04_2 *) b0); v1 != 0;
         v1 = (struct Unkov003_020d6fdcU *) (void *) func_02012f54((struct Unk02012f04_2 *) b0)) {
        v2 = v1->mUnk_1e6;
        for (s32 i = 0; i < 4; i++) {
            if (v2 == mUnk_24c0[i]) {
                mUnk_24d0[i]++;
                break;
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_24c0[i] != 0xffff) {
            func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, data_ov003_0211ad9c[i].mUnk_08, mUnk_24d0[i]);
        }
    }
    mUnk_24e0 = mUnk_2530->mUnk_04;
    v2 = mUnk_24e0;
    v5 = v2 % 60 * 100 / 60;
    v4 = v2 / 60 % 60;
    v3 = v2 / 60 / 60;
    if (v3 > 99) {
        v3 = 99;
        v4 = 59;
        v5 = 99;
    }
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x17, v5 % 10 + 0xe);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x16, v5 / 10 + 0xe);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x15, v4 % 10);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x14, v4 / 10);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x13, v3 % 10);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x12, v3 / 10);
    if (mUnk_24e4 == 0 && mUnk_2538->mUnk_e0 != 0) {
        func_02016d6c((struct Unk02016c84Y *) &mUnk_08, 1, 8, 1);
    }
    v2 = mUnk_2538->mUnk_e4;
    mUnk_24e8 = v2;
    v4 = v2 % 60 * 100 / 60;
    v3 = v2 / 60;
    if (v3 > 59) {
        v3 = 59;
        v4 = 99;
    }
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x1f, v4 % 10 + 0xe);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x1e, v4 / 10 + 0xe);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x1d, v3 % 10);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x1c, v3 / 10);
    mUnk_24ea = mUnk_2538->mUnk_e6;
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x22, mUnk_24ea % 10);
    func_02016c84((struct Unk02016c84Y *) &mUnk_08, 1, 0x21, mUnk_24ea / 10);
}

struct Unk0200b8f8 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_2 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_2 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_2 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8 mUnk_34;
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

void func_ov003_020d73f8(CCaptureUpperNormalScreen *a0, s32 a1) {
    struct Unkov003_0211ad9c_m *v1;
    s32 v2;
    s32 v3;

    v1 = &((struct Unkov003_0211ad9c_m *) &data_ov003_0211ad9c)[a1];
    for (v2 = 0; v2 < 7; v2++) {
        v3 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_08, 1, v1->mUnk_00[v2]);
        func_0201734c((struct Unk02016c84Y *) &a0->mUnk_08, 1, v1->mUnk_00[v2], v3 + 0xf0,
                      func_020174a8((struct Unk02016c84Y *) &a0->mUnk_08, 1, v1->mUnk_00[v2]));
        if (a1 == 0) {
            a0->mUnk_250c[v2] = v3;
        }
    }
    a0->mUnk_24f0[a1].mUnk_00 = 0;
    a0->mUnk_24f0[a1].mUnk_02 = a1 * 0xa;
}
