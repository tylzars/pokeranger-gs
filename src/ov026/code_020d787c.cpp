#include "registers.h"
#include "ov026/code_020d787c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_020620e8.h"
#include "ov002/code_02108724.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d98fc.h"
#include "ov026/code_020d00c0_ov026.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"
#include "ov026/code_020d6390.h"
#include "main/code_02006ae4.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c000.h"
#include "main/code_0205b768.h"
#include "main/code_0200148c.h"

struct Unk02042074_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
};

void func_ov026_020d787c(CMultiPlayPartnerInfo *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    Unk020bd32c *v1;
    s32 v2;
    s32 v6;
    struct Unk02042074_3 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = &data_020bd32c;
    v2 = func_02062858(a1);
    func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_24[0], a2);
    if (a2 == 5) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x11, 0);
        func_0201734c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x12, 0x8f,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x12));
    } else {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x11, 1);
        func_0201734c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x12, 0x9d,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x12));
    }
    func_ov026_020d7cb0(a0, 0, func_0205e068(v1, v2), a2);
    func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_24[1], a3);
    if (a3 == 5) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x13, 0);
        func_0201734c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x14, 0x8f,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x14));
    } else {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x13, 1);
        func_0201734c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x14, 0x9d,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x14));
    }
    func_ov026_020d7cb0(a0, 1, func_0205e0d0(v1, v2), a3);
    func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_24[2], a4);
    if (a4 == 5) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x15, 0);
        func_0201734c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x16, 0x8f,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x16));
    } else {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x15, 1);
        func_0201734c((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x16, 0x9d,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, 1, 0x16));
    }
    func_ov026_020d7cb0(a0, 2, ((Unk020bd32c *) v1)->func_0205e138(v2), a4);
    v6 = (s32) data_020bd4c0.func_0205f578(v2);
    v7 = (struct Unk02042074_3 *) func_02042074(data_020b7ca4, func_02041f84((u16) a1, 7));
    v8 = func_ov026_020d7d48((struct Unkov026_020d7d48 *) v6, a4);
    v9 = v7->mUnk_04 << 4;
    v10 = (s32) (((s64) (v8 << 7) * v9 + 0x800) >> 12) >> 0xc;
    if (v10 < 0 || v10 >= 0x3e8) {
        v10 = 0x3e7;
    }
    func_ov026_020d08d0((struct Unkov026_020d0840 *) a0->mUnk_30, v10, 0);
    v11 = func_ov026_020d7d7c((struct Unkov026_020d7d7c *) v6, a3) * 0x64;
    v12 = v11 / 0x3c;
    if (v12 < 0 || v12 >= 0x3e8) {
        v12 = 0x3e7;
    }
    func_ov026_020d08d0((struct Unkov026_020d0840 *) a0->mUnk_34, v12, 0);
}

void func_ov026_020d7b70(struct Unkov026_020d7b70 *a0) {
    func_02016fb8(a0->mUnk_04, 1, 0xc, 0);
    func_02016fb8(a0->mUnk_04, 1, 0xe, 0);
    func_02016fb8(a0->mUnk_04, 1, 0x10, 0);
}

void func_ov026_020d7bb8(struct Unkov026_020d7bb8Z *a0, s32 a1) {
    s32 v1;
    struct Unk02016900 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = a0->mUnk_04;
        if (v1 == a1) {
            func_02016900(v2, 1, v1);
        } else {
            func_02016900(v2, 1, v1 + 3);
        }
    }
}

s32 CMultiPlayPartnerInfo::func_ov026_020d7c08() {
    s32 v1;
    s32 v2;
    struct Unkov026_020d7d48 *v3;
    struct Unk02042074 *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = data_020bd32c.func_0205e3b0();
    v2 = func_02062858(v1);
    v3 = (struct Unkov026_020d7d48 *) data_020bd4c0.func_0205f578(v2);
    v4 = (struct Unk02042074 *) func_02042074(data_020b7ca4, func_02041f84((u16) v1, 7));
    v5 = func_ov026_020d7d48(v3, data_020bd32c.func_0205e138(v2)) << 7;
    v6 = v4->mUnk_04 << 4;
    v7 = (s32) (((s64) v5 * v6 + 0x800) >> 12) >> 0xc;
    if (v7 >= 0 && v7 < 0x3e8) {
        return v7;
    }
    return 0x3e7;
}

void func_ov026_020d7cb0(CMultiPlayPartnerInfo *a0, s32 a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;

    func_02016900((struct Unk02016900 *) a0->mUnk_04, 1, (a1 + 1) * 6);
    if (a2 > 0) {
        func_02016900((struct Unk02016900 *) a0->mUnk_04, 1, (a1 * 6 + 6) + a2);
    }
    s32 v1 = 0;
    v2 = a1 + (a1 << 2) + 0x30;
    do {
        v3 = v1 >= a2 && v1 < a3;
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 1, v2 + v1, v3);
        v1++;
    } while (v1 < 5);
}

s32 func_ov026_020d7d48(struct Unkov026_020d7d48 *a0, s32 a1) {
    if (a1 == 1) {
        return a0->mUnk_04;
    }
    if (a1 == 2) {
        return a0->mUnk_06;
    }
    if (a1 == 3) {
        return a0->mUnk_08;
    }
    return a1 == 4 ? a0->mUnk_0a : a0->mUnk_0c;
}

s32 func_ov026_020d7d7c(struct Unkov026_020d7d7c *a0, s32 a1) {
    if (a1 == 1) {
        return a0->mUnk_0e;
    }
    if (a1 == 2) {
        return a0->mUnk_10;
    }
    if (a1 == 3) {
        return a0->mUnk_12;
    }
    return a1 == 4 ? a0->mUnk_14 : a0->mUnk_16;
}

s32 CMultiPlayPartnerInfo::func_ov026_020d7db0(s32 a1) {
    struct Unk0202272c *v1;
    s32 v2;
    struct Unkov026_020d7db0Z *v3;

    v1 = &data_ov026_020e6d70;
    for (v2 = 0; v2 < func_0202272c(v1); v2++) {
        v3 = (struct Unkov026_020d7db0Z *) func_ov026_020da454(v1, v2);
        if (v3->mUnk_00 == a1) {
            return v3->mUnk_06;
        }
    }
    return 0xff;
}

CMultiPlayLevelUpScene::CMultiPlayLevelUpScene() : CMultiPlayMenuScene(1), mUnk_23c4(-1), mUnk_23c8(0) {
    mUnk_2434 = 4;
    mUnk_2468 = 1;
    mUnk_246c = 0;
    mUnk_2470 = 0;
    mUnk_248c = 0;
    mUnk_249c = 0;
    mUnk_24a0 = 3;
    mUnk_251c = 9;
    mUnk_2520 = 0;
    MI_CpuFill8((u8 *) this + 0x2458, 0, 8);
    MI_CpuFill8((u8 *) this + 0x2460, 0, 8);
    MI_CpuFill8(mUnk_2474, 0, 0xc);
    MI_CpuFill8(&mUnk_2480, 0, 0xc);
    MI_CpuFill8(&mUnk_2490, 0, 0xc);
    MI_CpuFill8(mUnk_24a4, 0, 0x18);
}

CMultiPlayLevelUpScene::~CMultiPlayLevelUpScene() {}

extern s32 data_ov026_020e6d60;

void CMultiPlayLevelUpScene::func_v14(s32 a1) {
    CMultiPlayLevelUpScene *a0 = this;
    switch (a1) {
        case 0:
            ((CMultiPlayMenuScene *) a0)->func_020624f8(0xef);
            break;
        case 1:
            ((CMultiPlayMenuScene *) a0)->func_020624f8(6);
            break;
        case 2:
            if (a0->mUnk_24a0 == 0) {
                func_ov026_020da128((struct Unkov026_020da128Z *) a0);
                a0->mUnk_245c = 0;
                a0->mUnk_2468 = 1;
                ::func_ov026_020d915c((CMultiPlayLevelUpScene *) a0);
                a0->func_ov026_020d9754();
                ((CMultiPlayPartnerInfo *) &a0->mUnk_23cc)->func_ov026_020d70c8(1, a0->mUnk_23c4);
                return;
            }
            data_020bd32c.func_0205e2f0(a0->mUnk_23c8);
            s32 v5 = ((CMultiPlayPartnerInfo *) &a0->mUnk_23cc)->func_ov026_020d7c08();
            data_020bd32c.func_0205c3a4_inline()->mUnk_18c6 = v5;
            data_ov026_020e6d60 = 0;
            a0->func_v27(1);
            break;
        case 3:
            if (a0->mUnk_24a0 == 0) {
                a0->mUnk_245c = 0;
                a0->mUnk_2468 = 1;
                a0->func_ov026_020d9e00();
                a0->func_ov026_020d9754();
                return;
            }
            a0->func_v27(-3);
            break;
    }
}

void CMultiPlayLevelUpScene::func_v21() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1800;
}

extern s32 data_ov026_020e6d60;
s32 func_ov026_020d9754(...);

void CMultiPlayLevelUpScene::func_v22() {
    CMultiPlayLevelUpScene *a0 = this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    func_ov026_020da410((u8 *) &data_ov026_020e6d70);
    func_ov026_020da420((u8 *) &data_ov026_020e6d70, 0x100011a);
    ((CMultiPlayMenuScene *) a0)->func_020624e4(0xe5);
    ((CMultiPlayMenuScene *) a0)->func_020624e4(0x1fb);
    ((CMultiPlayMenuScene *) a0)->func_02062474(0x31, 0x30);
    func_0200910c((void *) a0->mUnk_2398, 0x10000fe);
    func_02018354((struct Unk02018354Y_2 *) &a0->mUnk_10, 0, 0x13b0, 0x3350, 0x1000, 0, 1, 0);
    v1 = data_020bd32c.func_0205c418(0);
    a0->mUnk_23c4 = v1;
    a0->mUnk_23c8 = func_02062858(v1);
    a0->func_ov026_020d8524();
    ::func_ov026_020d9424((s32) a0);
    a0->func_ov026_020d9ce0();
    ::func_ov026_020d9a24((struct Unkov026_020d9b04Y *) a0);
    ((CMultiPlayPartnerInfo *) &a0->mUnk_23cc)->func_ov026_020d67a0((void *) &a0->mUnk_10, 1);
    ((CMultiPlayPartnerInfo *) &a0->mUnk_23cc)->func_ov026_020d70c8(1, a0->mUnk_23c4);
    a0->func_ov026_020d864c();
    v2 = 0;
    v3 = 0xe;
    do {
        v4 = (s32) new CQuadrupleDigitCounter();
        a0->mUnk_2474[v2] = (Unkov026_020d099cA *) v4;
        func_ov026_020d0b08((struct Unkov026_020d0b08Z *) a0->mUnk_2474[v2], (s32) &a0->mUnk_10, (s32) 0, (s32) v3,
                            (s32) (v3 + 1), (s32) (v3 + 2), (s32) (v3 + 3), (s32) 0xe);
        v2++;
        v3 += 4;
    } while (v2 < 3);
    v5 = (s32) new CQuintupleDigitCounter();
    a0->mUnk_246c = (Unk01ff8050B **) v5;
    func_ov026_020d0d84((struct Unkov026_020d0d84Z *) a0->mUnk_246c, (s32) &a0->mUnk_10, (s32) 0, (s32) 9, (s32) 0xa,
                        (s32) 0xb, (s32) 0xc, (s32) 0xd, (s32) 0);
    v6 = (s32) new CQuintupleDigitCounter();
    a0->mUnk_2470 = (Unk01ff8050B **) v6;
    func_ov026_020d0d84((struct Unkov026_020d0d84Z *) a0->mUnk_2470, (s32) &a0->mUnk_10, (s32) 0, (s32) 0x2c,
                        (s32) 0x2d, (s32) 0x2e, (s32) 0x2f, (s32) 0x30, (s32) 0xe);
    v7 = (s32) new CSingleDigitCounter();
    a0->mUnk_2480 = (Unkov026_020d036c *) v7;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2480, (s32) &a0->mUnk_10, (s32) 0, (s32) 0x1b, (s32) 0);
    v8 = (s32) new CSingleDigitCounter();
    a0->mUnk_2484 = (Unkov026_020d036c *) v8;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2484, (s32) &a0->mUnk_10, (s32) 0, (s32) 0x1e, (s32) 0);
    v9 = (s32) new CSingleDigitCounter();
    a0->mUnk_2488 = (Unkov026_020d036c *) v9;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2488, (s32) &a0->mUnk_10, (s32) 0, (s32) 0x21, (s32) 0);
    v10 = (s32) operator new(0x4c);
    if (v10 != 0) {
        v10 = (s32) func_ov026_020d1728((struct Unkov026_020d1728Z *) v10);
    }
    a0->mUnk_249c = (Unkov026_020d1cd4Z *) v10;
    func_ov026_020d1790((struct Unkov026_020d1cd4Z *) a0->mUnk_249c, (void *) a0, (struct Unk02016c84Y *) &a0->mUnk_10,
                        (s32) 0, (s32) 0x2a, (s32) 0x2b);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 8, 0);
    ::func_ov026_020d90ec(a0);
    ::func_ov026_020d915c((CMultiPlayLevelUpScene *) a0);
    a0->func_ov026_020d96e4();
    ::func_ov026_020d9584(a0);
    a0->func_ov026_020d9754();
    a0->func_ov026_020d9e00();
    a0->mUnk_2468 = 1;
    data_ov026_020e6d60 = 1;
}

struct Unkov026_020d8404Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct A8404 {
    u8 pad[0x2474];
    UnkVirtuals *a[3];
    UnkVirtuals *b[3];
};
void CMultiPlayLevelUpScene::func_v23() {
    CMultiPlayLevelUpScene *a0 = this;
    struct Unkov026_020d8404Z **v1;
    struct Unkov026_020d8404Z **v2;
    s32 v3;
    struct Unkov026_020d8404Z **v4;
    s32 *v5;
    struct Unkov026_020d8404Z **v6;
    s32 *v7;
    s32 v8;

    v1 = (struct Unkov026_020d8404Z **) a0->mUnk_246c;
    if (v1) {
        if (v1) {
            ((UnkVirtuals *) v1)->func_v1();
        }
        a0->mUnk_246c = 0;
    }
    v2 = (struct Unkov026_020d8404Z **) a0->mUnk_2470;
    if (v2) {
        if (v2) {
            ((UnkVirtuals *) v2)->func_v1();
        }
        a0->mUnk_2470 = 0;
    }
    for (v3 = 0; v3 < 3; v3++) {
        if (((struct A8404 *) a0)->a[v3]) {
            if (((struct A8404 *) a0)->a[v3]) {
                ((struct A8404 *) a0)->a[v3]->func_v1();
            }
            ((struct A8404 *) a0)->a[v3] = 0;
        }
        if (((struct A8404 *) a0)->b[v3]) {
            if (((struct A8404 *) a0)->b[v3]) {
                ((struct A8404 *) a0)->b[v3]->func_v1();
            }
            ((struct A8404 *) a0)->b[v3] = 0;
        }
    }
    func_ov026_020d6a10((struct Unkov026_020d6a10 *) &a0->mUnk_23cc);
    v8 = (s32) a0->mUnk_249c;
    if (v8 != 0) {
        if (v8 != 0) {
            func_ov026_020d178c((void *) v8);
            func_0200119c((void *) v8);
        }
        a0->mUnk_249c = 0;
    }
    func_ov026_020da414(&data_ov026_020e6d70);
}

void CMultiPlayLevelUpScene::func_ov026_020d8524() {
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x23, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x24, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x25, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x26, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x27, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x28, 5, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &mUnk_10, 0, 0x29, 6, 0x1000115, -1, -1);
}

void CMultiPlayLevelUpScene::func_ov026_020d864c() {
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x23,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x20), 0, 0, 3, 0, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x24,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 2), 0, 0, 0xb, 0, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x25,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 5), 0, 0, 0xb, 0, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x26,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 4), 0, 0, 0xb, 0, 0);
}

s32 func_ov026_020d8c58(...);

void CMultiPlayLevelUpScene::func_v24() {
    CMultiPlayLevelUpScene *a0 = this;
    s32 v1;
    s32 v2;

    if (func_ov026_020d1884((struct Unkov026_020d1884 *) a0->mUnk_249c) != 0) {
        func_ov026_020d1898((struct Unkov026_020d1cd4Z *) a0->mUnk_249c);
    } else {
        v1 = a0->mUnk_2520;
        if (v1 > 0) {
            v2 = v1 - 1;
            a0->mUnk_2520 = v2;
            if (v2 == 0) {
                a0->mUnk_2458 = 0;
                a0->mUnk_2468 = 1;
                a0->func_ov026_020d96e4();
                ::func_ov026_020d90ec(a0);
                ::func_ov026_020d915c((CMultiPlayLevelUpScene *) a0);
                a0->func_ov026_020d9754();
            }
        } else if (a0->func_ov026_020d8844() == 0 &&
                   a0->func_ov026_020d8c58(func_0201692c((struct Unk020169a8Z *) &a0->mUnk_10, 1)) == 0 &&
                   a0->func_ov026_020d9694() == 0 && func_ov026_020da01c((void *) a0) == 0) {
            func_ov026_020d9bbc(a0);
        }
    }
    func_ov026_020d9a88((struct Unkov026_020d9a88Z *) a0);
}

s32 CMultiPlayLevelUpScene::func_ov026_020d8844() {
    s32 v1;
    UnkStruct_020aa0f4 *v2;

    v1 = 1;
    v2 = data_020aa0f4.func_0200148c();
    if ((u16) (v2->mUnk_06 & 1)) {
        if (mUnk_251c != 9) {
            func_ov026_020da380(mUnk_251c);
        }
    } else if ((u16) (v2->mUnk_06 & 2)) {
        func_ov026_020d8c58(6);
    } else if ((u16) (v2->mUnk_06 & 0x40) || (u16) (v2->mUnk_0a & 0x40)) {
        if (mUnk_2434 == 4) {
            if (mUnk_251c != 9) {
                func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 8, 0);
            }
            func_ov026_020da188(4, 1);
            func_ov026_020d9500(2, 1, 0);
        } else if (mUnk_2434 == 1) {
            func_ov026_020d9500(0, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(mUnk_251c - 2, 1);
            }
        } else if (mUnk_2434 == 2) {
            func_ov026_020d9500(1, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(mUnk_251c - 2, 1);
            }
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x80) || (u16) (v2->mUnk_0a & 0x80)) {
        if (mUnk_2434 == 4) {
            if (mUnk_251c == 9) {
                func_ov026_020d9500(0, 1, 0);
            }
        } else if (mUnk_2434 == 0) {
            func_ov026_020d9500(1, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(mUnk_251c + 2, 1);
            }
        } else if (mUnk_2434 == 1) {
            func_ov026_020d9500(2, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(mUnk_251c + 2, 1);
            }
        } else if (mUnk_2434 == 2) {
            if (func_ov026_020d9dc4() != 0) {
                func_ov026_020d96c4();
                func_ov026_020da188(7, 1);
                func_ov026_020d9754();
                func_ov026_020d915c();
            }
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x20)) {
        if (mUnk_251c == 9) {
            if (mUnk_2434 != 4) {
                func_ov026_020da188(mUnk_2434 * 2 + 1, v1);
            }
        } else if (mUnk_251c == 7) {
            func_ov026_020da188(6, v1);
            func_ov026_020d9754();
        } else if (mUnk_251c == 1) {
            func_ov026_020da188(0, v1);
        } else if (mUnk_251c == 3) {
            func_ov026_020da188(2, v1);
        } else if (mUnk_251c == 5) {
            func_ov026_020da188(4, v1);
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x10)) {
        if (mUnk_251c == 9) {
            if (mUnk_2434 != 4) {
                func_ov026_020da188(mUnk_2434 * 2, v1);
            }
        } else if (mUnk_251c == 6) {
            func_ov026_020da188(7, v1);
            func_ov026_020d9754();
        } else if (mUnk_251c == 0) {
            func_ov026_020da188(1, v1);
        } else if (mUnk_251c == 2) {
            func_ov026_020da188(3, v1);
        } else if (mUnk_251c == 4) {
            func_ov026_020da188(5, v1);
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

s32 data_ov026_020e6570[3] = {2, 5, 4};

s32 CMultiPlayLevelUpScene::func_ov026_020d8c58(s32 a1) {
    s32 v1;

    v1 = 1;
    switch (a1) {
        case 6:
            if (func_ov026_020d9dc4() == 0) {
                func_020624f8(6);
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 6, 1);
                s32 v2 = mUnk_23c8 == data_020bd32c.func_0205e3d8();
                if (v2 != 0) {
                    func_v27(-3);
                } else {
                    func_ov026_020d1804(mUnk_249c);
                    func_ov026_020d986c(1);
                }
            }
            break;
        case 0:
            if (func_ov026_020d98fc(0)) {
                func_020624f8(0xe6);
                mUnk_248c -= func_ov026_020d9c14(mUnk_2490);
                mUnk_2490++;
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 0, 1);
                mUnk_24a4[0] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(0, 0);
            func_ov026_020d9500(0, 0, 0);
            break;
        case 1:
            if (func_ov026_020d99a0(0)) {
                func_020624f8(0xe7);
                mUnk_2490--;
                mUnk_248c += func_ov026_020d9c14(mUnk_2490);
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 1, 3);
                mUnk_24a4[1] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(1, 0);
            func_ov026_020d9500(0, 0, 0);
            break;
        case 2:
            if (func_ov026_020d98fc(1)) {
                func_020624f8(0xe6);
                mUnk_248c -= func_ov026_020d9c58(mUnk_2494);
                mUnk_2494++;
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 2, 1);
                mUnk_24a4[2] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(2, 0);
            func_ov026_020d9500(1, 0, 0);
            break;
        case 3:
            if (func_ov026_020d99a0(1)) {
                func_020624f8(0xe7);
                mUnk_2494--;
                mUnk_248c += func_ov026_020d9c58(mUnk_2494);
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 3, 3);
                mUnk_24a4[3] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(3, 0);
            func_ov026_020d9500(1, 0, 0);
            break;
        case 4:
            if (func_ov026_020d98fc(2)) {
                func_020624f8(0xe6);
                mUnk_248c -= func_ov026_020d9c9c(mUnk_2498);
                mUnk_2498++;
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 4, 1);
                mUnk_24a4[4] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(4, 0);
            func_ov026_020d9500(2, 0, 0);
            break;
        case 5:
            if (func_ov026_020d99a0(2)) {
                func_020624f8(0xe7);
                mUnk_2498--;
                mUnk_248c += func_ov026_020d9c9c(mUnk_2498);
                func_ov026_020d915c();
                func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 5, 3);
                mUnk_24a4[5] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(5, 0);
            func_ov026_020d9500(2, 0, 0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

s32 func_ov026_020d9dc4(...);
s32 func_ov026_020d986c(...);
s32 func_ov026_020d98fc(...);
s32 func_ov026_020d9c14(...);
s32 func_ov026_020d9c58(...);
s32 func_ov026_020d9c9c(...);

void func_ov026_020d90ec(CMultiPlayLevelUpScene *a0) {
    a0->mUnk_248c = data_020bd32c.func_0205c3a4_inline()->mUnk_1af0 ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1dc0;
    a0->mUnk_2490 = data_020bd32c.func_0205e068(a0->mUnk_23c8);
    a0->mUnk_2494 = data_020bd32c.func_0205e0d0(a0->mUnk_23c8);
    a0->mUnk_2498 = data_020bd32c.func_0205e138(a0->mUnk_23c8);
}

void func_ov026_020d915c(CMultiPlayLevelUpScene *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    UnkStruct_02016094 *v10;
    UnkStruct_02016094 *v11;
    UnkStruct_02016094 *v12;

    v1 = data_020bd32c.func_0205c3a4_inline()->mUnk_1af0 ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1dc0;
    func_ov026_020d0e24((struct Unkov026_020d0e24Z *) a0->mUnk_246c, v1, 1);
    v2 = v1 - a0->mUnk_248c;
    func_ov026_020d0e24((struct Unkov026_020d0e24Z *) a0->mUnk_2470, v2, 1);
    v3 = v2;
    v4 = 0xd1;
    if (v2 > 9) {
        do {
            v5 = v3;
            v3 = v5 / 0xa;
            v4 -= 7;
        } while (v3 > 9);
    }
    v6 = v2 > 0;
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x32, v6);
    func_0201734c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x32, v4, 0x2f);
    v7 = a0->mUnk_2490;
    if (v7 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) a0->mUnk_2474[0], 0x18);
    } else {
        ((CQuadrupleDigitCounter *) a0->mUnk_2474[0])->func_ov026_020d0ba0(a0->func_ov026_020d9c14(v7), 1);
    }
    v8 = a0->mUnk_2494;
    if (v8 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) a0->mUnk_2474[1], 0x18);
    } else {
        ((CQuadrupleDigitCounter *) a0->mUnk_2474[1])->func_ov026_020d0ba0(a0->func_ov026_020d9c58(v8), 1);
    }
    v9 = a0->mUnk_2498;
    if (v9 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) a0->mUnk_2474[2], 0x18);
    } else {
        ((CQuadrupleDigitCounter *) a0->mUnk_2474[2])->func_ov026_020d0ba0(a0->func_ov026_020d9c9c(v9), 1);
    }
    v10 = &a0->mUnk_10;
    if (v7 >= 5) {
        func_02016c84((struct Unk02016c84Y *) v10, 0, 0x1a, 0xb);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2480, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) v10, 0, 0x1a, 0xe);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2480, 1);
        func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_2480, v7 + 1);
    }
    v11 = &a0->mUnk_10;
    if (v8 >= 5) {
        func_02016c84((struct Unk02016c84Y *) v11, 0, 0x1d, 0xb);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2484, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) v11, 0, 0x1d, 0xe);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2484, 1);
        func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_2484, v8 + 1);
    }
    v12 = &a0->mUnk_10;
    if (v9 >= 5) {
        func_02016c84((struct Unk02016c84Y *) v12, 0, 0x20, 0xb);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2488, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) v12, 0, 0x20, 0xe);
        func_ov026_020d040c((struct Unkov026_020d036c *) a0->mUnk_2488, 1);
        func_ov026_020d03c8((struct Unkov026_020d036c *) a0->mUnk_2488, v9 + 1);
    }
    func_ov026_020d9584(a0);
    a0->func_ov026_020d9e00();
    func_ov026_020d787c((CMultiPlayPartnerInfo *) &a0->mUnk_23cc, a0->mUnk_23c4, a0->mUnk_2490, a0->mUnk_2494,
                        a0->mUnk_2498);
}

void func_ov026_020d9424(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0x40;
    do {
        v3 = a0 + (v1 << 4);
        *(s32 *) ((u8 *) v3 + 0x2404) = 8;
        *(s32 *) ((u8 *) v3 + 0x2408) = v2;
        *(s32 *) ((u8 *) v3 + 0x240c) = 0xb8;
        v1++;
        *(s32 *) ((u8 *) v3 + 0x2410) = 0x10;
        v2 += 0x10;
    } while (v1 < 3);
}

struct Unkov026_020d9468Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unk020d9468Rect {
    s32 x, y, w, h;
};
struct Unk020d9468Obj {
    u8 pad[0x2404];
    struct Unk020d9468Rect r[3];
};
static inline s32 inRect(u16 x, u16 y, struct Unk020d9468Obj *o, s32 i) {
    if (x >= o->r[i].x && x < o->r[i].x + o->r[i].w) {
        if (y >= o->r[i].y && y < o->r[i].y + o->r[i].h) {
            return 1;
        }
    }
    return 0;
}
s32 CMultiPlayLevelUpScene::func_ov026_020d9468() {
    struct Unkov026_020d9468Z *v1;
    s32 v4;

    v1 = (struct Unkov026_020d9468Z *) data_020aa19c.func_02001d9c();
    if (v1->mUnk_0c != 0) {
        s32 v2 = v1->mUnk_04;
        s32 v3 = v1->mUnk_06;
        for (v4 = 0; v4 < 3; v4++) {
            if (inRect(v2, v3, (struct Unk020d9468Obj *) this, v4)) {
                return v4;
            }
        }
    }
    return 4;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9500(s32 a1, s32 a2, s32 a3) {
    if (a1 != mUnk_2434) {
        mUnk_2434 = a1;
        if (a2 != 0) {
            func_020624f8(0xf2);
        }
        if (a3 != 0) {
            func_ov026_020da188(mUnk_2434 << 1, 0);
        }
        func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) &mUnk_23cc, a1);
        ::func_ov026_020d9584(this);
        ((CMultiPlayLevelUpScene *) this)->func_ov026_020d9754();
        return 1;
    }
    return 0;
}

extern s32 data_ov026_020e6570[];

void func_ov026_020d9584(CMultiPlayLevelUpScene *a0) {
    s32 v1;
    s32 v4;

    for (v1 = 0; v1 < 3; v1++) {
        if (v1 == a0->mUnk_2434) {
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, v1 + 0x24,
                          (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000fe,
                                                       data_ov026_020e6570[v1]),
                          0, 0, 5, 0, 0);
            func_02016900((struct Unk02016900 *) &a0->mUnk_10, 0, v1 + 4);
        } else {
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, v1 + 0x24,
                          (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000fe,
                                                       data_ov026_020e6570[v1]),
                          0, 0, 0xb, 0, 0);
            func_02016900((struct Unk02016900 *) &a0->mUnk_10, 0, v1 + 7);
        }
        v4 = a0->func_ov026_020d98fc(v1);
        a0->func_ov026_020d9714(v1, v4, func_ov026_020d99a0((struct Unkov026_020d99a0Z *) a0, v1));
    }
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9694() {
    s32 v1;

    v1 = ((CMultiPlayLevelUpScene *) this)->func_ov026_020d9468();
    if (v1 == 4) {
        return 0;
    }
    return ((CMultiPlayLevelUpScene *) this)->func_ov026_020d9500(v1, 1, 1);
}

void CMultiPlayLevelUpScene::func_ov026_020d96c4() {
    mUnk_2434 = 4;
    func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) &mUnk_23cc, 4);
}

void CMultiPlayLevelUpScene::func_ov026_020d96e4() {
    func_ov026_020da188(0, 0);
    mUnk_2434 = 0;
    func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) &mUnk_23cc, 0);
}

void CMultiPlayLevelUpScene::func_ov026_020d9714(s32 a1, s32 a2, s32 a3) {
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, a1 << 1, a2);
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, (a1 << 1) + 1, a3);
}

void CMultiPlayLevelUpScene::func_ov026_020d9754() {
    s32 v1;
    s32 v2;

    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x29, 0);
    v1 = mUnk_2434;
    if (v1 == 4) {
        v2 = mUnk_251c;
        if (v2 == 6) {
            func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x29,
                          func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x24), 0, 0, 0xb, 0, 0);
        } else if (v2 == 7) {
            func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x29,
                          func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x25), 0, 0, 0xb, 0, 0);
        }
    } else {
        func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x29,
                      func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, v1 + 0x1d), 0, 0, 0xb, 0, 0);
    }
    mUnk_24a0 = 3;
}

void CMultiPlayLevelUpScene::func_ov026_020d986c(s32 a1) {
    s32 v1;

    mUnk_24a0 = a1;
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x29, 0);
    v1 = -1;
    if (a1 != 0) {
        if (a1 == 1) {
            v1 = 0x21;
        }
    } else {
        v1 = 0x23;
    }
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x29,
                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000fe, v1), 0, 0, 0xb, 0, 0);
}
