#include "unk_plain_types.h"
#include "ov026/code_020de1a8.h"
#include "ov026/code_020dc6d0.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "os_reset.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "code_02079d64.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02009e6c.h"
#include "main/code_0205dd9c.h"
#include "ov026/code_020df074.h"
#include "main/code_0205c000.h"
#include "ov026/code_020dfd28.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov026/code_020e08a0.h"
#include "ov016/code_020d0b0c.h"
#include "registers.h"
#include "main/code_0200148c.h"
#include "ov026/code_020e12f0.h"
#include "ov026/code_020e1f38.h"
#include "ov026/code_020e2a08_ov026.h"
#include "main/code_0201ab68.h"

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);

struct Unkov026_020df464Y {
    /* 0000 */ s32 pad_00[1725];
    /* 1af4 */ s32 mUnk_1af4[1];
    /* 1af8 */ s32 mUnk_1af8[176];
    /* 1db8 */ s32 mUnk_1db8[1];
    /* 1dbc */ s32 mUnk_1dbc[1];
};

struct Unkov026_020dfd88Z {
    /* 0000 */ s32 pad_00[2289];
    /* 23c4 */ s32 mUnk_23c4;
};

s32 func_020624e4(...);
s32 func_020445fc(...);
s32 func_ov026_020e0d40(...);

typedef s32 (*FN)(...);

s32 func_ov026_020defc4(...);

s32 func_ov026_020df794(...);

s32 func_ov026_020df208(...);
s32 func_ov026_020e0d40(...);
s32 func_ov026_020df074(...);
s32 func_ov026_020df6a0(...);
s32 func_ov026_020df740(...);

void CMultiPlayQuestFailureScene::func_v3() {
    CMultiPlayMenuScene::func_v3();
    func_020182e8((u8 *) mUnk_23c4);
    if (mUnk_2508 == 0) {
        return;
    }
    G3X_Reset();
    void *v1 = &data_020ab4a0;
    func_0200ce88((Unk0200ce64 *) v1);
    func_0200cf88((Unk0200ce64 *) v1);
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_24f0[i]) {
            mUnk_24f0[i]->mUnk_13c = mUnk_2500;
            mUnk_24f0[i]->func_v3();
        }
    }
    func_0200cef8((Unk0200ce64 *) v1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestFailureScene::func_ov026_020e0d40(s32 a1) {
    mUnk_244c = a1;
    mUnk_2450 = 0;
}

CMultiPlayQuestResultScene::CMultiPlayQuestResultScene()
    : CMultiPlayMenuScene(1), mUnk_23c4(0), mUnk_23c8(0), mUnk_23dc(0), mUnk_23e0(0), mUnk_23e4(0), mUnk_23e8(1),
      mUnk_23ec(6), mUnk_23f0(0), mUnk_242c(0) {
    CMultiPlayQuestResultScene *self = this;

    mUnk_25c0 = 0x19;
    mUnk_25c4 = 0x19;
    mUnk_25c8 = 0;
    mUnk_25cc = 0;
    mUnk_25d0 = 0;
    mUnk_25d4 = 0;
    mUnk_25d8 = 0;
    mUnk_25dc = 0;
    mUnk_25e0 = 0;
    MI_CpuFill8(mUnk_2430, 0, 0x10);
    MI_CpuFill8(mUnk_2440, 0, 0x20);
    MI_CpuFill8(mUnk_2460, 0, 0x10);
    self->mUnk_2440[0] = -0x28;
    self->mUnk_2440[1] = -0xa;
    self->mUnk_2440[2] = 0x28;
    self->mUnk_2440[3] = -0xa;
    self->mUnk_2440[4] = -0x48;
    self->mUnk_2440[5] = -0x1a;
    self->mUnk_2440[6] = 0x48;
    self->mUnk_2440[7] = -0x1a;
}

CMultiPlayQuestResultScene::~CMultiPlayQuestResultScene() {}

void func_ov026_020e0f3c(Unkov026_020e0f3c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if ((a1 & (1 << v2)) != 0) {
            a0->mUnk_2460[v1] = v2;
            v1++;
        }
    }
    a0->mUnk_23c8 = v1;
    func_ov026_020de3ac(&a0->mUnk_2484, a2);
}

void CMultiPlayQuestResultScene::func_ov026_020e0f8c(struct Unkov026_020d201c a1) {
    mUnk_23cc.mUnk_00 = a1.mUnk_00;
}

void CMultiPlayQuestResultScene::func_ov026_020e0fac(s32 a1) {
    mUnk_23dc = a1;
    if (a1 < 0) {
        mUnk_23dc = 0;
    }
}

void CMultiPlayQuestResultScene::func_ov026_020e0fc4(s32 a1) {
    mUnk_23e0 = a1;
    if (a1 < 0) {
        mUnk_23e0 = 0;
    }
}

void CMultiPlayQuestResultScene::func_ov026_020e0fdc(s32 a1) {
    mUnk_23e4 = a1;
    if (a1 < 0) {
        mUnk_23e4 = 1;
    }
}

void CMultiPlayQuestResultScene::func_ov026_020e0ff4(s32 a1) {
    mUnk_23ec = a1;
    if (a1 >= 3 && a1 <= 6) {
        return;
    }
    mUnk_23ec = 3;
}

void CMultiPlayQuestResultScene::func_ov026_020e101c(s32 a1) {
    mUnk_23e8 = a1;
    if (a1 < 0) {
        mUnk_23e8 = 0x2a4;
    }
}

void CMultiPlayQuestResultScene::func_ov026_020e1034(s32 a1) {
    func_ov026_020de398((Unkov026_020de398 *) &mUnk_2484, a1);
}

struct Unkov026_020e1048Z {
    /* 00 */ s32 pad_00[16];
};

struct Unkov026_020e1048Y {
    /* 00 */ struct Unkov026_020e1048Z mUnk_00;
};

void func_ov026_020e1048(s32 a0, struct Unkov026_020e1048Y a1) {
    func_ov026_020de35c((Unkov026_020de35cY *) (a0 + 0x2484), *(Unkov026_020de35cX *) &a1);
}

void CMultiPlayQuestResultScene::func_ov026_020e10a4(s32 a1) {
    mUnk_23f0 = a1;
    if (a1 < 0 || a1 >= 0x2710) {
        mUnk_23f0 = 0;
    }
    mUnk_253c.func_ov026_020df85c(mUnk_23f0);
}

void CMultiPlayQuestResultScene::func_v18() {
    struct UnkS32x8 b28;
    struct Unk02009e6c b0;

    func_02009e34(&b28);
    func_02009e64(&b28, 4);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0;
    b0.mUnk_0c = 3;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_02009e64(&b28, 5);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 3;
    b0.mUnk_08 = 1;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_02009e64(&b28, 6);
    b0.mUnk_10 = 0;
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 3;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_02009e64(&b28, 7);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 4;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_02009e60((u8 *) &b28);
}

void CMultiPlayQuestResultScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void CMultiPlayQuestResultScene::func_v16() {
    data_020aa7a0.func_02009dd0(1);
    data_020aa7a0.func_02009de4(0x60);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
}

void CMultiPlayQuestResultScene::func_v21() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1d00;
}

void CMultiPlayQuestResultScene::func_v19() {
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
}

s32 func_ov026_020defc4(...);

s32 _Znwm(...);

void CMultiPlayQuestResultScene::func_v22() {
    CMultiPlayQuestResultScene *a0 = this;
    class UnkStruct_02016094 *v1;
    class CAnimatedDoubleDigitCounter *v2;
    s32 v3;
    class CAnimatedTimeCounter *v4;

    v1 = new UnkStruct_02016094();
    a0->mUnk_23c4 = v1;
    a0->mUnk_23c4->func_0201620c(1, 0);
    a0->func_020624e4(0xd1);
    a0->mUnk_2398->func_0200910c(0x100010c);
    a0->mUnk_2398->func_0200910c(0x10000f5);
    a0->mUnk_2398->func_0200910c(0x10000f6);
    a0->mUnk_10.func_02018354(0, func_02062760(a0->mUnk_23e4) + 0x138d, 0x4500, 0x4800, 0, 1, 0);
    (&a0->mUnk_253c)
        ->func_ov026_020ded98(a0, a0->mUnk_23c4, 1);
    a0->func_ov026_020e1730();
    func_ov026_020e1d1c((s32) a0);
    func_ov026_020e1dcc(a0);
    a0->func_ov026_020e1dd0();
    v2 = new CAnimatedDoubleDigitCounter((s32) &a0->mUnk_10, 0, 0x14, 0x15, 0, a0->mUnk_23e0, 0x3c);
    a0->mUnk_25c8 = v2;
    v3 =
        (s32) new CAnimatedQuadrupleDigitCounter((s32) &a0->mUnk_10, 0, 0x19, 0x1a, 0x1b, 0x1c, 0, a0->mUnk_23f0, 0x3c);
    a0->mUnk_25cc = (CAnimatedQuadrupleDigitCounter *) v3;
    v4 = new CAnimatedTimeCounter(&a0->mUnk_10, 0, 0xc, 0xd, 0, 0xf, 0x10, 0, a0->mUnk_23dc, 0x3c);
    a0->mUnk_25d0 = v4;
    a0->mUnk_10.func_02016d6c(0, 0, 0);
    a0->mUnk_253c.func_ov026_020df794(0, 1);
    a0->mUnk_10.func_02016d6c(0, 0xe, 0);
    a0->mUnk_25c8->func_ov026_020d070c(0);
    a0->mUnk_25cc->func_ov026_020d0c50(0);
    a0->mUnk_25d0->func_ov026_020d1478(0);
    if (a0->mUnk_23c8 > 1) {
        a0->func_02062400(0, 0xb, 0);
    } else {
        a0->mUnk_10.func_02016d6c(0, 0xb, 0);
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
    mUnk_23f4.func_0200e588();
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
    mUnk_23c4->func_02017d5c();
    if (mUnk_23c4 != NULL) {
        delete mUnk_23c4;
        mUnk_23c4 = NULL;
    }
}

void CMultiPlayQuestResultScene::func_ov026_020e1730() {
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    mUnk_2470.mUnk_00.mUnk_00 = 0;
    mUnk_2470.mUnk_00.mUnk_04 = 0;
    data_020ab4a0.func_0200cee4((struct Unk0200d0a8 *) &mUnk_2470);
    mUnk_23f4.func_0200e4f0(4);
    func_ov026_020e17d4();
    func_ov026_020e19e8();
}

void CMultiPlayQuestResultScene::func_ov026_020e17d4() {
    struct Unk02010668 *v1 =
        mUnk_23f4.func_0200e724(*(s32 *) data_020bd37c.func_0205f25c(mUnk_23e8) + 0x6b7, 1,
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

        v2 = mUnk_23f4.func_0200e724(mUnk_23cc.mUnk_00.mUnk_00[mUnk_2460[v1]] == 0 ? 0x6a1 : 0x6ac, 0x20, 0x2c, 0, 0, 0, 0, 0, 0);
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
    ((UnkStruct_02016094 *) (a0 + 0x10))->func_02016704(0, 1, 0, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) (a0 + 0x10))->func_02016704(0, 6, 1, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) (a0 + 0x10))->func_02016704(0, 7, 2, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) (a0 + 0x10))->func_02016704(0, 8, 3, 0x1000115, -1, -1);
}

void func_ov026_020e1dcc(void *a0) {}

struct Unkov026_020e1dd0 {
    /* 0000 */ u8 pad_00[0x10];
    /* 10 */ class UnkStruct_02016094 mUnk_10;
    /* 2398 */ class UnkStruct_020aa770 *mUnk_2398;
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
            a0->mUnk_10.func_02016d6c(0, v1 + 0x1d, 1);
            v4 = ((CButtonStamper * (*) (...)) _Znwm)(0x34);
            if (v4) {
                v4 = v4
                         ->func_ov026_020d14a8((s32) &a0->mUnk_10, 0, v1 + 0x1d, 0xa,
                                               0x3fc00000, v3, 0x38, 0);
            }
            a0->mUnk_25d4 = (int) (v4);
        } else {
            a0->mUnk_10.func_02016d6c(0, v1 + 0x1d, 0);
        }
    }
    (&a0->mUnk_10)
        ->func_02016750(0, 1,
                        (void *) (s32) a0->mUnk_2398->func_0200918c(0x10000f5, a0->mUnk_23e4),
                        0, 0, 0xb, 0, 0);
}

s32 CMultiPlayQuestResultScene::func_v2() {
    s32 v1;

    v1 = CMultiPlayMenuScene::func_v2();
    mUnk_23c4->func_02017f4c(0x1000);
    return v1;
}

void CMultiPlayQuestResultScene::func_v5() {
    CMultiPlayQuestResultScene *a0 = this;
    a0->CMultiPlayMenuScene::func_v5();
    a0->mUnk_23c4->func_0201831c();
}

void CMultiPlayQuestResultScene::func_v7(s32 a1) {
    this->CMultiPlayMenuScene::func_v7(a1);
    mUnk_23c4->func_02018320();
}

static inline u16 func_ov026_020e1f38_inline(CPadKey *a, u16 b) {
    return a->mUnk_06 & b;
}

static inline UnkStruct_02016094 *func_ov026_020e1f38_inline2(CMultiPlayQuestResultScene *a) {
    return &a->mUnk_10;
}

void CMultiPlayQuestResultScene::func_v24() {
    if (mUnk_242c != NULL) {
        mUnk_242c->func_v2(1);
    }

    if (mUnk_25e0 != 0) {
        CPadKey *a = gChapterProgress.func_0200148c();
        CTouchPanel *b = gGameData.func_02001d9c();
        if (func_ov026_020e1f38_inline(a, 1) || b->mUnk_0c != 0) {
            func_ov026_020e1cc4(19, 0, 0);
            mUnk_25e0 = 0;
        }
    }

    switch (mUnk_25c0) {
        case 0:
            func_020624d0(1);
            func_02062474(54, 53);
            mUnk_25e0 = 0;
            func_ov026_020e1f38_inline2(this)->func_02016878(0, 6, 0);
            func_ov026_020e1f38_inline2(this)->func_02016878(0, 7, 0);
            func_ov026_020e1f38_inline2(this)->func_02016878(0, 8, 0);
            func_ov026_020e1f38_inline2(this)->func_02016d6c(0, 14, 0);
            mUnk_253c.func_ov026_020df284();
            mUnk_25c8->func_ov026_020d101c();
            mUnk_25c8->func_ov026_020d070c(0);
            mUnk_25cc->func_ov026_020d1180();
            mUnk_25cc->func_ov026_020d0c50(0);
            mUnk_25d0->func_ov026_020d1420();
            mUnk_25d0->func_ov026_020d1478(0);
            func_ov026_020e1f38_inline2(this)->func_02016dfc(0, 0, 1);
            func_ov026_020e1f38_inline2(this)->func_02016d6c(0, 0, 0);
            GX_SetVisiblePlane(0x1d);
            mUnk_253c.func_ov026_020df794(0, 1);
            mUnk_25d4->func_ov026_020d1674();
            func_ov026_020e1cc4(4, 0, 0);
            break;
        case 1:
            func_ov026_020e1f38_inline2(this)->func_02016d6c(0, 0, 1);
            func_ov026_020e1f38_inline2(this)->func_02016e8c(0, 0);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 0, 16);
            GX_SetVisiblePlane(0x1f);
            func_ov026_020e1cc4(2, 0, 0);
            break;
        case 2:
            if (mUnk_25d8 >= 10) {
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 16, 0);
                func_ov026_020e1cc4(3, 0, 0);
            } else {
                s32 a = mUnk_25d8 * 16 / 10;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, a, 16 - a);
                mUnk_25d8++;
            }
            break;
        case 3:
            if (mUnk_25d8 >= 30) {
                func_ov026_020e1f38_inline2(this)->func_02016d6c(0, 0, 0);
                func_ov026_020e1f38_inline2(this)->func_02016ed0(0, 0);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 0, 16);
                func_ov026_020e1cc4(5, 0, 0);
            } else {
                s32 a = mUnk_25d8 * 16 / 30;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 16 - a, a);
                mUnk_25d8++;
            }
            break;
        case 4:
            func_ov026_020e1cc4(1, 0, 0);
            break;
        case 5:
            mUnk_25e0 = 1;
            func_ov026_020e2a08();
            func_ov026_020e1cc4(6, 0, 0);
            func_020624f8(0x156);
            break;
        case 6:
            if (mUnk_25d0->func_ov026_020d1418()) {
                func_0206250c(0x156);
                func_ov026_020e1cc4(11, 1, 15);
            } else {
                mUnk_25d0->func_ov026_020d133c();
            }
            break;
        case 7:
            func_ov026_020e2a84();
            func_ov026_020e1cc4(8, 0, 0);
            func_020624f8(0x156);
        case 8:
            if (mUnk_25c8->func_ov026_020d1014()) {
                func_0206250c(0x156);
                func_ov026_020e1cc4(9, 1, 10);
            } else {
                mUnk_25c8->func_ov026_020d0fac();
            }
            break;
        case 9:
            func_ov026_020e2aec();
            func_ov026_020e1cc4(10, 0, 0);
            func_020624f8(0x156);
        case 10:
            if (mUnk_25cc->func_ov026_020d1178()) {
                func_0206250c(0x156);
                func_ov026_020e1cc4(16, 1, 10);
            } else {
                mUnk_25cc->func_ov026_020d1110();
            }
            break;
        case 11:
            func_ov026_020e2b54();
            func_ov026_020e1cc4(12, 0, 0);
            break;
        case 12:
            if (mUnk_25d4->func_ov026_020d166c()) {
                func_020624f8(0x158);
                if (mUnk_25d4->func_ov026_020d1720() == 32) {
                    func_ov026_020e1cc4(13, 1, 10);
                } else {
                    func_ov026_020e1cc4(15, 0, 0);
                }
            } else {
                mUnk_25d4->func_ov026_020d1544();
            }
            break;
        case 13:
            func_020624f8(0x174);
            func_ov026_020e1f38_inline2(this)->func_02016c84(0, 32, 1);
            func_ov026_020e1cc4(14, 0, 0);
            break;
        case 14:
            if (mUnk_25d8 < 20) {
                mUnk_25d8++;
            } else {
                func_ov026_020e1f38_inline2(this)->func_02016c84(0, 32, 0);
                func_ov026_020e1cc4(15, 0, 0);
            }
            break;
        case 15:
            func_ov026_020e1cc4(7, 1, 30);
            break;
        case 16:
            if (mUnk_253c.func_ov026_020df074()) {
                func_ov026_020e1cc4(17, 0, 0);
            }
            break;
        case 17:
            mUnk_253c.func_ov026_020df794(1, 1);
            func_ov026_020e1cc4(18, 0, 0);
            break;
        case 18: {
            BOOL a = FALSE;
            CPadKey *b = gChapterProgress.func_0200148c();
            if (mUnk_253c.func_ov026_020df6a0()) {
                a = TRUE;
            } else if (func_ov026_020e1f38_inline(b, 1)) {
                mUnk_253c.func_ov026_020df740();
                a = TRUE;
            }
            if (a) {
                ((&data_020b61b0))->func_02022538(1, 30, 1);
                func_ov026_020e1cc4(20, 0, 0);
            }
            break;
        }
        case 19:
            func_0206250c(0x156);
            func_ov026_020e2a08();
            func_ov026_020e2a84();
            func_ov026_020e2aec();
            func_ov026_020e2b54();
            mUnk_253c.func_ov026_020df794(1, 1);
            mUnk_25c8->func_ov026_020d1040();
            mUnk_25cc->func_ov026_020d11a4();
            mUnk_25d0->func_ov026_020d1458();
            if (mUnk_25d4 != NULL) {
                mUnk_25d4->func_ov026_020d16d8();
            }
            mUnk_253c.func_ov026_020df208();
            func_ov026_020e1cc4(18, 0, 0);
            break;
        case 20:
            if (!data_020b61b0.func_02022664(1)) {
                if (mUnk_23c4 != NULL) {
                    delete mUnk_23c4;
                    mUnk_23c4 = NULL;
                }
                mUnk_23c4 = new UnkStruct_02016094();
                mUnk_23c4->func_0201620c(1, 0);
                mUnk_253c.func_ov026_020defc4();
                mUnk_2484.func_ov026_020de274(mUnk_23c4, mUnk_23ec == 5 || mUnk_23ec == 6);
                mUnk_2484.func_ov026_020dec38(1, func_ov026_020e2b70());
                data_020b61b0.func_020224f0(1, 30, 1);
                func_ov026_020e1cc4(21, 0, 0);
            }
            break;
        case 21:
            if (!data_020b61b0.func_02022664(1)) {
                func_ov026_020e1cc4(22, 0, 0);
            }
            break;
        case 22: {
            BOOL a = FALSE;
            if (func_ov026_020e1f38_inline(gChapterProgress.func_0200148c(), 1)) {
                mUnk_2484.func_ov026_020debf0();
                a = TRUE;
            } else if (mUnk_2484.func_ov026_020deb50()) {
                a = TRUE;
            }
            if (a) {
                func_020624f8(0x16f);
                if (func_ov026_020e2b70()) {
                    if (data_020b99f8 != NULL && data_020b99f8->func_020449d8()) {
                        data_020b874c.mUnk_1194 = 3;
                    }
                    func_v27(40);
                } else {
                    func_v27(-3);
                }
            }
            break;
        }
        case 23:
            if (mUnk_25d8 < mUnk_25dc) {
                mUnk_25d8++;
            } else {
                func_ov026_020e1cc4(mUnk_25c4, 0, 0);
            }
            break;
    }
    if (func_020624bc(88)) {
        return;
    }
    func_02062474(54, 53);
}

s32 _ZN19CMultiPlayMenuScene7func_v3Ev(...);

void CMultiPlayQuestResultScene::func_v3() {
    CRenderer *v1;
    CActor *v2;
    s32 v3;
    CActor *v4;

    _ZN19CMultiPlayMenuScene7func_v3Ev(this);
    mUnk_23c4->func_020182e8();
    G3X_Reset();
    v1 = &data_020ab4a0;
    v1->func_0200ce88();
    v1->func_0200cf88();
    v2 = mUnk_242c;
    if (v2) {
        v2->func_v3();
    }
    for (v3 = 0; v3 < 4; v3++) {
        v4 = mUnk_2430[v3];
        if (v4) {
            v4->func_v3();
        }
    }
    v1->func_0200cef8();
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestResultScene::func_ov026_020e2a08() {
    mUnk_10.func_02016d6c(0, 0xe, 1);
    mUnk_25d0->func_ov026_020d1478(1);
    mUnk_10.func_02016750(0, 6, mUnk_2398->func_0200918c(0x10000f6, 1), 0, 0, 3, 0, 0);
}

void CMultiPlayQuestResultScene::func_ov026_020e2a84() {
    (mUnk_25c8)->func_ov026_020d070c(1);
    mUnk_10.func_02016750(0, 7, mUnk_2398->func_0200918c(0x10000f6, 2), 0, 0, 3, 0, 0);
}

void CMultiPlayQuestResultScene::func_ov026_020e2aec() {
    (mUnk_25cc)->func_ov026_020d0c50(1);
    mUnk_10.func_02016750(0, 8, mUnk_2398->func_0200918c(0x10000f6, 0x11), 0, 0, 3, 0, 0);
}

void CMultiPlayQuestResultScene::func_ov026_020e2b54() {
    mUnk_10.func_02016c84(0, 0x20, 0);
}

class UnkStruct_020422a4;

s32 CMultiPlayQuestResultScene::func_ov026_020e2b70() {
    UnkStruct_020422a4 *v1;

    v1 = (*&data_020b99f8);
    if (mUnk_23c8 > 1 && func_ov026_020de3b4((s32) &mUnk_2484) != 0 && v1 && data_020b874c.mUnk_1194 == 0) {
        return 1;
    }
    return 0;
}

CMultiPlaySealInfo::CMultiPlaySealInfo() : mUnk_04(0) {
    struct UnkS32x2 *v2;
    struct UnkS32x2 *v1;

    v1 = mUnk_20;
    v2 = (UnkS32x2 *) mUnk_60;
    do {
        func_ov026_020d1f9c(v1);
        v1++;
    } while (v1 < v2);
    mUnk_6c = 0;
    mUnk_b0 = 0;
    mUnk_b4 = 3;
    MI_CpuFill8(v2, 0, 0xc);
    MI_CpuFill8(mUnk_70, 0, 0x20);
    MI_CpuFill8(mUnk_90, 0, 0x20);
    mUnk_08 = (Unk020bd31c *) &data_020aa770;
}

CMultiPlaySealInfo::~CMultiPlaySealInfo() {}

void func_ov026_020e2c94(s32 a0) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
}

void CMultiPlaySealInfo::func_ov026_020e2cb0(UnkStruct_02016094 *a1, s32 *a2, s32 a3) {
    s32 v1;
    s32 v2;

    mUnk_04 = a1;
    v1 = 0;
    if (a3 > 0) {
        do {
            v2 = a2[v1];
            mUnk_60[v1] = v2;
            v1++;
        } while (v1 < a3);
    }
    mUnk_6c = a3;
    mUnk_04->func_02018354(1, 0x13b2, 0x3000, 0x1000, 0, 1, 0);
    func_ov026_020e3294();
    func_ov026_020e335c();
    func_ov026_020e34a8();
    G2x_SetBlendAlpha_((vu16 *) 0x4001050, 5, 0xe, 9, 7);
    mUnk_b0 = 1;
}

void func_ov026_020e2d60(CMultiPlaySealInfo *a0) {}

struct UnkS32x2 *CMultiPlaySealInfo::func_ov026_020e2d64() {
    return mUnk_20;
}

void func_ov026_020e2d6c(Unkov026_020e2d6cY *a0, struct Unkov026_020e2d6cX a1) {
    a0->mUnk_20 = a1.mUnk_00;
}

s32 CMultiPlaySealInfo::func_ov026_020e2da8() {
    return 0x1c;
}

void CMultiPlaySealInfo::func_ov026_020e2db0(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v4 = 0;
    v1 = 0x18;
    v2 = 0x38;
    for (v5 = 0; v5 < mUnk_6c; v5++) {
        struct Unkov026_020d1e50Z v6;
        s32 v7;

        v7 = mUnk_60[v5];
        if (mUnk_b0 != 0 || (a1 != mUnk_b4 && (v5 == a1 || v5 == mUnk_b4))) {
            s32 v8 = v5 * 3 + 0xc;

            if (v5 == a1) {
                v8 = v5 * 3 + 0x15;
            }
            for (s32 v9 = 0; v9 < 3; v9++) {
                mUnk_04->func_02016900(1, v8 + v9);
            }
            if (v5 == a1) {
                mUnk_04->func_02016878(1, v5 + 1, 0);
                mUnk_04->func_02016750(1, v5 + 0x1d, data_020b99f8->func_020445fc(v7), 0x20, 1, 0xb, 1, 0);
            } else {
                mUnk_04->func_02016878(1, v5 + 0x1d, 0);
                mUnk_04->func_02016750(1, v5 + 1, data_020b99f8->func_020445fc(v7), 0x20, 1, 0xb, 1, 0);
            }
        }
        func_ov026_020d1fac(&v6, mUnk_20, v7);
        for (v3 = 0; v3 < func_ov026_020d1f34(&v6); v3++) {
            s32 v10;
            s32 v11;
            Unk0205f25c *v12;
            s32 v13;
            s32 v14;

            v10 = func_ov026_020d1f3c(&v6, v3);
            v11 = func_02062858(v10);
            v12 = data_020bd37c.func_0205f25c(v10);
            v13 = v12->mUnk_3c << 2;
            mUnk_04->func_02019218(1, mUnk_70[v4], v13 + 0xe7a, v13 + 0xe79, v13 + 0xe7b, v13 + 0xe7c, 1);
            v14 = v12->mUnk_32 << 2;
            mUnk_04->func_02019218(1, mUnk_90[v4], v14 + 0xe02, v14 + 0xe01, v14 + 0xe03, v14 + 0xe04, -2);
            mUnk_04->func_02016fb8(1, v4 + 4, 1);
            mUnk_04->func_0201734c(1, v4 + 4, v1, v2);
            mUnk_04->func_02016fb8(1, v4 + 0xc, 1);
            mUnk_04->func_0201734c(1, v4 + 0xc, v1 + 0x18, v2);
            mUnk_04->func_02016d6c(1, v4 + 0x14, data_020bd32c.func_0205dff8(v11) == 0);
            mUnk_04->func_0201734c(1, v4 + 0x14, v1 + 0x10, v2 + 4);
            if (v5 == a1) {
                mUnk_04->func_02017090(1, v4 + 4);
                mUnk_04->func_02017090(1, v4 + 0xc);
                mUnk_04->func_02016ed0(1, v4 + 0x14);
            } else {
                mUnk_04->func_0201704c(1, v4 + 4);
                mUnk_04->func_0201704c(1, v4 + 0xc);
                mUnk_04->func_02016e8c(1, v4 + 0x14);
            }
            func_ov026_020e3550(v7, v1 / 8, v2 / 8);
            v4++;
            v2 += 0x10;
        }
        v1 += 0x50;
        v2 = 0x38;
    }
    for (; v4 < 8; v4++) {
        mUnk_04->func_02016fb8(1, v4 + 4, 0);
        mUnk_04->func_02016fb8(1, v4 + 0xc, 0);
        mUnk_04->func_02016d6c(1, v4 + 0x14, 0);
    }
    mUnk_b4 = a1;
    mUnk_b0 = 0;
}

void CMultiPlaySealInfo::func_ov026_020e3220() {
    s32 v1;

    func_ov026_020e3504();
    for (v1 = 0; v1 < 8; v1++) {
        mUnk_04->func_02016fb8(1, v1 + 4, 0);
        mUnk_04->func_02016fb8(1, v1 + 0xc, 0);
        mUnk_04->func_02016d6c(1, v1 + 0x14, 0);
    }
}

s32 func_020445fc(...);

void CMultiPlaySealInfo::func_ov026_020e3294() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = 0;
    mUnk_04->func_02016704(1, v1++, 0, 0x1000115, -1, -1);
    for (v2 = 0; v2 < 3; v2++) {
        mUnk_04->func_02016704(1, v2 + 0x1d, v1++, 0x1000115, -1, -1);
    }
    v3 = 0;
    for (v4 = 0; v4 < 3; v4++) {
        mUnk_04->func_02016704(1, v4 + 1, v3++, 0x1000115, -1, -1);
    }
}

void CMultiPlaySealInfo::func_ov026_020e335c() {
    s32 i;
    s32 j;

    for (i = 0, j = 0; i < 8; i++) {
        mUnk_70[i] = mUnk_04->func_02018cb0(1, j + 0xe7a, j + 0xe79, j + 0xe7b, j + 0xe7c, 1, 1);
        mUnk_04->func_02016f68(1, i + 4, mUnk_70[i], 0);
        mUnk_04->func_02016fb8(1, i + 4, 0);
        j += 4;
    }
    for (i = 0, j = 0; i < 8; i++) {
        mUnk_90[i] = mUnk_04->func_02018cb0(1, j + 0xe02, j + 0xe01, j + 0xe03, j + 0xe04, i == 0 ? 2 : -2, 1);
        mUnk_04->func_02016f68(1, i + 0xc, mUnk_90[i], 0);
        mUnk_04->func_02016fb8(1, i + 0xc, 0);
        j += 4;
    }
}

void CMultiPlaySealInfo::func_ov026_020e34a8() {
    mUnk_04->func_02016750(1, 0, ((UnkStruct_020aa770 *) mUnk_08)->func_0200918c(0x10000f6, 6), 0x38, 6,
                           3, 1, 0);
}

void CMultiPlaySealInfo::func_ov026_020e3504() {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (mUnk_6c <= 0) {
        return;
    }
    do {
        v2 = mUnk_60[v1] * 3;
        mUnk_04->func_02016900(1, v2 + v1);
        v1++;
    } while (v1 < mUnk_6c);
}

void CMultiPlaySealInfo::func_ov026_020e3550(s32 a1, u16 a2, u16 a3) {
    s32 a0 = (s32) this;
    u16 v1;

    v1 = ((a1 << 1) + 0x18);
    func_0201b470((Unk0201b470 *) (a0 + 0xc), 1, 3, 0, v1, 6, 2, a2, a3);
    func_0201b5a8((Unk0201b5a8 *) (a0 + 0xc));
}
