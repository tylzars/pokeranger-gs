#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d8888.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "code_02074110.h"
#include "code_02073958.h"
#include "code_02073708.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d1b80_ov028.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "gx_inlines.h"

s32 func_ov028_020d9e38(...);

struct Unkov028_020d983cB {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x158];
    /* 168 */ u8 mUnk_168[0x10];
    /* 178 */ struct Unkov028_020da4c4 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
};

struct Unkov028_020da8f4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c4];
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020dae4c {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ Unkov028_020db270 mUnk_19c8;
};

CDemoContinueState::CDemoContinueState() {}

struct Unkov028_020d9968B_2 {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};

void CDemoContinueState::func_v0(struct Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d9968B_2 *a1 = (struct Unkov028_020d9968B_2 *) param_1;
    Unkov028_020d2c7c *v1;

    func_02074180();
    GX_SetBankForTex(1);
    func_02074124();
    func_02073708(2);
    v1 = &a1->mUnk_120;
    v1->mUnk_44 = v1->mUnk_2c = 0;
    func_ov028_020d2c7c(v1, 0, 0, 0, 0x10000);
    data_020b4da4.func_0201c65c(3, 0, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
    a1->mUnk_16c = (a1->mUnk_16c | 2) & ~5;
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x30;
    data_020b61b0.func_020224f0(0, 8, 0);
    data_020b61b0.func_020224f0(1, 8, 0);
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 1;
    mUnk_04 = 0;
}

void CDemoContinueState::func_v1(struct Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v1 __attribute__((aligned(4)));
    void *v2;
    s32 v3;

    v1 = mUnk_04;
    v2 = &data_020b4da4;
    switch (v1) {
        case 0:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_0201cccc((void *) v2, (struct Unk02026704Y *) 0x10000e8, 0xb, 0, 1, 0, 1, 1, 0);
                mUnk_04 = 1;
            }
            break;
        case 1:
            if (((UnkStruct_020b4da4 *) v2)->func_0201ceac() == 0) {
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (((UnkStruct_020b4da4 *) v2)->func_0201cfa4() == 0) {
                if (((UnkStruct_020b4da4 *) v2)->func_0201d5ac() == 1) {
                    mUnk_08 = mUnk_08 | 3;
                    func_0201cccc((void *) v2, (struct Unk02026704Y *) 0x10000e8, 0x13, 0, 1, 0, 1, 1, 0);
                    mUnk_04 = 9;
                } else {
                    func_0201cccc((void *) v2, (struct Unk02026704Y *) 0x10000e8, 0xc, 0, 1, 0, 1, 1, 0);
                    mUnk_04 = 3;
                }
            }
            break;
        case 9:
            if (((UnkStruct_020b4da4 *) v2)->func_0201ceac() == 0) {
                mUnk_04 = 7;
            }
            break;
        case 3:
            if (((UnkStruct_020b4da4 *) v2)->func_0201ceac() == 0 &&
                ((UnkStruct_020b4da4 *) v2)->func_0201cfa4() == 0) {
                if (((UnkStruct_020b4da4 *) v2)->func_0201d5ac() == 1) {
                    mUnk_08 = mUnk_08 | 1;
                    a1->mUnk_660 = 1;
                    mUnk_04 = 7;
                } else {
                    func_0201cccc((void *) v2, (struct Unk02026704Y *) 0x10000e8, 0xb, 0, 1, 0, 1, 1, 0);
                    mUnk_04 = 1;
                }
            }
            break;
        case 7:
            a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x10 & ~0x20;
            ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538((s32) 0, (s32) 0x1e, (s32) 1);
            ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538((s32) 1, (s32) 0x1e, (s32) 1);
            mUnk_04 = 8;
            break;
        case 8:
            if (data_020b61b0.func_02022664(0) == 0) {
                if ((mUnk_08 & 1) != 0) {
                    func_ov028_020d2924((Unkov028_020d29d4Z *) a1, 1, 1, 1);
                }
                a1->mUnk_16c = a1->mUnk_16c & ~3 & ~4;
                GX_SetVisiblePlane(0);
                func_ov028_020d9e38(a1);
                mUnk_0c = 0;
                mUnk_04 = 6;
            }
            break;
        case 6:
            mUnk_0c = mUnk_0c + 1;
            v3 = (a1->mUnk_1c8 & 8) != 0;
            if (v3 == 0 && mUnk_0c > 1) {
                if ((mUnk_08 & 2) != 0) {
                    if (a1->mUnk_664 != 0) {
                        a1->mUnk_1c4 = 9;
                    } else if (a1->mUnk_1d0 < 0) {
                        a1->mUnk_1d0 = 0x36;
                    }
                } else {
                    a1->mUnk_1c4 = 2;
                }
            }
            break;
    }
    data_020b4da4.func_0201d5b4();
}

void CDemoContinueState::func_v5(struct Unkov028_020d8fd8Z *a1) {
    func_ov028_020d9e38(a1);
}

void CDemoContinueState::func_v3() {
    if (mUnk_10 == 0) {
        return;
    }
    data_020b4da4.func_0201dd18();
}

void CDemoContinueState::func_v4() {
    u32 v1;
    u32 v2;

    if (mUnk_10 == 0) {
        return;
    }
    data_020b4da4.func_0201d6b4();
    reg_G2_BG2OFS = 0x100;
    reg_G2_BG3OFS = 0;
    if (data_ov028_020dd700.mUnk_00->mUnk_65c != 0) {
        v1 = GX_GetVisiblePlane();
        GX_SetVisiblePlane(v1 & ~0x18 | 4);
        return;
    }
    v2 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(v2 & ~4 | 0x18);
}

void CDemoContinueState::func_ov028_020d9e38(struct Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    ((CDemoTextureDataManage *) &a1->mUnk_1b4)->func_ov028_020d59fc();
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
    func_0201da34((s32) &data_020b4da4);
    mUnk_10 = 0;
}

CDemoContinueState::~CDemoContinueState() {}

CDemoErrorState::CDemoErrorState() {}
