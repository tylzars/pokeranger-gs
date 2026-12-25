#include "main/code_02013b3c.h"
#include "ov026/code_020d3e60.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_020620e8.h"
#include "main/code_02022580.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d6390.h"
#include "ov026/code_020d4b14.h"
#include "ov026/code_020d00c0_ov026.h"
#include "main/code_02006cf8.h"
#include "main/code_0203e6e4.h"
#include "code_02079d64.h"
#include "registers.h"

void func_ov026_020d3e60(CMultiPlayQuestDictionaryScene *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    COBJText *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0200696cB *v7;
    COBJText *v8;
    COBJText *v9;
    struct Unk0200696cB *v10;
    COBJText *v11;
    s32 v12;
    COBJText *v13;
    s32 v14;
    COBJText *v15;

    v1 = a0->mUnk_2474;
    v2 = v1->func_v6(0x1000115, (void *) a3);
    s32 v3 = a0->mUnk_2480;
    v4 = v2 / 8 + 2;
    v5 = a0->mUnk_247c;
    v6 = v3 + 1;
    func_02006de4(a0->mUnk_2474, v3, 1, a0->mUnk_2478, v4, 3, a1, a2, v5, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_2478 = a0->mUnk_2478 + (a0->mUnk_2474->mUnk_0c[v3].mUnk_0c << 3);
    v7 = &a0->mUnk_2474->mUnk_08[v3];
    a0->mUnk_247c = v7->mUnk_30 * v7->mUnk_34 + a0->mUnk_247c;
    a0->mUnk_2480 = a0->mUnk_2480 + 1;
    v8 = a0->mUnk_2474;
    v8->func_v7(v3, 0);
    v9 = a0->mUnk_2474;
    v9->func_v3(v3, v2 / 2 + 5, 3, a4, (void *) a3, 1);
    if (a5 == 0) {
        return;
    }
    func_02006de4(a0->mUnk_2474, v6, 1, a0->mUnk_2478, v4, 3, a1, a2, a0->mUnk_247c, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_2478 = a0->mUnk_2478 + (a0->mUnk_2474->mUnk_0c[v6].mUnk_0c << 3);
    v10 = &a0->mUnk_2474->mUnk_08[v6];
    a0->mUnk_247c = v10->mUnk_30 * v10->mUnk_34 + a0->mUnk_247c;
    a0->mUnk_2480 = a0->mUnk_2480 + 1;
    v11 = a0->mUnk_2474;
    v11->func_v7(v6, 0);
    v12 = v2 + 8;
    v13 = a0->mUnk_2474;
    v13->func_v8(v6, 2, 0, 0, v12, 0x14);
    v14 = v2 + 4;
    v15 = a0->mUnk_2474;
    v15->func_v8(v6, 1, 2, 2, v14, 0x10);
}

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

struct Unk02009064_29 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_29 *mUnk_28;
    /* 2c */ struct Unk02009064_29 *mUnk_2c;
};

void CMultiPlayPartnerSelectScene::func_v21() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1700;
}

void CMultiPlayPartnerSelectScene::func_v22() {
    s32 v1;
    s32 v2;

    func_ov026_020da410(((u8 *) &data_ov026_020e6d70));
    func_ov026_020da420(((u8 *) &data_ov026_020e6d70), 0x100011a);
    func_020624e4(0xe5);
    func_020624e4(0x1fb);
    func_02062474(0x31, 0x30);
    v1 = func_0202272c((struct Unk0202272c *) ((u8 *) &data_ov026_020e6d70));
    mUnk_23e4 = v1;
    v2 = v1 * 0x4;
    mUnk_23e0 = (s32 *) func_020010ec(v2, 4);
    MIi_CpuClearFast(0, (void *) mUnk_23e0, v2);
    func_0200910c((void *) mUnk_2398, 0x10000fe);
    func_0200910c((void *) mUnk_2398, 0x100010c);
    func_0200910c((void *) mUnk_2398, 0x1000106);
    func_0200910c((void *) mUnk_2398, 0x1000108);
    mUnk_10.func_02018354(0, 0x1385, 0x3000, 0x4000, 0, 1, 0);
    func_ov026_020d4640();
    func_ov026_020d4430(this);
    mUnk_25f4.func_ov026_020d67a0(&mUnk_10, 0);
    mUnk_10.func_02017b80(7, mUnk_23e4, 0x100, 0x10, 0x28, 0xd0, 0x70, 2, 4, 3, 1, 2);
    mUnk_10.func_02017c30(2, 1, 0, 5, 4, 3);
    mUnk_10.func_02016dfc(0, 0xd, 3);
    mUnk_10.func_02016dfc(0, 0xe, 3);
    mUnk_10.func_02016dfc(0, 0xf, 3);
    func_ov026_020d60a4(0);
    ::func_ov026_020d5314(this);
    mUnk_2630 = 1;
}

void func_ov026_020d4430(CMultiPlayPartnerSelectScene *a0) {
    a0->mUnk_2404[0].mUnk_00 = 8;
    a0->mUnk_2404[0].mUnk_04 = 0xa0;
    a0->mUnk_2404[0].mUnk_08 = 0x60;
    a0->mUnk_2404[0].mUnk_0c = 0x18;
    a0->mUnk_2404[1].mUnk_00 = 0x98;
    a0->mUnk_2404[1].mUnk_04 = 0xa0;
    a0->mUnk_2404[1].mUnk_08 = 0x60;
    a0->mUnk_2404[1].mUnk_0c = 0x18;
    for (s32 i = 0; i <= 8; i++) {
        a0->mUnk_2404[i + 2].mUnk_00 = i % 5 * 0x20 + 0x2c;
        a0->mUnk_2404[i + 2].mUnk_04 = i / 5 * 0x20 + 0x44;
        a0->mUnk_2404[i + 2].mUnk_08 = 0x18;
        a0->mUnk_2404[i + 2].mUnk_0c = 0x18;
    }
    for (s32 i = 0; i <= 0x11; i++) {
        a0->mUnk_2404[i + 12].mUnk_00 = i % 6 * 0x20 + 0x1c;
        a0->mUnk_2404[i + 12].mUnk_04 = i / 6 * 0x18 + 0x3c;
        a0->mUnk_2404[i + 12].mUnk_08 = 0x18;
        a0->mUnk_2404[i + 12].mUnk_0c = 0x14;
    }
}

struct Unkov026_020d453cX {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

s32 func_ov026_020d453c(CMultiPlayPartnerSelectScene *a0) {
    s32 v1;
    s32 v3;
    struct Unkov026_020d453cX *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;

    v1 = a0->mUnk_2400;
    s32 v2 = 0x1f;
    v3 = 0x1f;
    switch (v1) {
        case 0:
            if (a0->mUnk_25f0 != 0) {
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
    v4 = (struct Unkov026_020d453cX *) data_020aa19c.func_02001d9c();
    if (v4->mUnk_0c != 0) {
        v5 = v4->mUnk_04;
        v6 = v4->mUnk_06;
        while (v2 <= v3) {
            v7 = a0->mUnk_2404[v2].mUnk_00;
            v9 = v5 >= v7 && v5 < v7 + a0->mUnk_2404[v2].mUnk_08 && v6 >= a0->mUnk_2404[v2].mUnk_04 &&
                 v6 < a0->mUnk_2404[v2].mUnk_04 + a0->mUnk_2404[v2].mUnk_0c;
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

    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 5, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 6, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0xc, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x10, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x11, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x12, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x13, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x14, 5, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x15, 6, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x16, 7, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x17, 8, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x18, 9, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x19, 0xa, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x1a, 0xb, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x1b, 0xc, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x1c, 0xd, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x1d, 0xe, 0x1000115, -1, -1);
    v1 = func_02017408((struct Unk02016c84Y *) &mUnk_10, 0, 0xc);
    func_0201734c((struct Unk02016c84Y *) &mUnk_10, 0, 0xc, v1,
                  func_020174a8((struct Unk02016c84Y *) &mUnk_10, 0, 0xc) + 3);
}

void CMultiPlayPartnerSelectScene::func_v23() {
    s32 *v1;

    func_ov026_020d6a10(&mUnk_25f4);
    v1 = mUnk_23e0;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_23e0 = 0;
    }
    func_ov026_020da414(((u8 *) &data_ov026_020e6d70));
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
        func_ov026_020d5b9c(this, 0);
        return;
    }
    if (mUnk_23dc != func_02017cc0((struct Unk02017cc0 *) &mUnk_10)) {
        v2 = func_02017cc0((struct Unk02017cc0 *) &mUnk_10);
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
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x13, 0);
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
    func_ov026_020d4f2c(this, func_0201692c((struct Unk020169a8Z *) &mUnk_10, 1));
    func_ov026_020d50d8(this, func_ov026_020d453c(this));
}
