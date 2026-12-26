#include "ov026/code_020e12f0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02016d6c.h"
#include "ov026/code_020df074.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020de1a8.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02011414.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205f000.h"
#include "registers.h"

void *func_0205f25c(void *a0, s32 a1);

s32 func_ov026_020defc4(...);

s32 _Znwm(...);

void CMultiPlayQuestResultScene::func_v22() {
    CMultiPlayQuestResultScene *a0 = this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (s32) new UnkStruct_02016094();
    a0->mUnk_23c4 = (UnkStruct_02016094 *) v1;
    ((UnkStruct_02016094 *) a0->mUnk_23c4)->func_0201620c(1, 0);
    ((CMultiPlayMenuScene *) a0)->func_020624e4(0xd1);
    func_0200910c((void *) a0->mUnk_2398, 0x100010c);
    func_0200910c((void *) a0->mUnk_2398, 0x10000f5);
    func_0200910c((void *) a0->mUnk_2398, 0x10000f6);
    func_02018354((struct Unk02018354Y_2 *) &a0->mUnk_10, 0, func_02062760(a0->mUnk_23e4) + 0x138d, 0x4500, 0x4800, 0,
                  1, 0);
    ((CMultiPlayQuestExperience *) &a0->mUnk_253c)
        ->func_ov026_020ded98((void *) a0, (UnkStruct_02016094 *) a0->mUnk_23c4, 1);
    ((CMultiPlayQuestResultScene *) a0)->func_ov026_020e1730();
    func_ov026_020e1d1c((s32) a0);
    func_ov026_020e1dcc((void *) a0);
    ((CMultiPlayQuestResultScene *) a0)->func_ov026_020e1dd0();
    v2 = (s32) new CAnimatedDoubleDigitCounter((s32) &a0->mUnk_10, 0, 0x14, 0x15, 0, a0->mUnk_23e0, 0x3c);
    a0->mUnk_25c8 = (CAnimatedDoubleDigitCounter *) v2;
    v3 =
        (s32) new CAnimatedQuadrupleDigitCounter((s32) &a0->mUnk_10, 0, 0x19, 0x1a, 0x1b, 0x1c, 0, a0->mUnk_23f0, 0x3c);
    a0->mUnk_25cc = (CAnimatedQuadrupleDigitCounter *) v3;
    v4 = (s32) new CAnimatedTimeCounter(&a0->mUnk_10, 0, 0xc, 0xd, 0, 0xf, 0x10, 0, a0->mUnk_23dc, 0x3c);
    a0->mUnk_25d0 = (CAnimatedTimeCounter *) v4;
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0, 0);
    ((CMultiPlayQuestExperience *) &a0->mUnk_253c)->func_ov026_020df794(0, 1);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xe, 0);
    ((CDoubleDigitCounter *) a0->mUnk_25c8)->func_ov026_020d070c(0);
    ((CQuadrupleDigitCounter *) a0->mUnk_25cc)->func_ov026_020d0c50(0);
    ((CAnimatedTimeCounter *) a0->mUnk_25d0)->func_ov026_020d1478(0);
    if (a0->mUnk_23c8 > 1) {
        ((CMultiPlayMenuScene *) a0)->func_02062400(0, 0xb, 0);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xb, 0);
    }
    a0->func_ov026_020e1cc4(0, 0, 0);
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
    ((UnkStruct_02016094 *) mUnk_23c4)->func_02017d5c();
    if (mUnk_23c4 != NULL) {
        delete mUnk_23c4;
        mUnk_23c4 = NULL;
    }
}

void CMultiPlayQuestResultScene::func_ov026_020e1730() {
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    mUnk_2470.mUnk_00 = 0;
    mUnk_2470.mUnk_04 = 0;
    data_020ab4a0.func_0200cee4((struct Unk0200d0a8 *) &mUnk_2470);
    func_0200e4f0((struct Unk0200e724Z *) &mUnk_23f4, 4);
    func_ov026_020e17d4();
    func_ov026_020e19e8();
}

void CMultiPlayQuestResultScene::func_ov026_020e17d4() {
    struct Unk02010668 *v1 =
        func_0200e724((struct Unk0200e724Z *) &mUnk_23f4, *(s32 *) func_0205f25c(&data_020bd37c, mUnk_23e8) + 0x6b7, 1,
                      0xd, 0, 0, 0, 0, 0, 0);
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

static inline s32 sel(s32 a, s32 i) {
    return a - 3 == i;
}
void CMultiPlayQuestResultScene::func_ov026_020e1dd0() {
    struct Unkov026_020e1dd0 *a0 = (struct Unkov026_020e1dd0 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    CButtonStamper *v4;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_23ec;
        if (sel(v2, v1) != 0) {
            v3 = v2 == 6 ? 0x30 : 0x40;
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, v1 + 0x1d, 1);
            v4 = ((CButtonStamper * (*) (...)) _Znwm)(0x34);
            if (v4) {
                v4 = (CButtonStamper *) ((CButtonStamper *) v4)
                         ->func_ov026_020d14a8((s32) &a0->mUnk_10, (s32) 0, (s32) (v1 + 0x1d), (s32) 0xa,
                                               (s32) 0x3fc00000, (s32) v3, (s32) 0x38, (s32) 0);
            }
            a0->mUnk_25d4 = (int) (v4);
        } else {
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, v1 + 0x1d, 0);
        }
    }
    func_02016750(
        (struct Unk02016750 *) &a0->mUnk_10, 0, 1,
        (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f5, a0->mUnk_23e4), 0, 0,
        0xb, 0, 0);
}

s32 CMultiPlayQuestResultScene::func_v2() {
    s32 v1;

    v1 = CMultiPlayMenuScene::func_v2();
    func_02017f4c((struct Unk02017f7cY *) mUnk_23c4, 0x1000);
    return v1;
}

void CMultiPlayQuestResultScene::func_v5() {
    CMultiPlayQuestResultScene *a0 = this;
    ((CMultiPlayMenuScene *) a0)->CMultiPlayMenuScene::func_v5();
    func_0201831c((s32) a0->mUnk_23c4);
}

void CMultiPlayQuestResultScene::func_v7(s32 a1) {
    ((CMultiPlayMenuScene *) this)->CMultiPlayMenuScene::func_v7(a1);
    func_02018320((struct Unk02018320_2 *) mUnk_23c4);
}
