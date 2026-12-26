#include "unk_plain_types.h"
#include "ov026/code_020d1898_ov026.h"
#include "code_02073038.h"
#include "code_0208d04c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "graphics_hardware_startup.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006cf8.h"
#include "ov026/code_020d3204.h"
#include "registers.h"
#include "ov015/code_020d0c0c.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d3e60.h"
#include "main/code_02013b3c.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d6390.h"
#include "ov026/code_020d4b14.h"
#include "code_02079d64.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009000.h"
#include "main/code_02018650.h"
#include "ov002/code_02108724.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov026/code_020d6ee4.h"
#include "main/code_0205f000.h"
#include "ov026/code_020d70c8.h"
#include "main/code_02019218.h"
#include "fx_mtx44.h"

extern const s32 data_ov026_020e5d00[44];

extern const s32 data_ov026_020e5db0[50];

extern const s32 data_ov026_020e5e78[125];

struct Unk0200b8f8_14 {
    /* 00 */ struct UnkStruct_0200ab40 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_15 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_15 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_15 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_14 mUnk_34;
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

CMultiPlayPartnerSelectScene::CMultiPlayPartnerSelectScene()
    : CMultiPlayScrollMenuScene(0), mUnk_23dc(0), mUnk_23e0(0), mUnk_23e4(0), mUnk_23e8(0), mUnk_23ec(0), mUnk_23f0(-1),
      mUnk_23f4(6), mUnk_23f8(0), mUnk_23fc(0), mUnk_2400(6), mUnk_25e4(0x1f), mUnk_25e8(0), mUnk_25ec(0),
      mUnk_25f0(0) {
    mUnk_262c = 0;
    mUnk_2630 = 0;
    mUnk_2634 = 1;
    mUnk_2638 = 0;
}

CMultiPlayPartnerSelectScene::~CMultiPlayPartnerSelectScene() {}

void CMultiPlayPartnerSelectScene::func_v21() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1700;
}

void CMultiPlayPartnerSelectScene::func_v22() {
    s32 v1;
    s32 v2;

    data_ov026_020e6d70.func_ov026_020da410();
    data_ov026_020e6d70.func_ov026_020da420(0x100011a);
    func_020624e4(0xe5);
    func_020624e4(0x1fb);
    func_02062474(0x31, 0x30);
    v1 = data_ov026_020e6d70.mUnk_00.func_0202272c();
    mUnk_23e4 = v1;
    v2 = v1 * 0x4;
    mUnk_23e0 = (s32 *) func_020010ec(v2, 4);
    MIi_CpuClearFast(0, mUnk_23e0, v2);
    mUnk_2398->func_0200910c(0x10000fe);
    mUnk_2398->func_0200910c(0x100010c);
    mUnk_2398->func_0200910c(0x1000106);
    mUnk_2398->func_0200910c(0x1000108);
    mUnk_10.func_02018354(0, 0x1385, 0x3000, 0x4000, 0, 1, 0);
    func_ov026_020d4640();
    func_ov026_020d4430();
    mUnk_25f4.func_ov026_020d67a0(&mUnk_10, 0);
    mUnk_10.func_02017b80(7, mUnk_23e4, 0x100, 0x10, 0x28, 0xd0, 0x70, 2, 4, 3, 1, 2);
    mUnk_10.func_02017c30(2, 1, 0, 5, 4, 3);
    mUnk_10.func_02016dfc(0, 0xd, 3);
    mUnk_10.func_02016dfc(0, 0xe, 3);
    mUnk_10.func_02016dfc(0, 0xf, 3);
    func_ov026_020d60a4(0);
    func_ov026_020d5314();
    mUnk_2630 = 1;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d4430() {
    mUnk_2404[0].mUnk_00 = 8;
    mUnk_2404[0].mUnk_04 = 0xa0;
    mUnk_2404[0].mUnk_08 = 0x60;
    mUnk_2404[0].mUnk_0c = 0x18;
    mUnk_2404[1].mUnk_00 = 0x98;
    mUnk_2404[1].mUnk_04 = 0xa0;
    mUnk_2404[1].mUnk_08 = 0x60;
    mUnk_2404[1].mUnk_0c = 0x18;
    for (s32 i = 0; i <= 8; i++) {
        mUnk_2404[i + 2].mUnk_00 = i % 5 * 0x20 + 0x2c;
        mUnk_2404[i + 2].mUnk_04 = i / 5 * 0x20 + 0x44;
        mUnk_2404[i + 2].mUnk_08 = 0x18;
        mUnk_2404[i + 2].mUnk_0c = 0x18;
    }
    for (s32 i = 0; i <= 0x11; i++) {
        mUnk_2404[i + 12].mUnk_00 = i % 6 * 0x20 + 0x1c;
        mUnk_2404[i + 12].mUnk_04 = i / 6 * 0x18 + 0x3c;
        mUnk_2404[i + 12].mUnk_08 = 0x18;
        mUnk_2404[i + 12].mUnk_0c = 0x14;
    }
}

s32 CMultiPlayPartnerSelectScene::func_ov026_020d453c() {
    s32 v1;
    s32 v3;
    CTouchPanel *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;

    v1 = mUnk_2400;
    s32 v2 = 0x1f;
    v3 = 0x1f;
    switch (v1) {
        case 0:
            if (mUnk_25f0 != 0) {
                v2 = 0;
                v3 = 1;
            }
            break;
        case 3:
            v2 = 0xc;
            v3 = v2;
            v3 += 0x11;
            break;
        case 2:
            v2 = 0xc;
            v3 = v2;
            v3 += 7;
            break;
        case 1:
            v2 = 2;
            v3 = 0xa;
            break;
        case 4:
            break;
    }
    v4 = gGameData.func_02001d9c();
    if (v4->mUnk_0c != 0) {
        v5 = v4->mUnk_04;
        v6 = v4->mUnk_06;
        while (v2 <= v3) {
            v7 = mUnk_2404[v2].mUnk_00;
            v9 = v5 >= v7 && v5 < v7 + mUnk_2404[v2].mUnk_08 && v6 >= mUnk_2404[v2].mUnk_04 &&
                 v6 < mUnk_2404[v2].mUnk_04 + mUnk_2404[v2].mUnk_0c;
            if (v9 != 0) {
                return v2;
            }
            v2++;
        }
    }
    return 0x1f;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d4640() {
    s32 v1;

    mUnk_10.func_02016704(0, 5, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 6, 1, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0xc, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x10, 1, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x11, 2, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x12, 3, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x13, 4, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x14, 5, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x15, 6, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x16, 7, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x17, 8, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x18, 9, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x19, 0xa, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x1a, 0xb, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x1b, 0xc, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x1c, 0xd, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x1d, 0xe, 0x1000115, -1, -1);
    v1 = mUnk_10.func_02017408(0, 0xc);
    mUnk_10.func_0201734c(0, 0xc, v1, mUnk_10.func_020174a8(0, 0xc) + 3);
}

void CMultiPlayPartnerSelectScene::func_v23() {
    s32 *v1;

    mUnk_25f4.func_ov026_020d6a10();
    v1 = mUnk_23e0;
    if (v1 != 0) {
        FreeArray(v1);
        mUnk_23e0 = 0;
    }
    data_ov026_020e6d70.func_ov026_020da414();
}

s32 CMultiPlayPartnerSelectScene::func_v2() {
    s32 v1;

    if (mUnk_2634 != 0) {
        mUnk_25f4.func_ov026_020d70c8(mUnk_2638, mUnk_23e0[mUnk_23dc]);
        mUnk_2634 = 0;
    }
    v1 = CMultiPlayMenuScene::func_v2();
    if (mUnk_2630 != 0) {
        mUnk_2630 = 0;
    } else {
        func_ov026_020d5658();
    }
    return v1;
}

void CMultiPlayPartnerSelectScene::func_v24() {
    s32 v1;
    s32 v2;

    if (mUnk_2400 == 4) {
        v1 = mUnk_25e8 - 1;
        mUnk_25e8 = v1;
        if (v1 != 0) {
            return;
        }
        func_ov026_020d5b9c(0);
        return;
    }
    if (mUnk_23dc != mUnk_10.func_02017cc0()) {
        v2 = mUnk_10.func_02017cc0();
        mUnk_23dc = v2;
        if (v2 < 0) {
            mUnk_23dc = 0;
        }
        func_ov026_020d5964();
    }
    if (mUnk_262c != 0) {
        if (mUnk_23ec != 0) {
            if (func_ov026_020d6128() == 0) {
                func_ov026_020d60a4(0);
            }
            func_ov026_020d63c0();
            func_ov026_020d62d8();
            mUnk_10.func_02016878(0, 0x13, 0);
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1700;
        } else {
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1a00;
        }
        mUnk_262c = 0;
    }
    if (func_ov026_020d023c((s32) this) != 0) {
        return;
    }
    if (func_ov026_020d4b14() != 0) {
        return;
    }
    func_ov026_020d4f2c(mUnk_10.func_0201692c(1));
    func_ov026_020d50d8(func_ov026_020d453c());
}

s32 CMultiPlayPartnerSelectScene::func_ov026_020d4b14() {
    s32 v1;
    CPadKey *v2;

    v1 = 1;
    v2 = gChapterProgress.func_0200148c();
    if ((u16) (v2->mUnk_06 & 2)) {
        func_ov026_020d4f2c(0);
    } else if ((u16) (v2->mUnk_06 & 0x200)) {
        s32 v3 = func_ov026_020d6128();
        if (v3 == 0) {
            func_ov026_020d4f2c(0xa);
        } else if (v3 == 1) {
            func_ov026_020d4f2c(7);
        } else if (v3 == 3) {
            func_ov026_020d4f2c(8);
        } else if (v3 == 2) {
            func_ov026_020d4f2c(9);
        } else {
            func_ov026_020d4f2c(0xa);
        }
    } else if ((u16) (v2->mUnk_06 & 0x100)) {
        s32 v3 = func_ov026_020d6128();
        if (v3 == 0) {
            func_ov026_020d4f2c(8);
        } else if (v3 == 1) {
            func_ov026_020d4f2c(9);
        } else if (v3 == 3) {
            func_ov026_020d4f2c(0xa);
        } else if (v3 == 2) {
            func_ov026_020d4f2c(7);
        } else {
            func_ov026_020d4f2c(8);
        }
    } else if ((u16) (v2->mUnk_06 & 1)) {
        if (mUnk_2400 == 1 || mUnk_2400 == 2 || mUnk_2400 == 3) {
            func_ov026_020d4f2c(0xd);
        } else if (mUnk_2400 == 0) {
            func_ov026_020d50d8(0);
        }
    } else if ((u16) (v2->mUnk_06 & 0x400)) {
        if (mUnk_2400 == 0) {
            func_ov026_020d50d8(1);
        }
    } else if ((u16) (v2->mUnk_06 & 0x40) || (u16) (v2->mUnk_0a & 0x40)) {
        if (mUnk_2400 == 1) {
            if (mUnk_25e4 - 5 >= 2) {
                func_ov026_020d50d8(mUnk_25e4 - 5);
            }
        } else if (mUnk_2400 == 2 || mUnk_2400 == 3) {
            if (mUnk_25e4 - 6 >= 0xc) {
                func_ov026_020d50d8(mUnk_25e4 - 6);
            }
        }
    } else if ((u16) (v2->mUnk_06 & 0x80) || (u16) (v2->mUnk_0a & 0x80)) {
        if (mUnk_2400 == 1) {
            if (mUnk_25e4 + 5 <= 0xa) {
                func_ov026_020d50d8(mUnk_25e4 + 5);
            }
        } else if (mUnk_2400 == 2 || mUnk_2400 == 3) {
            if (mUnk_25e4 + 6 <= 0x1d) {
                func_ov026_020d50d8(mUnk_25e4 + 6);
            }
        }
    } else if ((u16) (v2->mUnk_06 & 0x20) || (u16) (v2->mUnk_0a & 0x20)) {
        if (mUnk_2400 == 1) {
            if ((mUnk_25e4 - 2) % 5 != 0) {
                func_ov026_020d50d8(mUnk_25e4 - 1);
            }
        } else if (mUnk_2400 == 2 || mUnk_2400 == 3) {
            if ((mUnk_25e4 - 0xc) % 6 != 0) {
                func_ov026_020d50d8(mUnk_25e4 - 1);
            }
        }
    } else if ((u16) (v2->mUnk_06 & 0x10) || (u16) (v2->mUnk_0a & 0x10)) {
        if (mUnk_2400 == 1) {
            if ((mUnk_25e4 - 2) % 5 != 4) {
                func_ov026_020d50d8(mUnk_25e4 + 1);
            }
        } else if (mUnk_2400 == 2 || mUnk_2400 == 3) {
            if ((mUnk_25e4 - 0xc) % 6 != 5) {
                func_ov026_020d50d8(mUnk_25e4 + 1);
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

s32 CMultiPlayPartnerSelectScene::func_ov026_020d4f2c(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 1;
    switch (a1) {
        case 7:
            v2 = mUnk_10.func_02016cd0(0, 7) == 1;
            if (v2 != 0) {
                func_ov026_020d54d0(-1);
                func_ov026_020d5d18();
            }
            if (func_ov026_020d5b9c(0) != 0) {
                func_020624f8(0xf1);
            }
            break;
        case 8:
            if (func_ov026_020d5b9c(v1) != 0) {
                func_020624f8(0xf1);
            }
            break;
        case 9:
            if (func_ov026_020d5b9c(3) != 0) {
                func_020624f8(0xf1);
            }
            break;
        case 0xa:
            if (func_ov026_020d5b9c(2) != 0) {
                func_020624f8(0xf1);
            }
            break;
        case 0xd:
            func_020624f8(0xe6);
            mUnk_10.func_02016c84(0, 0xd, v1);
            if (mUnk_2400 == 1) {
                func_ov026_020d54d0(mUnk_25e4 - 2);
            } else {
                func_ov026_020d54d0(mUnk_25e4 - 0xc);
            }
            func_ov026_020d5b9c(4);
            break;
        case 0:
            func_020624f8(6);
            mUnk_10.func_02016c84(0, 0, v1);
            func_ov026_020d664c();
            func_v27(v1);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 0xb:
        case 0xc:
        default:
            v1 = 0;
            break;
    }
    return v1;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d50d8(s32 a1) {
    if (a1 == 0x1f) {
        return;
    }
    if (a1 == 0) {
        if (mUnk_23e8 <= 0) {
            return;
        }
        func_020624f8(4);
        mUnk_10.func_02016900(0, 0x4f);
        mUnk_10.func_0201734c(0, 0x10, 0x10, 0xa9);
        data_020bd32c.func_0205c4b0(0, (s16) mUnk_23e0[mUnk_23dc]);
        data_020bd32c.func_0205c4b0(1, (s16) mUnk_10.func_02017d1c());
        data_020bd32c.func_0205c4b0(2, (s16) mUnk_10.func_02017d3c());
        data_020bd32c.func_0205c4b0(3, (s16) mUnk_23f0);
        data_020bd32c.func_0205c4b0(4, (s16) mUnk_23f4);
        data_020bd32c.func_0205c4b0(5, (s16) mUnk_23dc);
        func_v27(0x26);
    } else if (a1 == 1) {
        if (mUnk_23e8 <= 0) {
            return;
        }
        func_020624f8(5);
        mUnk_10.func_02016900(0, 0x52);
        mUnk_10.func_0201734c(0, 0x11, 0xa0, 0xa9);
        data_020bd32c.func_0205e2f0(func_02062858(mUnk_23e0[mUnk_23dc]));
        func_ov026_020d664c();
        func_v27(1);
    } else if (a1 >= 2 && a1 <= 0xb) {
        if (a1 > 0xa) {
            return;
        }
        func_020624f8(0xf2);
        func_ov026_020d63dc(a1);
    } else if (a1 >= 0xc && a1 <= 0x1d) {
        if (mUnk_2400 == 2) {
            if ((a1 - 0xc) >= 7) {
                return;
            }
        } else if ((a1 - 0xc) >= 0x11) {
            return;
        }
        func_020624f8(0xf2);
        func_ov026_020d645c(a1);
    }
}

s32 data_ov026_020e6d60;

void CMultiPlayPartnerSelectScene::func_ov026_020d5314() {
    class Unk020bd32c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 *v9;
    s32 v10;

    mUnk_23f8 = 0;
    mUnk_23fc = 0;
    v1 = &data_020bd32c;
    if (data_ov026_020e6d60 != 0) {
        mUnk_23f8 = v1->func_0205c418(1);
        mUnk_23fc = v1->func_0205c418(2);
        v2 = v1->func_0205c418(4);
        mUnk_2400 = v2;
        if (v2 == 0) {
            mUnk_2400 = 6;
        }
    }
    v3 = -1;
    if (mUnk_2400 != 6) {
        v3 = v1->func_0205c418(3);
        v4 = mUnk_2400;
        if (v4 != 4) {
            func_ov026_020d61a4(v4);
            func_ov026_020d6080(v4);
            func_ov026_020d60a4(v4);
            mUnk_25ec = 1;
        }
    }
    func_ov026_020d54d0(v3);
    if (data_ov026_020e6d60 != 0) {
        mUnk_23dc = v1->func_0205c418(5);
    } else {
        v5 = data_020bd32c.func_0205e3b0();
        v6 = mUnk_23e8;
        v7 = 0;
        v8 = 0;
        if (mUnk_23e8 > 0) {
            v9 = mUnk_23e0;
            do {
                if (v5 == v9[v8]) {
                    v7 = v8;
                    break;
                }
                v8++;
            } while (v8 < v6);
        }
        v10 = v6 - 7;
        if (v10 <= 0) {
            mUnk_23f8 = 0;
            mUnk_23fc = v7;
        } else if (v7 > v10) {
            mUnk_23f8 = v10;
            mUnk_23fc = v7 - v10;
        } else {
            mUnk_23f8 = v7;
            mUnk_23fc = 0;
        }
        mUnk_23dc = v7;
    }
    func_ov026_020d5b9c(0);
    data_ov026_020e6d60 = 0;
}

struct Unkov026_020d54d0X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[0x1];
    /* 32 */ u8 mUnk_32;
};

void CMultiPlayPartnerSelectScene::func_ov026_020d54d0(s32 a1) {
    CMultiPlayPartnerSelectScene *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v9;
    struct Unkov026_020d54d0X *v10;
    s32 v18;

    v1 = this;
    mUnk_23f0 = a1;
    v2 = a1 == -1 ? 0 : mUnk_2400;
    v1->mUnk_23f4 = v2;
    v1->mUnk_23dc = 0;
    v3 = 0;
    v1->mUnk_23e8 = 0;
    for (v4 = 0; v4 < v1->mUnk_23e4; v4++) {
        struct UnkU16x3 *v7 = (struct UnkU16x3 *) data_ov026_020e6d70.func_ov026_020da454(v4);
        v8 = (a1 != -1 && v1->mUnk_2400 == 1) ? v7->mUnk_02 : v7->mUnk_00;
        v9 = func_02062858(v8);
        v10 = (struct Unkov026_020d54d0X *) data_020bd37c.func_0205f25c(v8);
        v18 = (a1 == -1 || (v1->mUnk_2400 == 1 && a1 == v7->mUnk_04) ||
               (v1->mUnk_2400 == 3 && a1 == v10->mUnk_32) ||
               (v1->mUnk_2400 == 2 && a1 + 1 == v10->mUnk_30))
                  ? 1
                  : 0;
        if (data_020bd32c.func_0205dff8(v9) != 0) {
            if (v18) {
                v3 = v1->mUnk_23e8 + 1;
            }
        } else {
            v18 = 0;
        }
        if (v18) {
            v1->mUnk_23e0[v1->mUnk_23e8] = v8;
            *(&v1->mUnk_23e8) = *(&v1->mUnk_23e8) + 1;
        }
    }
    v1->mUnk_23e8 = v3;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5658() {
    struct UnkS32x2 *v1;

    if (((CMultiPlayPartnerSelectScene *) &mUnk_10)->func_02017c84() == 0) {
        return;
    }
    v1 = (struct UnkS32x2 *) mUnk_10.func_02017ca0();
    if (v1 == 0) {
        return;
    }
    do {
        func_ov026_020d56ac(v1->mUnk_00, v1->mUnk_04);
        v1->mUnk_00 = -1;
        v1->mUnk_04 = -1;
        v1 = (struct UnkS32x2 *) mUnk_10.func_02017ca0();
    } while (v1 != 0);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d56ac(s32 a1, s32 a2) {
    Unk020bd32c *v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v16;
    s32 v17;
    u8 sp14[24];

    mUnk_10.func_020168ac(0, 5, 0, 0, a1 << 4, 0x40, 0x10);
    mUnk_10.func_020168ac(0, 6, 0, 0, a1 << 4, 0x40, 0x10);
    if (a2 < mUnk_23e8) {
        v1 = &data_020bd32c;
        v2 = mUnk_23e0[a2];
        v3 = func_02062858(v2);
        if (v2 == 0x301) {
            v5 = (s32) mUnk_2398->func_0200918c(0x10000fe, 0x26);
            v6 = 1;
        } else {
            v5 = (s32) mUnk_2398->func_0200918c(0x10000fe, 7);
            v6 = v3 + 1;
        }
        OS_SPrintf((char *) sp14, "%s%03d", v5, v6);
        v7 = (a1 << 4) + 1;
        mUnk_10.func_02016750(0, 5, sp14, 5, v7, 1, 0, 0);
        if ((v1)->func_0205dff8(v3) != 0) {
            mUnk_10.func_02016750(0, 6,
                                  (mUnk_2398->func_0200918c(
                                      0x100010c, data_020bd37c.func_0205f25c(mUnk_23e0[a2])->mUnk_2e)),
                                  0, v7, 1, 0, 1);
        } else {
            mUnk_10.func_02016750(0, 6, mUnk_2398->func_0200918c(0x100010c, 0), 0, v7, 1, 0, 0);
        }
        v8 = (v1)->func_0205e068(v3);
        v9 = (v1)->func_0205e0d0(v3);
        v10 = (v1)->func_0205e138(v3);
        v12 = a1 << 1;
        for (v11 = 0; v11 < 5; v11++) {
            func_ov026_020d6584((s32) this, v11 + 0x16, v12, v8 > 0, v9 > 0, v10 > 0);
            v8--;
            v9--;
            v10--;
        }
        return;
    }
    v17 = a1 << 1;
    for (v16 = 0; v16 < 5; v16++) {
        func_ov026_020d6584((s32) this, v16 + 0x16, v17, 0, 0, 0);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5964() {
    func_ov026_020d597c();
    func_ov026_020d5a04();
}

void CMultiPlayPartnerSelectScene::func_ov026_020d597c() {
    s32 v1 = mUnk_2400 == 0 && mUnk_23e8 > 0;

    if (v1) {
        u32 v2 = data_020bd32c.func_0205dff8(func_02062858(mUnk_23e0[mUnk_23dc]));
        v1 = v1 && v2 != 0;
    }
    mUnk_2634 = 1;
    mUnk_2638 = v1;
    func_ov026_020d7b70((Unkov026_020d7b70 *) &mUnk_25f4);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5a04() {
    s32 v1;
    s32 v3;
    class UnkStruct_02016094 *v4;

    v1 = mUnk_23e8 > 0;
    if (mUnk_2400 == 0 && v1) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v1) {
        v4 = (UnkStruct_02016094 *) (&data_020bd32c)->func_0205dff8(func_02062858(mUnk_23e0[mUnk_23dc]));
        if (v3 && v4) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    if (mUnk_25f0 == v3) {
        return;
    }
    mUnk_10.func_02016878(0, 0x10, 0);
    mUnk_10.func_02016878(0, 0x11, 0);
    v4 = &mUnk_10;
    if (v3 != 0) {
        v4->func_02016900(0, 0x4e);
        mUnk_10.func_02016900(0, 0x51);
        mUnk_10.func_02016750(0, 0x10, (mUnk_2398->func_0200918c(0x10000fe, 0x17)), 0x28, 0, 1, 1, 0);
        mUnk_10.func_02016750(0, 0x11, (mUnk_2398->func_0200918c(0x10000fe, 0x18)), 0x28, 0, 1, 1, 0);
    } else {
        v4->func_02016900(0, 0x50);
        mUnk_10.func_02016900(0, 0x53);
    }
    mUnk_25f0 = v3;
}

void func_ov026_020d5d28(CMultiPlayPartnerSelectScene *a0, s32 a1);

s32 CMultiPlayPartnerSelectScene::func_ov026_020d5b9c(s32 a1) {
    s32 v1;

    v1 = 0;
    if (mUnk_2400 != a1) {
        mUnk_2400 = a1;
        v1 = 1;
        switch (a1) {
            case 0:
                func_ov026_020d5f54(2);
                if (mUnk_25ec != 0) {
                    func_ov026_020d5f98(4);
                    mUnk_25ec = 0;
                } else {
                    func_ov026_020d5f98(0);
                    func_ov026_020d61a4(0);
                }
                mUnk_10.func_02016c84(0, 0xd, 0);
                func_ov026_020d5d28(1);
                break;
            case 1:
                func_ov026_020d5d28(0);
                func_ov026_020d5f54(0);
                func_ov026_020d5f98(v1);
                func_ov026_020d63dc(2);
                func_ov026_020d61a4(v1);
                break;
            case 3:
                func_ov026_020d5d28(0);
                func_ov026_020d5f54(v1);
                func_ov026_020d5f98(3);
                func_ov026_020d645c(0xc);
                func_ov026_020d61a4(3);
                break;
            case 2:
                func_ov026_020d5d28(0);
                func_ov026_020d5f54(v1);
                func_ov026_020d5f98(2);
                func_ov026_020d645c(0xc);
                func_ov026_020d61a4(2);
                break;
            case 4:
                mUnk_25e8 = 0xa;
                mUnk_25ec = v1;
                break;
        }
    }
    return v1;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5d18() {
    mUnk_2400 = 6;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5d28(s32 a1) {
    s32 v1;
    s32 v2;

    mUnk_23ec = a1;
    v1 = mUnk_23e8 > 0;
    v2 = mUnk_23e8 > 7;
    mUnk_10.func_02017c64(a1 && v1);
    mUnk_10.func_02016d6c(0, 2, a1 && v2);
    mUnk_10.func_02016d6c(0, 4, a1 && v2);
    mUnk_10.func_02016d6c(0, 3, a1 && v2);
    mUnk_10.func_02016d6c(0, 1, a1 && v1);
    mUnk_10.func_02016d6c(0, 0xd, !a1);
    if (a1) {
        if (v2) {
            mUnk_10.func_02016900(0, 0);
            mUnk_10.func_02016900(0, 1);
        } else {
            mUnk_10.func_02016900(0, 2);
            mUnk_10.func_02016900(0, 3);
        }
        mUnk_10.func_02017c1c(mUnk_23e8);
        for (s32 i = mUnk_23f8; i < 7; i++) {
            func_ov026_020d56ac(i, i);
        }
        mUnk_10.func_02017d00(mUnk_23f8, mUnk_23fc);
        mUnk_23f8 = 0;
        mUnk_23fc = 0;
        mUnk_262c = 1;
    } else {
        mUnk_10.func_02016900(0, 2);
        mUnk_10.func_02016900(0, 3);
        mUnk_10.func_02016750(0, 0x13, (mUnk_2398->func_0200918c(0x10000fe, 0xc)), 0x38, 0, 1, 1, 0);
        GX_SetVisiblePlane(0x1a);
    }
    func_ov026_020d5964();
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5f54(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1 == 0;
    mUnk_10.func_02016d6c(0, 0xe, v1);
    v2 = a1 == 1;
    mUnk_10.func_02016d6c(0, 0xf, v2);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5f98(s32 a1) {
    switch (a1) {
        case 1:
            func_ov026_020d63c0();
            func_ov026_020d6390();
            func_ov026_020d6220();
            func_ov026_020d6080(a1);
            func_ov026_020d60a4(a1);
            break;
        case 3:
            func_ov026_020d62a8();
            func_ov026_020d62d8();
            func_ov026_020d63c0();
            func_ov026_020d630c();
            func_ov026_020d6080(a1);
            func_ov026_020d60a4(a1);
            break;
        case 2:
            func_ov026_020d62a8();
            func_ov026_020d62d8();
            func_ov026_020d63c0();
            func_ov026_020d633c();
            func_ov026_020d6080(a1);
            func_ov026_020d60a4(a1);
            break;
        case 0:
        case 4:
            func_ov026_020d62a8();
            func_ov026_020d6390();
            func_ov026_020d6080(a1);
            break;
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d6080(s32 a1) {
    if (a1 == 4) {
        return;
    }
    mUnk_10.func_02016c84(0, 0xb, a1 + 0xc);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d60a4(s32 a1) {
    if (a1 == 4) {
        return;
    }
    mUnk_10.func_02016878(0, 0xc, 0);
    mUnk_10.func_02016750(0, 0xc, (mUnk_2398->func_0200918c(0x10000fe, a1 + 8)), 0x28, 1, 3, 1, 0);
}

s32 CMultiPlayPartnerSelectScene::func_ov026_020d6128() {
    if (mUnk_10.func_02016cd0(0, 7) == 0) {
        return 0;
    }
    if (mUnk_10.func_02016cd0(0, 8) == 3) {
        return 1;
    }
    if (mUnk_10.func_02016cd0(0, 9) == 6) {
        return 3;
    }
    return mUnk_10.func_02016cd0(0, 0xa) == 9 ? 2 : 4;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d61a4(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4 __attribute__((aligned(4)));

    v1 = a1 == 0 ? 0 : 1;
    mUnk_10.func_02016c84(0, 7, v1);
    v2 = a1 == 1 ? 3 : 4;
    mUnk_10.func_02016c84(0, 8, v2);
    v3 = a1 == 3 ? 6 : 7;
    mUnk_10.func_02016c84(0, 9, v3);
    v4 = a1 == 2 ? 9 : 0xa;
    mUnk_10.func_02016c84(0, 0xa, v4);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d6220() {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        mUnk_10.func_02016900(0, v1 + 4);
        mUnk_10.func_02016750(0, v1 + 0x14, (mUnk_2398->func_0200918c(0x10000fe, v1 + 0xd)), 8, 0, 1, 1, 0);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d62a8() {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        mUnk_10.func_02016900(0, v1 + 0xe);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d62d8() {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        mUnk_10.func_02016878(0, v1 + 0x14, 0);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d630c() {
    s32 v1;

    for (v1 = 0; v1 < 0x11; v1++) {
        mUnk_10.func_02016900(0, v1 + 0x2a);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d633c() {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 7; v1++) {
        mUnk_10.func_02016900(0, v1 + 0x18);
    }
    for (v2 = 7; v2 < 0x11; v2++) {
        mUnk_10.func_02016900(0, v2 + 0x3c);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d6390() {
    s32 v1;

    for (v1 = 0; v1 < 0x11; v1++) {
        mUnk_10.func_02016900(0, v1 + 0x3c);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d63c0() {
    mUnk_10.func_02016878(0, 0x12, 0);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d63dc(s32 a1) {
    s32 v1;

    if (a1 == mUnk_25e4) {
        return;
    }
    v1 = a1 - 2;
    mUnk_25e4 = a1;
    mUnk_10.func_020175b4(0, 0xe, (v1 % 5 << 5) + 0x28, (v1 / 5 << 5) + 0x40, 1);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d645c(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1 - 0xc;
    mUnk_25e4 = a1;
    mUnk_10.func_020175b4(0, 0xf, (v1 % 6 << 5) + 0x18, v1 / 6 * 0x18 + 0x38, 1);
    mUnk_10.func_02016878(0, 0x12, 0);
    v2 = mUnk_25e4;
    if (mUnk_2400 == 3) {
        mUnk_10.func_02016750(0, 0x12, mUnk_2398->func_0200918c(0x1000106, v2 - 0xb), 0x28, 0, 1, 1, 0);
        return;
    }
    mUnk_10.func_02016750(0, 0x12, mUnk_2398->func_0200918c(0x1000108, v2 - 0xa), 0x28, 0, 1, 1, 0);
}

s32 func_ov026_020d6584(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    u16 v2;

    v1 = a5;
    if (a3 != 0) {
        if (a4 != 0) {
            v2 = 0x18;
            v1 = v1 != 0 ? 0x1c : 0x1d;
        } else if (v1 != 0) {
            v1 = 0x1f;
            v2 = 0x18;
        } else {
            v1 = 0x1c;
            v2 = 0x1a;
        }
    } else if (a4 != 0) {
        if (v1 != 0) {
            v1 = 0x1e;
            v2 = 0x18;
        } else {
            v1 = 0x1d;
            v2 = 0x1a;
        }
    } else {
        v2 = 0x1a;
        v1 = v1 != 0 ? 0x1e : 0x1f;
    }
    func_0201b470((struct Unk0201b470 *) (a0 + 0x23c8), 0, 2, v1, v2, 1, 2, a1, a2);
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0x23c8));
}

void CMultiPlayPartnerSelectScene::func_ov026_020d664c() {
    ((Unk020bd32cA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_18c6 = mUnk_25f4.func_ov026_020d7c08();
}
