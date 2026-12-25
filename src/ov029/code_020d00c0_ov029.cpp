#include "ov029/code_020d00c0_ov029.h"
#include "main/code_0200910c.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "ov002/code_020d2f50.h"
#include "code_020731b8.h"
#include "code_02073708.h"
#include "code_02073478.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"

s32 data_ov029_020d0a60[2] = {4, -1};
s32 data_ov029_020d0a68[2] = {1, -1};
s32 data_ov029_020d0a70[2] = {5, -1};
s32 data_ov029_020d0a78[2] = {6, -1};
s32 data_ov029_020d0a80[2] = {3, -1};
s32 data_ov029_020d0a88[2] = {0xe, -1};
s32 data_ov029_020d0a90[2] = {0x16, -1};
s32 data_ov029_020d0a98[2] = {0xa, -1};
s32 data_ov029_020d0aa0[2] = {0x12, -1};
s32 data_ov029_020d0aa8[2] = {2, -1};
s32 data_ov029_020d0ab0[4] = {7, 8, 9, -1};
s32 data_ov029_020d0ac0[4] = {0xb, 0xc, 0xd, -1};
s32 data_ov029_020d0ad0[4] = {0xf, 0x10, 0x11, -1};
s32 data_ov029_020d0ae0[4] = {0x13, 0x14, 0x15, -1};
struct Unkov029_020d0af0 data_ov029_020d0af0[25] = {
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}, {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL},
    {0x161, 0x12c, 0x14a, data_ov029_020d0f04, NULL}};
struct Unkov029_020d0af0 data_ov029_020d0ce4[25] = {{0x161, 0x12c, 0x14a, NULL, NULL},
                                                    {0x166, 0x12c, 0x14a, data_ov029_020d1054, NULL},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d0fd4, data_ov029_020d0a68},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d0fc4, data_ov029_020d0aa8},
                                                    {0x166, 0x12c, 0x14a, data_ov029_020d0fb4, data_ov029_020d0a80},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d0fa4, data_ov029_020d0a60},
                                                    {0x166, 0x12c, 0x14a, data_ov029_020d0f94, data_ov029_020d0a70},
                                                    {0x167, 0x12c, 0x14a, data_ov029_020d0f84, data_ov029_020d0a78},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d0f24, data_ov029_020d0a78},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d0f34, data_ov029_020d0a78},
                                                    {0x167, 0x12c, 0x14a, data_ov029_020d0f54, data_ov029_020d0ab0},
                                                    {0x168, 0x12c, 0x14a, data_ov029_020d0f64, data_ov029_020d0a98},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d0fe4, data_ov029_020d0a98},
                                                    {0x168, 0x12c, 0x14a, data_ov029_020d0ff4, data_ov029_020d0a98},
                                                    {0x168, 0x12c, 0x14a, data_ov029_020d1014, data_ov029_020d0ac0},
                                                    {0x169, 0x12c, 0x14a, data_ov029_020d1024, data_ov029_020d0a88},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d1044, data_ov029_020d0a88},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d1064, data_ov029_020d0a88},
                                                    {0x169, 0x12c, 0x14a, data_ov029_020d0ee4, data_ov029_020d0ad0},
                                                    {0x163, 0x12c, 0x14a, data_ov029_020d0ef4, data_ov029_020d0aa0},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d0f14, data_ov029_020d0aa0},
                                                    {0x163, 0x12c, 0x14a, data_ov029_020d0f44, data_ov029_020d0aa0},
                                                    {0x163, 0x12c, 0x14a, data_ov029_020d0f74, data_ov029_020d0ae0},
                                                    {0x164, 0x12c, 0x14a, data_ov029_020d1004, data_ov029_020d0a90},
                                                    {0x161, 0x12c, 0x14a, data_ov029_020d1034, NULL}};
char data_ov029_020d0ee4[16] = "m36_q18_af01";
char data_ov029_020d0ef4[16] = "m36_q19_af01";
char data_ov029_020d0f04[16] = "m36_q02_re01";
char data_ov029_020d0f14[16] = "m36_q20_af01";
char data_ov029_020d0f24[16] = "m36_q08_af01";
char data_ov029_020d0f34[16] = "m36_q09_af01";
char data_ov029_020d0f44[16] = "m36_q21_af01";
char data_ov029_020d0f54[16] = "m36_q10_af01";
char data_ov029_020d0f64[16] = "m36_q11_af01";
char data_ov029_020d0f74[16] = "m36_q22_af01";
char data_ov029_020d0f84[16] = "m36_q07_af01";
char data_ov029_020d0f94[16] = "m36_q06_af01";
char data_ov029_020d0fa4[16] = "m36_q05_af01";
char data_ov029_020d0fb4[16] = "m36_q04_af01";
char data_ov029_020d0fc4[16] = "m36_q03_af01";
char data_ov029_020d0fd4[16] = "m36_q02_af01";
char data_ov029_020d0fe4[16] = "m36_q12_af01";
char data_ov029_020d0ff4[16] = "m36_q13_af01";
char data_ov029_020d1004[16] = "m36_q23_af01";
char data_ov029_020d1014[16] = "m36_q14_af01";
char data_ov029_020d1024[16] = "m36_q15_af01";
char data_ov029_020d1034[16] = "m36_q24_af01";
char data_ov029_020d1044[16] = "m36_q16_af01";
char data_ov029_020d1054[16] = "m36_q01_af01";
char data_ov029_020d1064[16] = "m36_q17_af01";

static inline Unk020bd32cA *func_ov029_020d00c0_inline3() {
    return data_020bd32c.func_0205c3a4_inline();
}

static inline void func_ov029_020d00c0_inline5(s32 a0, s32 a1) {
    Unk020bd32cA *v1 = func_ov029_020d00c0_inline3();
    v1->mUnk_24.mUnk_00 = a0 << 12;
    v1->mUnk_24.mUnk_04 = a1 << 12;
}

static inline void func_ov029_020d00c0_inline2(Unk020bd32c *a0, const struct Unkov029_020d0af0 *a1, u32 a2, BOOL *a3) {
    if (a2 < 25) {
        const struct Unkov029_020d0af0 *v1 = &a1[a2];
        if (v1->mUnk_00 >= 0 && v1->mUnk_0c != NULL) {
            if (v1->mUnk_00 >= 0) {
                *a3 = TRUE;
                func_ov029_020d00c0_inline3()->mUnk_2c = v1->mUnk_00;
                func_ov029_020d00c0_inline5(v1->mUnk_04, v1->mUnk_08);
                func_ov029_020d00c0_inline3()->mUnk_2f = 0;
            }
            ((Unk020bd32c *) a0)->func_0205c4d4(v1->mUnk_0c, 1);
        }
    }
}

static inline s32 func_ov029_020d00c0_inline4() {
    Unk020bd32cA *v1 = func_ov029_020d00c0_inline3();
    return v1->mUnk_1af0 ^ v1->mUnk_1dc0;
}

void CMultiPlayToFieldScene::func_v10() {
    Unk020bd32c *v1 = &data_020bd32c;
    struct Unk020c1c74 *v10 = (struct Unk020c1c74 *) &data_020c1c74;
    BOOL v2 = FALSE;

    func_ov029_020d00c0_inline3()->mUnk_00_11 = 1;
    func_ov029_020d00c0_inline3()->mUnk_1def = v10->mUnk_04;
    if (v10->mUnk_00 >= 0) {
        s32 v3 = ((Unk020bd32c *) v1)->func_0205e1b0(v10->mUnk_00);
        if (v10->mUnk_00 == 24 && v10->mUnk_30 != 0 && v3 < 1) {
            v3 = 1;
        }
        if (v3 >= 1) {
            ((Unk020bd32c *) v1)->func_0205e164(v10->mUnk_00, v10->mUnk_04, 0);
        }
        for (s32 i = 0; i < 9; i++) {
            if (v10->mUnk_08[i] < 0) {
                break;
            }
            ((Unk020bd32c *) v1)->func_0205df18(func_0205f584(&data_020bd4c0, v10->mUnk_08[i]), 1);
        }
        s32 v12 = func_ov029_020d00c0_inline4();
        v12 += v10->mUnk_2c;
        ((Unk020bd32c *) v1)->func_0205d504(v12);
        Unk020bd32cA *v4 = func_ov029_020d00c0_inline3();
        s32 v6 = v4->mUnk_1af4 ^ v4->mUnk_1dbc;
        v6 += v10->mUnk_2c;
        s32 v5 = v4->mUnk_1af8 ^ v4->mUnk_1db8;
        s32 *v7 = (s32 *) func_0205f634((struct Unk0202272c *) data_020bd4e8, v5);
        while (v7 != NULL && *v7 > 0 && v6 >= *v7) {
            v6 -= *v7;
            v5++;
            v7 = (s32 *) func_0205f634((struct Unk0202272c *) data_020bd4e8, v5);
        }
        if (*v7 <= 0) {
            v6 = 0;
        }
        func_0205ea50((s32) v1, v6);
        func_0205ea00((s32) v1, v5);
        if (v10->mUnk_04 == 2) {
            func_ov029_020d00c0_inline2(v1, data_ov029_020d0af0, v10->mUnk_00, &v2);
        } else if (v10->mUnk_04 >= 3) {
            if (v3 >= 1) {
                if (v10->mUnk_00 == 24) {
                    if (v10->mUnk_30 != 0) {
                        func_ov029_020d00c0_inline2(v1, data_ov029_020d0ce4, v10->mUnk_00, &v2);
                    }
                } else if (v3 <= 2) {
                    for (u32 i = 0; i < 25; i++) {
                        if (data_ov029_020d0ce4[i].mUnk_10 != NULL) {
                            BOOL v8 = TRUE;
                            for (s32 j = 0; data_ov029_020d0ce4[i].mUnk_10[j] >= 0; j++) {
                                if (((Unk020bd32c *) v1)->func_0205e1b0(data_ov029_020d0ce4[i].mUnk_10[j]) <= 2) {
                                    v8 = FALSE;
                                    break;
                                }
                            }
                            if (v8) {
                                ((Unk020bd32c *) v1)->func_0205e164(i, 1, 0);
                            }
                        }
                    }
                    func_ov029_020d00c0_inline2(v1, data_ov029_020d0ce4, v10->mUnk_00, &v2);
                }
            }
            if (v10->mUnk_00 == 24 && v10->mUnk_30 != 0) {
                switch (v10->mUnk_04) {
                    case 3:
                        func_0205ec58((struct Unk0205ebd4 *) &data_020bd358, 3, 1);
                        break;
                    case 4:
                        func_0205ec58((struct Unk0205ebd4 *) &data_020bd358, 4, 1);
                        break;
                    case 5:
                        func_0205ec58((struct Unk0205ebd4 *) &data_020bd358, 5, 1);
                        break;
                    case 6:
                        func_0205ec58((struct Unk0205ebd4 *) &data_020bd358, 6, 1);
                        break;
                }
                func_0205efd8(&data_020bd358, 6, 1);
            }
        }
    }
    if (!v2) {
        func_ov029_020d00c0_inline3()->mUnk_2c = 0x161;
        func_ov029_020d00c0_inline5(300, 330);
        func_ov029_020d00c0_inline3()->mUnk_2f = 0xc0;
    }
    if (((Unk020bd32c *) v1)->func_0205e1b0(23) >= 3) {
        Unk020bd32cA *v9 = func_ov029_020d00c0_inline3();
        if (v9->mUnk_2c == 0x161) {
            v9->mUnk_2c = 0x165;
        }
    }
    if (v10->mUnk_04 == 1) {
        mUnk_68 = 1;
        return;
    }
    func_0200a894((struct Unk0200a910 *) &mUnk_10);
    mUnk_10.mUnk_00 = 4;
    mUnk_10.func_0200a8b8(&mUnk_10.mUnk_04, 0xb72, NULL);
    mUnk_10.func_0200a8b8(&mUnk_10.mUnk_20, 0xb71, NULL);
    mUnk_10.func_0200a8b8(&mUnk_10.mUnk_3c, 0xb73, NULL);
    DC_StoreAll();
    mUnk_10.func_0200a910(0, 0, 0);
    mUnk_10.func_0200a988(0, 0, 0);
    mUnk_10.func_0200aa00(0, 0, 0);
    mUnk_10.func_0200a8e0();
    mUnk_10.func_0200a8f0();
    mUnk_10.func_0200a900();
    func_0201c65c(&data_020b4da4, 1, 0, 1);
    func_0200910c(&data_020aa770, 0x100010e);
    func_0200910c(&data_020aa770, 0x10000eb);
    data_020b617c.func_02021c8c();
    func_02009db0((s32 *) &data_020aa7a0);
    data_020bd32c.func_0205e43c(NULL, NULL);
    func_020228ec((struct Unk020228ec *) func_020227d8(), 0x80);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0, 1);
    data_020b61b0.func_020224f0(1, 0, 1);
    mUnk_68 = 0;
}

struct Unkov029_020d07c8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void CMultiPlayToFieldScene::func_v9() {
    struct Unk02009e34 sp20;
    Unk02009e6c sp4;

    func_02009aa0(((s32 *) &data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0(((s32 *) &data_020aa7a0), 3);
    func_02009de4(((s32 *) &data_020aa7a0), 0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x400;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_02009db0(((s32 *) &data_020aa7a0));
    func_020094f8(1, 1);
    func_02009e34(&sp20);
    func_02009e64(&sp20, 4);
    sp4.func_02009e6c_inline();
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 7;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    func_02009e6c(&sp20, &sp4);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
    func_02009e60((u8 *) &sp20);
}

void CMultiPlayToFieldScene::func_v12() {
    func_0201da34((s32) &data_020b4da4);
    func_02009094(&data_020aa770);
}

struct Unk020b6208_7 {
    /* 000 */ u8 pad_00[0x248];
    /* 248 */ s32 mUnk_248;
};

struct Unkov029_020d0960 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ s32 mUnk_68;
};

struct Unk020b61b0_34 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

s32 CMultiPlayToFieldScene::func_v2() {
    s32 v1;

    func_0201d5b4(((u8 *) &data_020b4da4));
    v1 = mUnk_68;
    switch (v1) {
        case 0:
            if (func_02022800((u16 *) (struct Unk020b6208_7 *) func_020227d8()) == 0) {
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_34 *) &data_020b61b0), 0, 0x1e, 1);
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_34 *) &data_020b61b0), 1, 0x1e, 1);
                mUnk_68 = 1;
            }
            break;
        case 1:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_34 *) &data_020b61b0), 0) == 0) {
                return 1;
            }
            break;
    }
    return -2;
}

void CMultiPlayToFieldScene::func_v3() {
    func_0201dd18((struct Unk0201dd18 *) &data_020b4da4);
}

void CMultiPlayToFieldScene::func_v7(s32 a1) {
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
}

CMultiPlayToFieldScene::~CMultiPlayToFieldScene() {}
