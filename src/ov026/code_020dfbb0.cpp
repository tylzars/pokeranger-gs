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

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);

struct Unkov026_020df464Y {
    /* 0000 */ s32 pad_00[1725];
    /* 1af4 */ s32 mUnk_1af4[1];
    /* 1af8 */ s32 mUnk_1af8[176];
    /* 1db8 */ s32 mUnk_1db8[1];
    /* 1dbc */ s32 mUnk_1dbc[1];
};

CMultiPlayQuestFailureScene::CMultiPlayQuestFailureScene()
    : CMultiPlayMenuScene(1), mUnk_23c4(0), mUnk_244c(0xb), mUnk_2450(0), mUnk_2454(0), mUnk_2458(0) {
    mUnk_2500 = 0;
    mUnk_2504 = 0;
    mUnk_2508 = 0;
    MI_CpuFill8(mUnk_24f0, 0, 0x10);
    MI_CpuFill8(mUnk_245c, 0, 0x10);
    MI_CpuFill8(mUnk_246c, 0, 0x28);
    mUnk_246c[0] = 0;
    mUnk_2470[0] = -0x18;
    mUnk_2470[1] = -mUnk_2470[0];
    mUnk_2478[0] = -0x30;
    mUnk_2478[1] = 0;
    mUnk_2478[2] = -mUnk_2478[0];
    mUnk_2484[0] = -0x48;
    mUnk_2484[1] = -0x18;
    mUnk_2484[2] = -mUnk_2484[1];
    mUnk_2484[3] = -mUnk_2484[0];
}

CMultiPlayQuestFailureScene::~CMultiPlayQuestFailureScene() {}

s32 CMultiPlayQuestFailureScene::func_v2() {
    s32 v1;

    v1 = CMultiPlayMenuScene::func_v2();
    mUnk_23c4->func_02017f4c(0x1000);
    return v1;
}

struct Unkov026_020dfd88Z {
    /* 0000 */ s32 pad_00[2289];
    /* 23c4 */ s32 mUnk_23c4;
};

void CMultiPlayQuestFailureScene::func_v5() {
    struct Unkov026_020dfd88Z *a0 = (struct Unkov026_020dfd88Z *) this;
    ((CMultiPlayMenuScene *) a0)->CMultiPlayMenuScene::func_v5();
    ((UnkStruct_02016094 *) a0->mUnk_23c4)->func_0201831c();
}

void CMultiPlayQuestFailureScene::func_v7(s32 a1) {
    this->CMultiPlayMenuScene::func_v7(a1);
    mUnk_23c4->func_02018320();
}

void CMultiPlayQuestFailureScene::func_ov026_020dfdc0(s32 a1) {
    mUnk_2454 = a1;
    if (a1 < 0) {
        mUnk_2454 = 1;
    }
}

void func_ov026_020dfdd8(struct Unkov026_020dfdd8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if ((a1 & (1 << v2)) != 0) {
            a0->mUnk_245c[v1] = v2;
            v1++;
        }
    }
    a0->mUnk_2458 = v1;
}

void CMultiPlayQuestFailureScene::func_ov026_020dfe18(struct Unkov026_020d201c a1) {
    mUnk_2494.mUnk_00 = a1.mUnk_00;
}

void CMultiPlayQuestFailureScene::func_ov026_020dfe38(s32 a1) {
    if (a1 < 0 || a1 >= 0x2710) {
        a1 = 0;
    }
    mUnk_23c8.func_ov026_020df85c(a1);
}

void CMultiPlayQuestFailureScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void CMultiPlayQuestFailureScene::func_v16() {
    data_020aa7a0.func_02009dd0(1);
    data_020aa7a0.func_02009de4(0x60);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(8);
    GXS_SetOBJVRamModeChar(0x10);
}

void CMultiPlayQuestFailureScene::func_v21() {
    GXS_SetVisiblePlane(0x18);
}

static inline BOOL func_ov026_020dff28_inline(u32 a) {
    return a <= 3;
}

static inline BOOL func_ov026_020dff28_inline2(u32 a) {
    return a == 4;
}

static inline BOOL func_ov026_020dff28_inline3(u32 a) {
    return a >= 5 && a <= 8;
}

static inline BOOL func_ov026_020dff28_inline4(u32 a) {
    return a == 9;
}

void CMultiPlayQuestFailureScene::func_v22() {
    UnkStruct_020422a4 *v1;
    s32 v2;

    func_020624e4(0xd1);
    mUnk_2398->func_0200910c(0x10000f6);
    mUnk_2398->func_0200910c(0x10000ef);
    mUnk_10.func_02018354(1, 0x13ae, 0x3000, 0x4000, 0, 1, 0);
    mUnk_10.func_02016704(1, 0, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(1, 1, 1, 0x1000115, -1, -1);
    mUnk_10.func_02016704(1, 3, 2, 0x1000115, -1, -1);
    v1 = data_020b99f8;
    v2 = data_020b874c.mUnk_116f;
    if (v2 == 0xa) {
        mUnk_10.func_02016750(1, 0, mUnk_2398->func_0200918c(0x10000ef, 0x1c), 0, 0, 1, 0, 0);
        mUnk_10.func_02016750(1, 1, mUnk_2398->func_0200918c(0x10000ef, 0x1d), 0, 0, 1, 0, 0);
    } else {
        if (v2 == 4 || v2 == 9) {
            mUnk_10.func_02016750(1, 1, mUnk_2398->func_0200918c(0x10000ef, 3), 0, 0, 1, 0, 0);
        } else {
            s32 v3;
            char *v4;
            const char *v5;
            char b1[40];

            v3 = v2;
            if (v2 >= 5 && v2 <= 8) {
                v3 = v2 - 5;
            }
            v4 = v1->func_020445fc(v3);
            v5 = mUnk_2398->func_0200918c(0x10000ef, 1);
            switch (data_020bd32c.func_0205eb40()) {
                case 2:
                case 4:
                case 5:
                    OS_SPrintf(b1, "%s%s%s", v5, " ", v4);
                    break;
                default:
                    OS_SPrintf(b1, "%s%s%s", v4, " ", v5);
                    break;
            }
            mUnk_10.func_02016750(1, 0, b1, 0, 0, 1, 0, 0);
            mUnk_10.func_02016750(1, 1, mUnk_2398->func_0200918c(0x10000ef, 2), 0, 0, 1, 0, 0);
        }
        BOOL v6 = func_ov026_020dff28_inline(v2);
        BOOL v7 = func_ov026_020dff28_inline2(v2);
        BOOL v8 = func_ov026_020dff28_inline3(v2);
        BOOL v9 = func_ov026_020dff28_inline4(v2);
        s32 v10 = -1;
        if (v6) {
            v10 = 0x1f;
        } else if (v7) {
            v10 = 0x38;
        } else if (v8) {
            v10 = 0x51;
        } else if (v9) {
            v10 = 0x6a;
        }
        mUnk_10.func_02016750(1, 3, mUnk_2398->func_0200918c(0x10000ef, v10 + mUnk_2454), 0, 0, 1, 0, 0);
    }
    mUnk_10.func_02016d6c(1, 4, 0);
    mUnk_23c4 = new UnkStruct_02016094();
    mUnk_23c4->func_0201620c(1, 0);
    mUnk_23c8.func_ov026_020ded98(this, mUnk_23c4, 0);
    mUnk_23c8.func_ov026_020df794(0, 0);
    func_ov026_020e0d40(0);
    mUnk_2508 = 0;
}

void CMultiPlayQuestFailureScene::func_ov026_020e0330() {
    s32 v1;
    s32 *v2;

    GX_SetVisiblePlane(0x19);
    if (mUnk_23c4 != NULL) {
        delete mUnk_23c4;
        mUnk_23c4 = NULL;
    }
    mUnk_23c4 = new UnkStruct_02016094();
    mUnk_23c4->func_0201620c(1, 0);
    mUnk_23c4->func_02018354(0, 0x13ad, 0x3000, 0x4000, 0, 1, 0);
    mUnk_23c4->func_02016704(0, 1, 0, 0x1000115, -1, -1);
    mUnk_23c4->func_02016dfc(0, 0, 1);
    mUnk_23c4->func_02016d6c(0, 0, 0);
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_23c4->func_02016dfc(0, v1 + 3, 1);
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    mUnk_24a4.mUnk_00.mUnk_00 = 0;
    mUnk_24a4.mUnk_00.mUnk_04 = 0;
    data_020ab4a0.func_0200cee4((struct Unk0200d0a8 *) &mUnk_24a4);
    mUnk_24b8.func_0200e4f0(4);
    v2 = mUnk_246c;
    if (mUnk_2458 == 2) {
        v2 = mUnk_2470;
    } else if (mUnk_2458 == 3) {
        v2 = mUnk_2478;
    } else if (mUnk_2458 == 4) {
        v2 = mUnk_2484;
    }
    for (v1 = 0; v1 < mUnk_2458; v1++) {
        struct Unk02010668 *v3;
        s32 v4;

        v3 = mUnk_24b8.func_0200e724(mUnk_2494.mUnk_00.mUnk_00[mUnk_245c[v1]] == 0 ? 0x6a1 : 0x6ac, 0x40, 0x2c, 0, 0, 0, 0, 0, 0);
        mUnk_24f0[v1] = new CActor();
        mUnk_24f0[v1]->func_02010668(v3, 0);
        mUnk_24f0[v1]->func_v5(0x40, 0);
        v4 = v2[v1];
        mUnk_24f0[v1]->func_v9(v4 << 12, 0x10000);
        mUnk_24f0[v1]->mUnk_148.mUnk_21 = mUnk_245c[v1];
        mUnk_23c4->func_02016d6c(0, v1 + 3, 1);
        mUnk_23c4->func_020175b4(0, v1 + 3, v4 + 0x68, 0x66, 1);
    }
    for (v1 = mUnk_2458; v1 < 4; v1++) {
        mUnk_23c4->func_02016d6c(0, v1 + 3, 0);
    }
    mUnk_2508 = 1;
}

s32 func_020624e4(...);
s32 func_020445fc(...);
s32 func_ov026_020e0d40(...);

typedef s32 (*FN)(...);

void CMultiPlayQuestFailureScene::func_v23() {
    s32 v1;

    mUnk_24b8.func_0200e588();
    for (v1 = 0; v1 < 4; v1++) {
        if (mUnk_24f0[v1] != NULL) {
            delete mUnk_24f0[v1];
            mUnk_24f0[v1] = NULL;
        }
    }
    mUnk_23c4->func_02017d5c();
    if (mUnk_23c4 != NULL) {
        delete mUnk_23c4;
        mUnk_23c4 = NULL;
    }
}

s32 func_ov026_020defc4(...);

s32 func_ov026_020df794(...);

void CMultiPlayQuestFailureScene::func_v24() {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (mUnk_24f0[i]) {
            mUnk_24f0[i]->func_v2(1);
        }
    }
    if (mUnk_2504 != 0) {
        CPadKey *v1 = gChapterProgress.func_0200148c();
        CTouchPanel *v2 = gGameData.func_02001d9c();

        if (v1->func_ov016_020d0b0c_inline(1) || v2->mUnk_0c) {
            mUnk_23c8.func_ov026_020df208();
            func_ov026_020e0d40(2);
            mUnk_2504 = 0;
        }
    }
    switch (mUnk_244c) {
        case 0:
            mUnk_2504 = 1;
            func_ov026_020e0d40(1);
            break;
        case 1:
            if (mUnk_23c8.func_ov026_020df074() != 0) {
                func_ov026_020e0d40(2);
                mUnk_2504 = 0;
            }
            break;
        case 2:
            mUnk_23c8.func_ov026_020df794(1, 0);
            func_ov026_020e0d40(3);
            break;
        case 3: {
            BOOL v3 = FALSE;

            if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(1)) {
                mUnk_23c8.func_ov026_020df740();
                v3 = TRUE;
            } else if (mUnk_23c8.func_ov026_020df6a0() != 0) {
                v3 = TRUE;
            }
            if (v3) {
                data_020b61b0.func_02022538(0, 0x1e, 1);
                func_ov026_020e0d40(4);
            }
            break;
        }
        case 4:
            if (data_020b61b0.func_02022664(0) == 0) {
                mUnk_23c8.func_ov026_020defc4();
                func_ov026_020e0330();
                data_020b61b0.func_020224f0(0, 0x1e, 1);
                func_ov026_020e0d40(5);
            }
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_ov026_020e0d40(6);
            }
            break;
        case 6:
            mUnk_2500 = 0;
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0x18, 0, 0);
            func_ov026_020e0d40(7);
            break;
        case 7:
            if (mUnk_2450 >= 0x78) {
                mUnk_2500 = 0x1f;
                func_ov026_020e0d40(8);
            } else {
                mUnk_2500 = mUnk_2450 * 0x1f / 0x78;
                mUnk_2450++;
            }
            break;
        case 8:
            mUnk_23c4->func_02016d6c(0, 0, 1);
            mUnk_23c4->func_02016750(0, 1, mUnk_2398->func_0200918c(0x10000f6, 7), 0x38, 0, 1, 1, 0);
            func_ov026_020e0d40(9);
            break;
        case 9:
            if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(1) || mUnk_23c4->func_0201692c(1) == 0) {
                func_020624f8(0x16f);
                mUnk_23c4->func_02016c84(0, 0, 1);
                mUnk_23c4->func_0201734c(0, 1, 0x48, 0xaa);
                func_v27(-3);
            }
            break;
    }
}

s32 func_ov026_020df208(...);
s32 func_ov026_020e0d40(...);
s32 func_ov026_020df074(...);
s32 func_ov026_020df6a0(...);
s32 func_ov026_020df740(...);

void CMultiPlayQuestFailureScene::func_v3() {
    CMultiPlayMenuScene::func_v3();
    mUnk_23c4->func_020182e8();
    if (mUnk_2508 == 0) {
        return;
    }
    G3X_Reset();
    void *v1 = &data_020ab4a0;
    ((CRenderer *) v1)->func_0200ce88();
    ((CRenderer *) v1)->func_0200cf88();
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_24f0[i]) {
            mUnk_24f0[i]->mUnk_13c = mUnk_2500;
            mUnk_24f0[i]->func_v3();
        }
    }
    ((CRenderer *) v1)->func_0200cef8();
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestFailureScene::func_ov026_020e0d40(s32 a1) {
    mUnk_244c = a1;
    mUnk_2450 = 0;
}

struct Unkov026_020e1048Z {
    /* 00 */ s32 pad_00[16];
};

struct Unkov026_020e1048Y {
    /* 00 */ struct Unkov026_020e1048Z mUnk_00;
};

s32 func_ov026_020defc4(...);

s32 _Znwm(...);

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

s32 _ZN19CMultiPlayMenuScene7func_v3Ev(...);
