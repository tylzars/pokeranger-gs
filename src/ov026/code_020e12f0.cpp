#include "ov026/code_020e12f0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02016d6c.h"
#include "ov026/code_020df074.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0d84_ov026.h"
#include "ov026/code_020dd72c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02011414.h"
#include "main/code_0200fbcc.h"

void *func_0205f25c(void *a0, s32 a1);

s32 func_ov026_020defc4(...);

struct Unkov026_020e12f0Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[10];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[4];
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 pad_23e8[2];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 pad_23f4[82];
    /* 253c */ u8 mUnk_253c[0x8c];
    /* 25c8 */ s32 mUnk_25c8;
    /* 25cc */ s32 mUnk_25cc;
    /* 25d0 */ s32 mUnk_25d0;
};

s32 _Znwm(...);

void func_ov026_020e12f0(struct Unkov026_020e12f0Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (s32) new UnkStruct_02016094();
    a0->mUnk_23c4 = v1;
    func_0201620c((struct Unk020161dc_5 *) a0->mUnk_23c4, 1, 0);
    ((CMultiPlayMenuScene *) a0)->func_020624e4(0xd1);
    func_0200910c((void *) a0->mUnk_2398, 0x100010c);
    func_0200910c((void *) a0->mUnk_2398, 0x10000f5);
    func_0200910c((void *) a0->mUnk_2398, 0x10000f6);
    func_02018354((struct Unk02018354Y_2 *) a0->mUnk_10, 0, func_02062760(a0->mUnk_23e4) + 0x138d, 0x4500, 0x4800, 0, 1,
                  0);
    func_ov026_020ded98((CMultiPlayQuestExperience *) a0->mUnk_253c, (void *) a0, (UnkStruct_02016094 *) a0->mUnk_23c4,
                        1);
    func_ov026_020e1730((struct Unkov026_020e1730 *) a0);
    func_ov026_020e1d1c((s32) a0);
    func_ov026_020e1dcc((void *) a0);
    func_ov026_020e1dd0((struct Unkov026_020e1dd0 *) a0);
    v2 = (s32) new CAnimatedDoubleDigitCounter((s32) a0->mUnk_10, 0, 0x14, 0x15, 0, a0->mUnk_23e0, 0x3c);
    a0->mUnk_25c8 = v2;
    v3 = (s32) new CAnimatedQuadrupleDigitCounter((s32) a0->mUnk_10, 0, 0x19, 0x1a, 0x1b, 0x1c, 0, a0->mUnk_23f0, 0x3c);
    a0->mUnk_25cc = v3;
    v4 = (s32) new CAnimatedTimeCounter(a0->mUnk_10, 0, 0xc, 0xd, 0, 0xf, 0x10, 0, a0->mUnk_23dc, 0x3c);
    a0->mUnk_25d0 = v4;
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0, 0);
    ((CMultiPlayQuestExperience *) a0->mUnk_253c)->func_ov026_020df794(0, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0xe, 0);
    ((CDoubleDigitCounter *) a0->mUnk_25c8)->func_ov026_020d070c(0);
    ((CQuadrupleDigitCounter *) a0->mUnk_25cc)->func_ov026_020d0c50(0);
    ((CAnimatedTimeCounter *) a0->mUnk_25d0)->func_ov026_020d1478(0);
    if (a0->mUnk_23c8 > 1) {
        func_02062400((CMultiPlayQuestSelectMemberScene *) a0, 0, 0xb, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, 0xb, 0);
    }
    ((CMultiPlayQuestResultScene *) a0)->func_ov026_020e1cc4(0, 0, 0);
}

void CMultiPlayQuestResultScene::func_v23() {
    s32 v1;

    if (mUnk_25c8 != NULL) {
        delete mUnk_25c8;
        mUnk_25c8 = NULL;
    }
    if (mUnk_25cc != NULL) {
        delete mUnk_25cc;
        mUnk_25cc = NULL;
    }
    if (mUnk_25d0 != NULL) {
        delete mUnk_25d0;
        mUnk_25d0 = NULL;
    }
    if (mUnk_25d4 != NULL) {
        delete mUnk_25d4;
        mUnk_25d4 = NULL;
    }
    ::func_0200e588((struct Unk0200e724Z *) &mUnk_23f4);
    for (v1 = 0; v1 < 4; v1++) {
        if (mUnk_2430[v1] != NULL) {
            delete mUnk_2430[v1];
            mUnk_2430[v1] = NULL;
        }
    }
    if (mUnk_242c != NULL) {
        delete mUnk_242c;
        mUnk_242c = NULL;
    }
    func_ov026_020de358(&mUnk_2484);
    mUnk_253c.func_ov026_020defc4();
    func_02017d5c((struct Unk02017d5cU_2 *) mUnk_23c4);
    if (mUnk_23c4 != NULL) {
        delete mUnk_23c4;
        mUnk_23c4 = NULL;
    }
}

struct Unkov026_020e1730 {
    /* 0000 */ u8 pad_00[0x23f4];
    /* 23f4 */ u8 mUnk_23f4[0x7c];
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ s32 mUnk_2474;
};

struct Unk020ab4a0_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

void func_ov026_020e1730(struct Unkov026_020e1730 *a0) {
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    a0->mUnk_2470 = 0;
    a0->mUnk_2474 = 0;
    func_0200cee4((struct Unk0200ce64 *) ((struct Unk020ab4a0_8 *) &data_020ab4a0),
                  (struct Unk0200d0a8 *) &a0->mUnk_2470);
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_23f4, 4);
    ((CMultiPlayQuestResultScene *) a0)->func_ov026_020e17d4();
    ((CMultiPlayQuestResultScene *) a0)->func_ov026_020e19e8();
}

struct Unk02010668_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_13 *mUnk_2c;
};

struct Unkov026_020e17d4 {
    /* 0000 */ u8 pad_00[0x23e8];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0x8];
    /* 23f4 */ u8 mUnk_23f4[0x38];
    /* 242c */ struct Unkov026_020e17d4B *mUnk_242c;
};

struct Unk020a1e78_16 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_02117438_8 {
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

struct Unk02013730_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk0209cb44_7 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

extern struct Unk020a1e78_16 data_020a29a4;
extern u8 data_020bd37c[];

void CMultiPlayQuestResultScene::func_ov026_020e17d4() {
    struct Unk02010668 *v1 =
        func_0200e724((struct Unk0200e724Z *) &mUnk_23f4,
                      *(s32 *) (struct Unkov002_02117438_8 *) func_0205f25c((void *) data_020bd37c, mUnk_23e8) + 0x6b7,
                      1, 0xd, 0, 0, 0, 0, 0, 0);
    mUnk_242c = new CActor();
    mUnk_242c->func_02010668(v1, 0);
    mUnk_242c->func_v5(1, 0);
    mUnk_242c->func_v9(0, -0x20000);
}

void CMultiPlayQuestResultScene::func_ov026_020e19e8() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_23c8; v1++) {
        struct Unk02010668 *v2;

        v2 = func_0200e724((struct Unk0200e724Z *) &mUnk_23f4,
                           mUnk_23cc.mUnk_00.mUnk_00[mUnk_2460[v1]] == 0 ? 0x6a1 : 0x6ac, 0x20, 0x2c, 0, 0, 0, 0, 0, 0);
        mUnk_2430[v1] = new CActor();
        mUnk_2430[v1]->func_02010668(v2, 0);
        mUnk_2430[v1]->func_v5(0x20, 0);
        mUnk_2430[v1]->func_v9(mUnk_2440[v1 * 2] << 0xc, mUnk_2440[v1 * 2 + 1] << 0xc);
        mUnk_2430[v1]->mUnk_148.mUnk_21 = mUnk_2460[v1];
        while (mUnk_2430[v1]->func_ov026_020e19e8_inline()) {
            mUnk_2430[v1]->func_v2(1);
        }
    }
}

void CMultiPlayQuestResultScene::func_ov026_020e1cc4(s32 a1, s32 a2, s32 a3) {
    if (a1 == 0x12) {
        mUnk_25e0 = 0;
    }
    if (a2 != 0) {
        mUnk_25c4 = a1;
        mUnk_25c0 = 0x17;
        mUnk_25dc = a3;
    } else {
        mUnk_25c4 = 0x19;
        mUnk_25c0 = a1;
        mUnk_25dc = 0;
    }
    mUnk_25d8 = 0;
}

void func_ov026_020e1d1c(s32 a0) {
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 1, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 6, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 7, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 8, 3, 0x1000115, -1, -1);
}

void func_ov026_020e1dcc(void *a0) {}

struct Unkov026_020e1dd0 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x48];
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ u8 pad_23e8[0x4];
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ u8 pad_23f0[0x1e4];
    /* 25d4 */ s32 mUnk_25d4;
};

struct Unkov026_020d14a8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

static inline s32 sel(s32 a, s32 i) {
    return a - 3 == i;
}
void func_ov026_020e1dd0(struct Unkov026_020e1dd0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov026_020d14a8 *v4;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_23ec;
        if (sel(v2, v1) != 0) {
            v3 = v2 == 6 ? 0x30 : 0x40;
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, v1 + 0x1d, 1);
            v4 = ((struct Unkov026_020d14a8 * (*) (...)) _Znwm)(0x34);
            if (v4) {
                v4 = (struct Unkov026_020d14a8 *) func_ov026_020d14a8(
                    (struct Unkov026_020d14a8_2 *) v4, (s32) a0->mUnk_10, (s32) 0, (s32) (v1 + 0x1d), (s32) 0xa,
                    (s32) 0x3fc00000, (s32) v3, (s32) 0x38, (s32) 0);
            }
            a0->mUnk_25d4 = (int) (v4);
        } else {
            func_02016d6c((struct Unk02016c84Y *) a0->mUnk_10, 0, v1 + 0x1d, 0);
        }
    }
    func_02016750(
        (struct Unk02016750 *) a0->mUnk_10, 0, 1,
        (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f5, a0->mUnk_23e4), 0, 0,
        0xb, 0, 0);
}

s32 CMultiPlayQuestResultScene::func_v2() {
    s32 v1;

    v1 = CMultiPlayMenuScene::func_v2();
    func_02017f4c((struct Unk02017f7cY *) mUnk_23c4, 0x1000);
    return v1;
}

struct Unkov026_020e1f00Z {
    /* 0000 */ s32 pad_00[2289];
    /* 23c4 */ s32 mUnk_23c4;
};

void func_ov026_020e1f00(struct Unkov026_020e1f00Z *a0) {
    ((CMultiPlayMenuScene *) a0)->CMultiPlayMenuScene::func_v5();
    func_0201831c(a0->mUnk_23c4);
}

struct Unkov026_020e1f1c {
    /* 0000 */ u8 pad_00[0x23c4];
    /* 23c4 */ struct Unk02018320 *mUnk_23c4;
};

void func_ov026_020e1f1c(struct Unkov026_020e1f1c *a0, s32 a1) {
    ((CMultiPlayMenuScene *) a0)->CMultiPlayMenuScene::func_v7(a1);
    func_02018320((struct Unk02018320_2 *) a0->mUnk_23c4);
}
