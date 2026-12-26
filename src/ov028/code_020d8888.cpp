#include "ov028/code_020d8888.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_02074110.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d7cac.h"
#include "gx_inlines.h"

struct Unk020c15a8_13 {
    /* 000 */ struct Unkov002_0210d3ecD_6 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov028_020d2924_5 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ struct Unkov003_0211e4dc mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unkov002_0210d3ecD_6 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern u8 data_ov028_020dd354[];

u8 data_ov028_020dd354[11] = "sign_scene";
u8 data_ov028_020dd3a0[12] = "water_scene";
u8 data_ov028_020dd3e8[10] = "sky_scene";
u8 data_ov028_020dd434[5] = "init";
u8 data_ov028_020dd43c[12] = "title_scene";

void CDemoSignState::func_v0(Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d2924_5 *a1 = (Unkov028_020d2924_5 *) param_1;
    Unkov028_020d2c7c *v1;
    s32 v2;

    a1->mUnk_1dc = 3;
    v1 = &a1->mUnk_120;
    v1->mUnk_2c = 0;
    v1->mUnk_44 = 0;
    func_ov028_020d2c7c(v1, 0x1f, 0x1f, 0, 0x10000);
    if (data_020b61b0.func_02022610(0) != 0) {
        data_020b61b0.func_020224f0(0, 1, 0);
    }
    if (data_020b61b0.func_02022610(1) != 0) {
        data_020b61b0.func_020224f0(1, 0x1e, 0);
    }
    mUnk_a4c = 1;
    a1->mUnk_16c = (a1->mUnk_16c | 5) & ~2;
    a1->mUnk_08 = 0x80000;
    a1->mUnk_0c = 0x60000;
    (*(Unk020c15a8_13 *) &data_020c15a8).mUnk_00->mUnk_08(&data_020c15a8);
    mUnk_0c.func_ov028_020d79e8();
    a1->mUnk_65c = 0;
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~4;
    func_ov028_020d78e0((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd354);
    mUnk_04 = 0;
    if (a1->mUnk_660 != 1) {
        return;
    }
    func_ov028_020d2924((Unkov028_020d29d4Z *) a1, 0, 0, 0);
    v2 = a1->mUnk_664;
    switch (v2) {
        case 0:
            a1->mUnk_660 = 4;
            break;
        case 0xa:
            a1->mUnk_660 = 0;
            break;
        default:
            data_020b61b0.func_02022538(0, 1, 1);
            data_020b61b0.func_02022538((s32) 1, (s32) 1, (s32) 1);
            a1->mUnk_660 = 6;
            mUnk_04 = 3;
            break;
    }
}

void CDemoSignState::func_v1(Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v1;

    (*(Unk020c15a8_13 *) &data_020c15a8).mUnk_00->mUnk_18(&data_020c15a8, a2);
    if (((*(Unk020c15a8_13 *) &data_020c15a8).mUnk_20 & 1) != 0) {
        mUnk_0c.func_ov028_020d7a74(a2);
    }
    v1 = mUnk_04;
    switch (v1) {
        default:
            if (v1 == 3) {
                a1->mUnk_1c4 = 9;
            }
            break;
        case 0:
            if (func_ov028_020d795c((Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                a1->mUnk_1c4 = 3;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 0x2fff) != 1) {
                return;
            }
            data_020b617c.func_020220ac(0xed, 0);
            data_020b61b0.func_02022538(0, 4, 2);
            data_020b61b0.func_02022538(1, 4, 2);
            mUnk_04 = 1;
            break;
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_1c4 = 5;
            }
            break;
    }
}

void CDemoSignState::func_v5(Unkov028_020d8fd8Z *a1) {
    data_020c15a8.func_02063264();
    func_0200e978(&a1->mUnk_17c);
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
}

void CDemoSignState::func_v3() {
    ((CTutorialManage *) &data_020c15a8)->func_v3();
    mUnk_0c.func_ov028_020d7c40();
}

void CDemoSignState::func_v4() {
    if (mUnk_a4c == 0) {
        return;
    }
    mUnk_a4c = 0;
    func_02074124();
    func_02073708(0x40);
    func_02074180();
    GX_SetBankForTex(3);
    func_020741d0();
    func_020741e4();
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    GX_SetVisiblePlane(0x1);
    GXS_SetVisiblePlane(0x11);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_G2_BG2OFS = 0;
    ((vu16 *) HW_BG_PLTT)[0] = 0;
    ((vu16 *) HW_DB_BG_PLTT)[0] = 0;
}

CDemoSignState::~CDemoSignState() {}

CDemoWaterState::CDemoWaterState() {}

extern u8 data_ov028_020dd3a0[];

void CDemoWaterState::func_v0(Unkov028_020d8fd8Z *param_1) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    u32 pl0;

    mUnk_0c.mUnk_04 = 0x80000000;
    a1->mUnk_08 = 0x100000;
    a1->mUnk_0c = 0x270000;
    ((CDemoLargeBmpMap *) &mUnk_0c)->func_ov028_020d6184(0, 1, 0, 0x100, 0x2f0);
    mUnk_0c.func_ov028_020d7820(0x8000000a, 0x8000001e, 0x8000001f, 0x801, 0x80000000);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x40;
    func_ov028_020d78e0((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd3a0);
    mUnk_04 = 0;
}

// non-matching: sched
void CDemoWaterState::func_v1(Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v2;
    s32 v3;

    v2 = a1->mUnk_08;
    ((CDemoLargeBmpMap *) &mUnk_0c)->func_ov028_020d6c9c(a2, v2 >> 0xc, (a1->mUnk_0c >> 0xc) + 0x60, v2, a1->mUnk_0c);
    v3 = mUnk_04;
    switch (v3) {
        case 0:
            if (func_ov028_020d795c((Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                a1->mUnk_1c4 = 4;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 0x2fff) != 1) {
                return;
            }
            a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x40;
            data_020b617c.func_020220ac(0xce, 4);
            data_020b61b0.func_02022538(0, 4, 2);
            data_020b61b0.func_02022538(1, 4, 2);
            mUnk_04 = 2;
            break;
        case 2:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_1c4 = 5;
            }
            break;
    }
}

void CDemoWaterState::func_v5(Unkov028_020d8fd8Z *a1) {
    ((CDemoLargeBmpMap *) &mUnk_0c)->func_ov028_020d63a8();
    func_0200e978(&a1->mUnk_17c);
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
}

void CDemoWaterState::func_v3() {
    ((CDemoLargeBmpMap *) &mUnk_0c)->func_ov028_020d6cb0((Unkov028_020d6cb0 *) &data_ov028_020dd700.mUnk_00->mUnk_08);
}

CDemoWaterState::~CDemoWaterState() {}

CDemoSkyState::CDemoSkyState() {}

struct Unkov028_020d8e78B_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x158];
    /* 168 */ u8 mUnk_168[0x10];
    /* 178 */ struct Unkov028_020da4c4_2 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

struct Unkov028_020da8f4_2 {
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

struct Unkov028_020dae4c_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
};

struct Unkov028_020da4c4_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da8f4_2 mUnk_04;
    /* 08f0 */ struct Unkov028_020dae4c_2 mUnk_8f0;
    /* 0944 */ u8 pad_944[0x107c];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ u8 pad_19c4[0x4];
    /* 19c8 */ Unkov028_020db270 mUnk_19c8;
};

extern u8 data_ov028_020dd3e8[];

void CDemoSkyState::func_v0(Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d8e78B_2 *a1 = (Unkov028_020d8e78B_2 *) param_1;
    struct Unkov028_020da4c4_2 *v1;
    u32 pl0;

    a1->mUnk_1dc = 0x3f;
    a1->mUnk_08 = 0x80000;
    a1->mUnk_0c = 0x60000;
    func_ov028_020d5a64(a1->mUnk_168);
    v1 = a1->mUnk_178;
    v1->mUnk_00 = v1->mUnk_00 | 8;
    func_ov028_020da4c4((s32 *) a1->mUnk_178);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x20;
    func_ov028_020d78e0((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd3e8);
    mUnk_04 = 0;
}

void CDemoSkyState::func_v1(Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v1;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            if (func_ov028_020d795c((Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                mUnk_04 = 1;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 0x2fff) == 1) {
                mUnk_04 = 1;
            }
            break;
        case 1:
            a1->mUnk_1c8 = a1->mUnk_1c8 & ~0x40;
            data_020b61b0.func_02022538(0, 4, 2);
            data_020b61b0.func_02022538(1, 4, 2);
            mUnk_04 = 2;
            break;
        case 2:
            if (data_020b61b0.func_02022664(0) == 0) {
                a1->mUnk_1c4 = 5;
            }
            break;
    }
}

void CDemoSkyState::func_v5(Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    ((CDemoTextureDataManage *) &a1->mUnk_1b4)->func_ov028_020d59fc();
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
}

void CDemoSkyState::func_v3() {}

void CDemoSkyState::func_v4() {}

CDemoSkyState::~CDemoSkyState() {}

CDemoTitleState::CDemoTitleState() {}

struct Unkov028_020d9020B_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ struct Unkov028_020da4c4 *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

extern u8 data_ov028_020dd434[];
extern u8 data_ov028_020dd43c[];

// non-matching: regs, order
static inline s32 GetVisiblePlane_inline() {
    return (s32) (((reg_GX_DISPCNT) & 0x1f00) >> 8);
}
static inline void SetVisiblePlane_inline(s32 p) {
    (reg_GX_DISPCNT) = (u32) (((reg_GX_DISPCNT) & ~0x1f00) | (p << 8));
}
// non-matching: regs, order
void CDemoTitleState::func_v0(Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d9020B_2 *a1 = (Unkov028_020d9020B_2 *) param_1;
    Unkov028_020d2c7c *v1;

    a1->mUnk_1dc = 0x3f;
    a1->mUnk_08 = 0x80000;
    a1->mUnk_0c = 0x60000;
    func_ov028_020da4c4((s32 *) a1->mUnk_178);
    a1->mUnk_16c = (a1->mUnk_16c | 5) & ~2;
    a1->mUnk_1c8 = a1->mUnk_1c8 | 4;
    SetVisiblePlane_inline((GetVisiblePlane_inline() | 3) & ~0x18);
    data_020b61b0.func_020225d8(0);
    data_020b61b0.func_020225d8(1);
    v1 = &a1->mUnk_120;
    v1->mUnk_44 = v1->mUnk_2c = 0;
    func_ov028_020d2c7c(v1, 0, 0, 0, 0x10000);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x30;
    func_ov028_020d7910((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd434);
    func_ov028_020d78e0((s32) a1->mUnk_1e0, (s8 *) data_ov028_020dd43c);
    mUnk_04 = 0;
}

void CDemoTitleState::func_v1(Unkov028_020d8fd8Z *param_1, s32 a2) {
    Unkov028_020d8fd8Z *a1 = (Unkov028_020d8fd8Z *) param_1;
    s32 v1;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            if (func_ov028_020d795c((Unkov028_020d795c *) &a1->mUnk_1e0) == 2) {
                a1->mUnk_1c8 &= ~0x10;
                a1->mUnk_1c8 &= ~0x20;
                func_ov028_020d91f4(a1);
                a1->mUnk_1c4 = 2;
                return;
            }
            if (func_ov028_020d28c0((s32) a1, (s32) 9) != 1) {
                return;
            }
            data_020b61b0.func_02022538((s32) 0, (s32) 8, (s32) 1);
            data_020b61b0.func_02022538((s32) 1, (s32) 8, (s32) 1);
            mUnk_04 = 1;
            break;
        case 1:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            switch (a1->mUnk_660) {
                case 2:
                    a1->mUnk_1c4 = 8;
                    return;
            }
            a1->mUnk_1c4 = 6;
            break;
    }
}

void CDemoTitleState::func_v5(Unkov028_020d8fd8Z *a1) {}

void CDemoTitleState::func_v3() {}

void CDemoTitleState::func_v4() {}

void CDemoTitleState::func_ov028_020d91f4(Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    ((CDemoTextureDataManage *) &a1->mUnk_1b4)->func_ov028_020d59fc();
    func_ov028_020d42a8((CDemoObjectManage *) a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
}

CDemoTitleState::~CDemoTitleState() {}

CDemoMenuState::CDemoMenuState() {}

struct Unkov028_020d9248B {
    /* 000 */ u8 pad_00[0x120];
    /* 120 */ Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x58];
    /* 1c8 */ s32 mUnk_1c8;
};

void CDemoMenuState::func_v0(Unkov028_020d8fd8Z *param_1) {
    struct Unkov028_020d9248B *a1 = (Unkov028_020d9248B *) param_1;
    Unkov028_020d2c7c *v1;

    func_02074180();
    GX_SetBankForTex(1);
    func_02074124();
    func_02073708(2);
    v1 = &a1->mUnk_120;
    v1->mUnk_44 = v1->mUnk_2c = 0;
    func_ov028_020d2c7c(v1, 0, 0, 0, 0x10000);
    mUnk_0c.func_ov028_020db9d8();
    func_ov028_020db9e4(&mUnk_0c);
    mUnk_0c.mUnk_00 = mUnk_0c.mUnk_00 | 1;
    a1->mUnk_16c = (a1->mUnk_16c | 2) & ~5;
    data_020b61b0.func_020224f0(0, 8, 0);
    data_020b61b0.func_020224f0(1, 8, 0);
    a1->mUnk_1c8 = a1->mUnk_1c8 | 0x30;
    mUnk_08 = 0;
    mUnk_2dc = 0;
    mUnk_2e0 = 0;
    mUnk_04 = 1;
}
