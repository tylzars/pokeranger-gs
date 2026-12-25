#include "ov026/code_020d2530.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073958.h"
#include "code_02073bdc.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_020620e8.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "ov026/code_020d3204.h"

void CMultiPlayQuestDictionaryScene::func_v16() {
    GX_SetBankForTex(0);
    func_02073bdc(0);
    GX_SetBankForBG(3);
    func_02073708(0x70);
    GX_SetBankForLCDC(0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    GX_SetBankForSubBG(4);
    func_02073f6c(8);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
}

struct Unk02074914_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d25a8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020d25a8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void CMultiPlayQuestDictionaryScene::func_v18() {
    u8 sp34[32];
    struct Unkov026_020d25a8Z sp18;
    struct Unkov026_020d25a8Y sp8 __attribute__((aligned(4)));
    s32 t0;
    s32 t1;

    func_02009e34((struct Unk02009e34 *) sp34);
    func_02009e64((struct Unk02009e34 *) sp34, 7);
    sp18.mUnk_10 = 0;
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    t0 = 2;
    t1 = 6;
    sp18.mUnk_00 = t1;
    sp18.mUnk_04 = t0;
    sp18.mUnk_08 = 0;
    sp18.mUnk_0c = 0;
    func_02009e6c((struct Unk02009e34 *) sp34, (struct Unk02009e6c *) &sp18);
    *(volatile s32 *) 0x400101c = 0;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    sp8.mUnk_00 = 0x1000;
    sp8.mUnk_0c = 0x1000;
    G2x_SetBGyAffine_((vu16 *) 0x4001030, (const s32 *) &sp8, 0x80, 0x60, 0, 0);
    func_02009e60(sp34);
}

void CMultiPlayQuestDictionaryScene::func_v21() {
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1800;
}

struct Unkov026_020d2660Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov026_020d2660Y {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[15];
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 pad_23dc[38];
    /* 2474 */ struct Unkov026_020d2660Z **mUnk_2474;
};

void CMultiPlayQuestDictionaryScene::func_v22() {
    struct Unkov026_020d2660Y *a0 = (struct Unkov026_020d2660Y *) this;
    struct Unkov026_020d2660Z **v1;

    ((CMultiPlayMenuScene *) a0)->func_020624e4(0xe5);
    ((CMultiPlayMenuScene *) a0)->func_020624e4(0x1fb);
    func_02062474((struct Unk02062474Z *) a0, 0x31, 0x30);
    a0->mUnk_23d8 = (s32) func_02001180(8);
    func_0200910c((void *) a0->mUnk_2398, 0x10000ec);
    func_0200910c((void *) a0->mUnk_2398, 0x10000ed);
    func_0200910c((void *) a0->mUnk_2398, 0x10000ee);
    func_0200910c((void *) a0->mUnk_2398, 0x10000f4);
    func_02018354((struct Unk02018354Y_2 *) a0->mUnk_10, 0, 0x1389, 0x3000, 0x800, 0, 1, 0);
    v1 = (struct Unkov026_020d2660Z **) new COBJText();
    a0->mUnk_2474 = v1;
    ((UnkVirtuals *) a0->mUnk_2474)->func_v2(0xa);
    func_02008e30((struct Unk02008e30_2 *) ((u8 *) &data_020aa714), 1, 1, 0xe, 0x1000117);
    func_02008e30((struct Unk02008e30_2 *) ((u8 *) &data_020aa714), 1, 1, 0xf, 0x1000116);
    func_ov026_020d289c((CMultiPlayQuestDictionaryScene *) a0);
    ::func_ov026_020d29ec((struct Unkov026_020d29ecY *) a0);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x17, 1);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x18, 1);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x15, 1);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x16, 1);
    ::func_ov026_020d3668((struct Unkov026_020d3668Y *) a0, 0);
    func_02017c64((struct Unk02017c64Y *) a0->mUnk_10, 0);
}

void CMultiPlayQuestDictionaryScene::func_v23() {
    s32 v1;
    void *v2;
    void **v3;
    struct Unkov026_020d2810Z **v4;

    for (v1 = 0; v1 < 2; v1++) {
        v2 = mUnk_23d8[v1];
        if (v2 != 0) {
            func_020011b4(v2);
            mUnk_23d8[v1] = 0;
        }
    }
    v3 = mUnk_23d8;
    if (v3) {
        func_020011b4(v3);
        mUnk_23d8 = 0;
    }
    v4 = mUnk_2474;
    if (!v4) {
        return;
    }
    if (v4) {
        (*v4)->mUnk_04(v4);
    }
    mUnk_2474 = 0;
}

void func_ov026_020d289c(CMultiPlayQuestDictionaryScene *a0) {
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0xb, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x19, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x1a, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0xd, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0xe, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0xf, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x10, 5, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x11, 6, 0x1000115, -1, -1);
}

struct Unkov026_020d29ecZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov026_020d29ecY {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[15];
    /* 23d8 */ struct Unkov026_020d29ecZ *mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 pad_23e4[1];
    /* 23e8 */ s32 mUnk_23e8;
};

void func_ov026_020d29ec(struct Unkov026_020d29ecY *a0) {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = func_02009200((struct Unk02009064 *) a0->mUnk_2398, 0x10000ee) - 1;
    v2 = v1 << 2;
    a0->mUnk_23dc = v1;
    a0->mUnk_23d8->mUnk_00 = (s32) func_020010ec(v2, 4);
    ((s32(*)(...)) MIi_CpuClearFast)(0, a0->mUnk_23d8->mUnk_00, v2);
    func_ov026_020d2ba4((struct Unkov026_020d29ec *) a0);
    a0->mUnk_23e0 = func_02009200((struct Unk02009064 *) a0->mUnk_2398, 0x10000f4);
    v4 = a0->mUnk_23e0 << 2;
    a0->mUnk_23d8->mUnk_04 = (s32) func_020010ec(v4, 4);
    ((s32(*)(...)) MIi_CpuClearFast)(0, a0->mUnk_23d8->mUnk_04, v4);
    func_ov026_020d2b34((struct Unkov026_020d29ec *) a0);
    func_02017b80((struct Unk02017b80 *) a0->mUnk_10, 8, a0->mUnk_23e8, 0x100, 0x10, 0x28, 0xd0, 0x80, 1, 2, 3, 4, 2);
    func_02017c30((struct Unk02017c30Z *) a0->mUnk_10, 2, 1, 0, 5, 4, 3);
}

struct Unkov026_020d29ec {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x3c];
    /* 23d8 */ struct Unkov026_020d29ecB *mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
};

struct Unkov026_020d29ecB {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
};

void func_ov026_020d2b34(struct Unkov026_020d29ec *a0) {
    Unk020bd32c *gd32c = &data_020bd32c;
    s32 v1;

    v1 = 0;
    a0->mUnk_23e8 = v1;
    for (; v1 < a0->mUnk_23e0; v1++) {
        if (func_0205e1b0(gd32c, v1) >= 3) {
            a0->mUnk_23d8->mUnk_04[a0->mUnk_23e8] = v1;
            *(&a0->mUnk_23e8) = *(&a0->mUnk_23e8) + 1;
        }
    }
}

void func_ov026_020d2ba4(struct Unkov026_020d29ec *a0) {
    s32 v1;

    v1 = 0;
    a0->mUnk_23e4 = v1;
    if (a0->mUnk_23dc <= 0) {
        return;
    }
    do {
        if (func_0205d6e8((&data_020bd32c), v1) != 0) {
            a0->mUnk_23d8->mUnk_00[a0->mUnk_23e4] = v1;
            *(&a0->mUnk_23e4) = *(&a0->mUnk_23e4) + 1;
        }
        v1++;
    } while (v1 < a0->mUnk_23dc);
}

struct Unkov026_020d2c14Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[12];
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 pad_23d0[2];
    /* 23d8 */ s32 **mUnk_23d8;
    /* 23dc */ s32 pad_23dc[2];
    /* 23e4 */ s32 mUnk_23e4[1];
};

void func_ov026_020d2c14(struct Unkov026_020d2c14Z *a0, s32 a1, s32 a2) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    func_020168ac((struct Unk02016750 *) a0->mUnk_10, 0, 0xb, 0, 0, a1 << 4, 0xb0, 0x10);
    v1 = a0->mUnk_23cc;
    v2 = ((u8 *) &data_020bd32c);
    if (a2 < a0->mUnk_23e4[v1]) {
        switch (v1) {
            case 0:
                v3 = a0->mUnk_23d8[v1][a2];
                v4 = func_0205d6e8((Unk020bd32c *) v2, v3) == 2;
                if (v4 != 0) {
                    func_02016900((struct Unk02016900 *) a0->mUnk_10, 0, a1);
                } else {
                    func_02016900((struct Unk02016900 *) a0->mUnk_10, 0, a1 + 0x10);
                }
                func_02016750(
                    (struct Unk02016750 *) a0->mUnk_10, 0, 0xb,
                    (void *) ((s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000ee, v3 + 1)),
                    0, (a1 << 4) + 1, 1, 0, 0);
                break;
            case 1:
                v5 = a0->mUnk_23d8[v1][a2];
                v6 = func_0205d614((Unk020bd32c *) v2, v5) == 2;
                if (v6 != 0) {
                    func_02016900((struct Unk02016900 *) a0->mUnk_10, 0, a1);
                } else {
                    func_02016900((struct Unk02016900 *) a0->mUnk_10, 0, a1 + 0x10);
                }
                func_02016750(
                    (struct Unk02016750 *) a0->mUnk_10, 0, 0xb,
                    (void *) (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f4, v5), 0,
                    (a1 << 4) + 1, 1, 0, 0);
                break;
        }
    } else {
        func_02016900((struct Unk02016900 *) a0->mUnk_10, 0, a1);
    }
}

struct Unkov026_020d2ddcZ {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x23bc];
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 pad_23d0[5];
    /* 23e4 */ s32 mUnk_23e4[2];
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

s32 func_ov026_020d2ddc(struct Unkov026_020d2ddcZ *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 r5;

    r5 = 0;
    if (a0->mUnk_23cc != a1) {
        a0->mUnk_23cc = a1;
        switch (a1) {
            case 0:
                ((s32(*)(...)) func_02016c84)(a0->mUnk_10, 0, 0x17, 5);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x18, 4);
                break;
            case 1:
                ((s32(*)(...)) func_02016c84)(a0->mUnk_10, 0, 0x17, 4);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_10, 0, 0x18, 5);
                break;
        }
        func_02017c94((s32 *) a0->mUnk_10);
        if (a2 != 0) {
            func_02017c1c((struct Unk02017c1cZ *) a0->mUnk_10, a0->mUnk_23e4[a0->mUnk_23cc]);
            for (v1 = 0; v1 < 8; v1++) {
                ((s32(*)(...)) func_ov026_020d2c14)(a0, v1, v1);
            }
            func_02017d00((struct Unk02017c30Z *) a0->mUnk_10, a0->mUnk_23ec, a0->mUnk_23f0);
            a0->mUnk_23ec = 0;
            a0->mUnk_23f0 = 0;
        }
        r5 = 1;
    }
    return r5;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2ee0() {
    s32 v1;
    s32 v2;
    void *v3;

    v1 = mUnk_23c8;
    switch (v1) {
        case 0:
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0xd, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0xe, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0xf, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x10, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x11, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x19, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x1a, 0);
            v2 = mUnk_23cc;
            switch (v2) {
                default:
                    return;
                case 0:
                    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x19,
                                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ed, 5), 0x20, 0, 3, 1, 0);
                    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x1a,
                                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ed, 1), 0x20, 0, 7, 1, 0);
                    return;
                case 1:
                    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x19,
                                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ed, 5), 0x20, 0, 7, 1, 0);
                    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0x1a,
                                  func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ed, 1), 0x20, 0, 3, 1, 0);
                    return;
            }
            break;
        case 1:
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0xd, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0xb, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x19, 0);
            func_02016878((struct Unk02016750 *) &mUnk_10, 0, 0x1a, 0);
            v3 = mUnk_23cc == 0 ? func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ee, mUnk_23f4 + 1)
                                : func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f4, mUnk_23f4);
            func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0xd, v3, 0x60, 0, 3, 1, 0);
            func_ov026_020d38f4();
            break;
    }
}

s32 CMultiPlayQuestDictionaryScene::func_v2() {
    s32 v1;
    struct Unkov026_020d31b8Z **v2;

    for (v1 = 0; v1 < mUnk_2480; v1++) {
        v2 = (struct Unkov026_020d31b8Z **) mUnk_2474;
        (*v2)->mUnk_24(v2, v1);
    }
    CMultiPlayMenuScene::func_v2();
}
