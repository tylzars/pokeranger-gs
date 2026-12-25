#include "ov026/code_020d56ac.h"
#include "main/code_02000b98.h"
#include "registers.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205c000.h"
#include "main/code_02041f14.h"
#include "main/code_020620e8.h"
#include "code_02076ecc.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d6390.h"

extern u8 data_ov026_020e652c[];

u8 data_ov026_020e652c[8] = "%s%03d";

void func_ov026_020d56ac(CMultiPlayPartnerSelectScene *a0, s32 a1, s32 a2) {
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

    func_020168ac((struct Unk02016750 *) &a0->mUnk_10, 0, 5, 0, 0, a1 << 4, 0x40, 0x10);
    func_020168ac((struct Unk02016750 *) &a0->mUnk_10, 0, 6, 0, 0, a1 << 4, 0x40, 0x10);
    if (a2 < a0->mUnk_23e8) {
        v1 = &data_020bd32c;
        v2 = a0->mUnk_23e0[a2];
        v3 = func_02062858(v2);
        if (v2 == 0x301) {
            v5 = (s32) func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x26);
            v6 = 1;
        } else {
            v5 = (s32) func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 7);
            v6 = v3 + 1;
        }
        OS_SPrintf((char *) sp14, (const char *) data_ov026_020e652c, v5, v6);
        v7 = (a1 << 4) + 1;
        func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 5, (void *) sp14, 5, v7, 1, 0, 0);
        if (((Unk020bd32c *) v1)->func_0205dff8(v3) != 0) {
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 6,
                          (void *) ((s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x100010c,
                                                        data_020bd37c.func_0205f25c(a0->mUnk_23e0[a2])->mUnk_2e)),
                          0, v7, 1, 0, 1);
        } else {
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 6,
                          (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x100010c, 0), 0,
                          v7, 1, 0, 0);
        }
        v8 = func_0205e068((void *) v1, v3);
        v9 = func_0205e0d0((void *) v1, v3);
        v10 = ((Unk020bd32c *) v1)->func_0205e138(v3);
        v12 = a1 << 1;
        for (v11 = 0; v11 < 5; v11++) {
            func_ov026_020d6584((s32) a0, v11 + 0x16, v12, (s32) (v8 > 0), (s32) (v9 > 0), (s32) (v10 > 0));
            v8--;
            v9--;
            v10--;
        }
        return;
    }
    v17 = a1 << 1;
    for (v16 = 0; v16 < 5; v16++) {
        func_ov026_020d6584((s32) a0, v16 + 0x16, v17, (s32) 0, (s32) 0, (s32) 0);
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
    func_ov026_020d7b70((struct Unkov026_020d7b70 *) &mUnk_25f4);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5a04() {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;

    v1 = mUnk_23e8 > 0;
    if (mUnk_2400 == 0 && v1) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v1) {
        v4 = ((Unk020bd32c *) ((s32) ((u8 *) &data_020bd32c)))->func_0205dff8(func_02062858(mUnk_23e0[mUnk_23dc]));
        if (v3 && v4) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    if (mUnk_25f0 == v3) {
        return;
    }
    func_02016878((struct Unk02016750 *) (&mUnk_10), 0, 0x10, 0);
    func_02016878((struct Unk02016750 *) (&mUnk_10), 0, 0x11, 0);
    v4 = (s32) &mUnk_10;
    if (v3 != 0) {
        func_02016900((struct Unk02016900 *) v4, 0, 0x4e);
        func_02016900((struct Unk02016900 *) (&mUnk_10), 0, 0x51);
        func_02016750((struct Unk02016750 *) (&mUnk_10), 0, 0x10,
                      (void *) ((s32) func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x17)), 0x28,
                      0, 1, 1, 0);
        func_02016750((struct Unk02016750 *) (&mUnk_10), 0, 0x11,
                      (void *) ((s32) func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0x18)), 0x28,
                      0, 1, 1, 0);
    } else {
        func_02016900((struct Unk02016900 *) v4, 0, 0x50);
        func_02016900((struct Unk02016900 *) (&mUnk_10), 0, 0x53);
    }
    mUnk_25f0 = v3;
}

void func_ov026_020d5d28(CMultiPlayPartnerSelectScene *a0, s32 a1);

s32 func_ov026_020d5b9c(CMultiPlayPartnerSelectScene *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_2400 != a1) {
        a0->mUnk_2400 = a1;
        v1 = 1;
        switch (a1) {
            case 0:
                ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d5f54(2);
                if (a0->mUnk_25ec != 0) {
                    func_ov026_020d5f98((CMultiPlayPartnerSelectScene *) a0, 4);
                    a0->mUnk_25ec = 0;
                } else {
                    func_ov026_020d5f98((CMultiPlayPartnerSelectScene *) a0, 0);
                    func_ov026_020d61a4((s32) a0, (s32) 0);
                }
                func_02016c84((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0xd, 0);
                ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d5d28(1);
                break;
            case 1:
                ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d5d28(0);
                ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d5f54(0);
                func_ov026_020d5f98((CMultiPlayPartnerSelectScene *) a0, v1);
                a0->func_ov026_020d63dc(2);
                func_ov026_020d61a4((s32) a0, (s32) v1);
                break;
            case 3:
                ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d5d28(0);
                ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d5f54(v1);
                func_ov026_020d5f98((CMultiPlayPartnerSelectScene *) a0, 3);
                func_ov026_020d645c((struct Unkov026_020d645cZ *) a0, 0xc);
                func_ov026_020d61a4((s32) a0, (s32) 3);
                break;
            case 2:
                ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d5d28(0);
                ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d5f54(v1);
                func_ov026_020d5f98((CMultiPlayPartnerSelectScene *) a0, 2);
                func_ov026_020d645c((struct Unkov026_020d645cZ *) a0, 0xc);
                func_ov026_020d61a4((s32) a0, (s32) 2);
                break;
            case 4:
                a0->mUnk_25e8 = 0xa;
                a0->mUnk_25ec = v1;
                break;
        }
    }
    return v1;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5d18() {
    mUnk_2400 = 6;
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5f54(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1 == 0;
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 0xe, v1);
    v2 = a1 == 1;
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 0xf, v2);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d5d28(s32 a1) {
    s32 v1;
    s32 v2;

    mUnk_23ec = a1;
    v1 = mUnk_23e8 > 0;
    v2 = mUnk_23e8 > 7;
    func_02017c64((struct Unk02017c64Y *) (&mUnk_10), a1 && v1);
    func_02016d6c((struct Unk02016c84Y *) (&mUnk_10), 0, 2, a1 && v2);
    func_02016d6c((struct Unk02016c84Y *) (&mUnk_10), 0, 4, a1 && v2);
    func_02016d6c((struct Unk02016c84Y *) (&mUnk_10), 0, 3, a1 && v2);
    func_02016d6c((struct Unk02016c84Y *) (&mUnk_10), 0, 1, a1 && v1);
    func_02016d6c((struct Unk02016c84Y *) (&mUnk_10), 0, 0xd, !a1);
    if (a1) {
        if (v2) {
            func_02016900((struct Unk02016900 *) (&mUnk_10), 0, 0);
            func_02016900((struct Unk02016900 *) (&mUnk_10), 0, 1);
        } else {
            func_02016900((struct Unk02016900 *) (&mUnk_10), 0, 2);
            func_02016900((struct Unk02016900 *) (&mUnk_10), 0, 3);
        }
        func_02017c1c((struct Unk02017c1cZ *) (&mUnk_10), mUnk_23e8);
        for (s32 i = mUnk_23f8; i < 7; i++) {
            func_ov026_020d56ac(this, i, i);
        }
        func_02017d00((struct Unk02017c30Z *) (&mUnk_10), mUnk_23f8, mUnk_23fc);
        mUnk_23f8 = 0;
        mUnk_23fc = 0;
        mUnk_262c = 1;
    } else {
        func_02016900((struct Unk02016900 *) (&mUnk_10), 0, 2);
        func_02016900((struct Unk02016900 *) (&mUnk_10), 0, 3);
        func_02016750((struct Unk02016750 *) (&mUnk_10), 0, 0x13,
                      (void *) (func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000fe, 0xc)), 0x38, 0, 1,
                      1, 0);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1a00;
    }
    ((CMultiPlayPartnerSelectScene *) this)->func_ov026_020d5964();
}

void func_ov026_020d5f98(CMultiPlayPartnerSelectScene *a0, s32 a1) {
    switch (a1) {
        case 1:
            a0->func_ov026_020d63c0();
            a0->func_ov026_020d6390();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d6220();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d6080(a1);
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d60a4(a1);
            break;
        case 3:
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d62a8();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d62d8();
            a0->func_ov026_020d63c0();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d630c();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d6080(a1);
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d60a4(a1);
            break;
        case 2:
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d62a8();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d62d8();
            a0->func_ov026_020d63c0();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d633c();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d6080(a1);
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d60a4(a1);
            break;
        case 0:
        case 4:
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d62a8();
            a0->func_ov026_020d6390();
            ((CMultiPlayPartnerSelectScene *) a0)->func_ov026_020d6080(a1);
            break;
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d6080(s32 a1) {
    if (a1 == 4) {
        return;
    }
    func_02016c84((struct Unk02016c84Y *) &mUnk_10, 0, 0xb, a1 + 0xc);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d60a4(s32 a1) {
    if (a1 == 4) {
        return;
    }
    func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0xc, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0xc,
                  (void *) (func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000fe, a1 + 8)), 0x28, 1, 3,
                  1, 0);
}

s32 CMultiPlayPartnerSelectScene::func_ov026_020d6128() {
    if (func_02016cd0((struct Unk02016c84Y *) &mUnk_10, 0, 7) == 0) {
        return 0;
    }
    if (func_02016cd0((struct Unk02016c84Y *) &mUnk_10, 0, 8) == 3) {
        return 1;
    }
    if (func_02016cd0((struct Unk02016c84Y *) &mUnk_10, 0, 9) == 6) {
        return 3;
    }
    return func_02016cd0((struct Unk02016c84Y *) &mUnk_10, 0, 0xa) == 9 ? 2 : 4;
}

void func_ov026_020d61a4(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4 __attribute__((aligned(4)));

    v1 = a1 == 0 ? 0 : 1;
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x10), 0, 7, v1);
    v2 = a1 == 1 ? 3 : 4;
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x10), 0, 8, v2);
    v3 = a1 == 3 ? 6 : 7;
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x10), 0, 9, v3);
    v4 = a1 == 2 ? 9 : 0xa;
    func_02016c84((struct Unk02016c84Y *) (a0 + 0x10), 0, 0xa, v4);
}

void CMultiPlayPartnerSelectScene::func_ov026_020d6220() {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        func_02016900((struct Unk02016900 *) &mUnk_10, 0, v1 + 4);
        func_02016750((struct Unk02016750 *) &mUnk_10, 0, v1 + 0x14,
                      (void *) (func_0200918c((void *) mUnk_2398, (struct Unk02026704Y *) 0x10000fe, v1 + 0xd)), 8, 0,
                      1, 1, 0);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d62a8() {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        func_02016900((struct Unk02016900 *) &mUnk_10, 0, v1 + 0xe);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d62d8() {
    s32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        func_02016878((struct Unk02016750 *) &mUnk_10, 0, v1 + 0x14, 0);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d630c() {
    s32 v1;

    for (v1 = 0; v1 < 0x11; v1++) {
        func_02016900((struct Unk02016900 *) &mUnk_10, 0, v1 + 0x2a);
    }
}

void CMultiPlayPartnerSelectScene::func_ov026_020d633c() {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 7; v1++) {
        func_02016900((struct Unk02016900 *) &mUnk_10, 0, v1 + 0x18);
    }
    for (v2 = 7; v2 < 0x11; v2++) {
        func_02016900((struct Unk02016900 *) &mUnk_10, 0, v2 + 0x3c);
    }
}
