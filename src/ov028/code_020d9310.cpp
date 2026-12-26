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

void CDemoMenuState::func_v1(struct Unkov028_020d8fd8Z *a1, s32 a2) {
    switch (mUnk_04) {
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_668 = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (func_ov028_020d2b2c(a1) == 1) {
                mUnk_04 = 9;
            } else if (func_ov028_020dbc7c(&mUnk_0c) == 1) {
                mUnk_08 = 0;
                if (a1->mUnk_660 == 4 && mUnk_0c.mUnk_28c == 1) {
                    mUnk_04 = 5;
                } else {
                    mUnk_2e0 = 1;
                    mUnk_04 = 9;
                }
            }
            break;
        case 5:
            if (++mUnk_08 >= 10) {
                data_020b61b0.func_02022538(0, 8, 1);
                data_020b61b0.func_02022538(1, 8, 1);
                mUnk_04 = 6;
            }
            break;
        case 6:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_ov028_020dba64((struct Unkov028_020db9d8_3 *) &mUnk_0c);
                data_020b4da4.func_0201c65c(3, 0, 1);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
                data_020b4da4.func_0201cccc(0x10000e8, 0x14, 0, 1, 0, 1, 1, 0);
                mUnk_2dc = 1;
                data_020b61b0.func_020224f0(0, 8, 0);
                data_020b61b0.func_020224f0(1, 8, 0);
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                UnkStruct_020b4da4 *v1 = &data_020b4da4;
                if (v1->func_0201ceac() == 0 && v1->func_0201cfa4() == 0) {
                    if (v1->func_0201d5ac() == 1) {
                        mUnk_2e0 = 1;
                        mUnk_04 = 9;
                    } else {
                        data_020b61b0.func_02022538(0, 8, 1);
                        data_020b61b0.func_02022538(1, 8, 1);
                        mUnk_04 = 8;
                    }
                }
            }
            break;
        case 8:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_0201da34((s32) &data_020b4da4);
                mUnk_2dc = 0;
                func_ov028_020db9e4(&mUnk_0c);
                mUnk_0c.mUnk_00 |= 1;
                mUnk_0c.mUnk_28c = 1;
                mUnk_0c.func_ov028_020dbef0();
                data_020b61b0.func_020224f0(0, 8, 0);
                data_020b61b0.func_020224f0(1, 8, 0);
                mUnk_04 = 1;
            }
            break;
        case 9:
            a1->mUnk_1c8 &= ~0x10;
            a1->mUnk_1c8 &= ~0x20;
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_04 = 0;
            break;
        case 0:
            if (data_020b61b0.func_02022664(0) == 0) {
                if (mUnk_2e0 == 1) {
                    switch (mUnk_0c.mUnk_28c) {
                        case 0:
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 1;
                            }
                            func_0205eb48(&data_020bd32c);
                            break;
                        case 1:
                            data_020bd32c.func_0205bd10();
                            data_020b617c.func_02021814();
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 0x1c;
                            }
                            func_0205eb48(&data_020bd32c);
                            break;
                        case 2:
                            if (a1->mUnk_1d0 < 0) {
                                a1->mUnk_1d0 = 0x2b;
                            }
                            break;
                    }
                } else {
                    a1->mUnk_16c &= ~3;
                    a1->mUnk_16c &= ~4;
                    GX_SetVisiblePlane(0);
                    mUnk_2dc = 0;
                    func_ov028_020d97d0(a1);
                    mUnk_08 = 0;
                    mUnk_04 = 3;
                }
            }
            break;
        case 3:
            if (++mUnk_08 > 1) {
                a1->mUnk_1c4 = 2;
            }
            break;
    }
    if (mUnk_2dc != 0) {
        data_020b4da4.func_0201d5b4();
    }
    mUnk_0c.func_ov028_020dbaa8(a2);
}

void CDemoMenuState::func_v5(struct Unkov028_020d8fd8Z *a1) {
    func_ov028_020d97d0(a1);
}

void CDemoMenuState::func_v3() {
    if (mUnk_2dc != 0) {
        data_020b4da4.func_0201dd18();
    }
    mUnk_0c.func_ov028_020dbaf0();
}

void CDemoMenuState::func_v4() {
    if (mUnk_2dc != 0) {
        data_020b4da4.func_0201d6b4();
    }
    mUnk_0c.func_ov028_020dbb7c();
}

void CDemoMenuState::func_ov028_020d97d0(struct Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    ((CDemoTextureDataManage *) &a1->mUnk_1b4)->func_ov028_020d59fc();
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
    func_ov028_020dba64((struct Unkov028_020db9d8_3 *) &mUnk_0c);
    func_0201da34((s32) &data_020b4da4);
}

CDemoMenuState::~CDemoMenuState() {}

CDemoGameTitleState::CDemoGameTitleState() {}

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

void CDemoGameTitleState::func_v0(struct Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d983cB *a1 = (struct Unkov028_020d983cB *) param_1;
    struct Unkov028_020da4c4 *v1;

    a1->mUnk_1dc = 0x3f;
    a1->mUnk_08 = 0x80000;
    a1->mUnk_0c = 0x60000;
    func_ov028_020d5ac4(a1->mUnk_168);
    v1 = a1->mUnk_178;
    v1->mUnk_00 = v1->mUnk_00 | 8;
    func_ov028_020da4c4((s32 *) a1->mUnk_178);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    GX_SetVisiblePlane(0x3);
    GXS_SetVisiblePlane(0);
    data_020b617c.func_02021968(0x32);
    data_020b617c.func_02021b1c(0x31, 0);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x20;
    mUnk_04 = 0;
}

void CDemoGameTitleState::func_v1(struct Unkov028_020d8fd8Z *a1, s32 a2) {
    s32 v2;
    s32 v1;

    if (mUnk_04 != 0) {
        return;
    }
    if (func_ov028_020d795c((struct Unkov028_020d795c *) &a1->mUnk_1e0) != 2) {
        return;
    }
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x20;
    func_ov028_020d9950(this, a1);
    v1 = a1->mUnk_1d4;
    v2 = a1->mUnk_1d0;
    if (v1 < 0) {
        v1 = 0x25;
    }
    if (v2 < 0) {
        a1->mUnk_1d0 = v1;
    }
}

void CDemoGameTitleState::func_v5(struct Unkov028_020d8fd8Z *a1) {}

void CDemoGameTitleState::func_v3() {}

void CDemoGameTitleState::func_v4() {}

void func_ov028_020d9950(CDemoGameTitleState *a0, struct Unkov028_020d8fd8Z *a1) {}

CDemoGameTitleState::~CDemoGameTitleState() {}

struct Unkov028_020d9968B_2 {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};
