#include "ov026/code_020dc6d0.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "os_reset.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "code_02079d64.h"
#include "main/code_02022580.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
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

void func_ov026_020dc6d0(CMultiPlayQuestSelectMemberScene *a0, s32 a1) {
    if (a1 == a0->mUnk_241c) {
        return;
    }
    a0->mUnk_241c = a1;
    func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, 4, 0);
    func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, 0xb, 0);
    switch (a0->mUnk_241c) {
        case 1:
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1d00;
            func_02017c64((struct Unk02017c64Y *) &a0->mUnk_10, 1);
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 4,
                          func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 7), 0x34, 0, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 5,
                          func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 8), 0x48, 0, 1, 1, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 1, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 7, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 8, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 9, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 6, 1);
            break;
        case 0:
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1400;
            func_02017c64((struct Unk02017c64Y *) &a0->mUnk_10, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 4,
                          func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 9), 0x34, 0, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 0xb,
                          func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 0xa), 0, 0, 1, 0, 0);
            func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, 5, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0, 1);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 1, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 7, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 8, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 9, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 6, 0);
            break;
        case 2:
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1400;
            func_02017c64((struct Unk02017c64Y *) &a0->mUnk_10, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 4,
                          func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 0xc), 0x34, 0, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &a0->mUnk_10, 0, 0xb,
                          func_0200918c(a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 0xd), 0, 0, 1, 0, 0);
            func_02016878((struct Unk02016750 *) &a0->mUnk_10, 0, 5, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 1, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 7, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 8, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 9, 0);
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 6, 0);
            break;
    }
}

static inline s32 func_ov026_020dcaec_inline(s32 a0) {
    return a0 <= 0;
}

void func_ov026_020dcaec(CMultiPlayQuestSelectMemberScene *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 i;

    if (a0->mUnk_2414 != 0) {
        return;
    }
    v1 = 0;
    v2 = v1;
    v3 = func_ov026_020d22b8(a0->mUnk_2420);
    if (func_ov026_020dcaec_inline(v3)) {
        func_ov026_020dc6d0(a0, 0);
        func_ov026_020dbaac(a0);
    } else {
        func_ov026_020dc6d0(a0, 1);
        if (func_ov026_020d21b4(&a0->mUnk_2642) != 0 &&
            (v4 = func_ov026_020d2350(a0->mUnk_2420, &a0->mUnk_2642)) != -1) {
            v2 = a0->mUnk_266c;
            if (v2 <= v4 && v3 > 7) {
                v1 = v4 - v2;
            } else {
                v2 = v4;
                v1 = 0;
            }
        }
        a0->mUnk_23cc = 1;
    }
    func_02017c1c((struct Unk02017c1cZ *) &a0->mUnk_10, v3);
    for (i = v1; i < 7; i++) {
        a0->func_v32(i, i);
    }
    func_02017d00((struct Unk02017c30Z *) &a0->mUnk_10, v1, v2);
}

CMultiPlayQuestStartScene::CMultiPlayQuestStartScene()
    : CMultiPlayTransmissionMenuScene(1), mUnk_23c8(0xa), mUnk_23cc(0), mUnk_23d0(0), mUnk_2420(0), mUnk_2422(0),
      mUnk_2424(0), mUnk_2428(0) {
    mUnk_2488 = 0;
    mUnk_248c = 0;
    MI_CpuFill8(mUnk_2478, 0, 0x10);
    MI_CpuFill8(mUnk_23d4, 0, 0x10);
    MI_CpuFill8(mUnk_23e4, 0, 0x28);
    mUnk_23e4[0] = 0;
    mUnk_23e8[0] = -0x10;
    mUnk_23e8[1] = -mUnk_23e8[0];
    mUnk_23f0[0] = -0x20;
    mUnk_23f0[1] = 0;
    mUnk_23f0[2] = -mUnk_23f0[0];
    mUnk_23fc[0] = -0x30;
    mUnk_23fc[1] = -0x10;
    mUnk_23fc[2] = -mUnk_23fc[1];
    mUnk_23fc[3] = -mUnk_23fc[0];
}

CMultiPlayQuestStartScene::~CMultiPlayQuestStartScene() {}

struct Unkov026_020dc6d0Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[32];
    /* 241c */ s32 mUnk_241c;
};

struct Unk020b61b0_13 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

struct Unkov026_020dcd8cB {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
};

void func_ov026_020dcd8c(struct Unkov026_020dcd8cB **a0) {
    func_02009bb0(((s32 *) &data_020aa7a0), 0);
    ((UnkVirtuals *) a0)->func_v15();
    ((UnkVirtuals *) a0)->func_v16();
    ((UnkVirtuals *) a0)->func_v17();
    ((UnkVirtuals *) a0)->func_v20();
    ((UnkVirtuals *) a0)->func_v21();
    ((UnkVirtuals *) a0)->func_v19();
    OS_WaitVBlankIntr();
    func_02009db0(((s32 *) &data_020aa7a0));
    func_020225a0((struct Unk02022414 *) ((struct Unk020b61b0_13 *) &data_020b61b0), 0);
    func_020224f0(((struct Unk020b61b0_13 *) &data_020b61b0), 0, 0x1e, 1);
}

struct Unk02017d5cD_4 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5cE_4 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unk02017d5c_4 {
    /* 000 */ u8 mUnk_00[0x4];
    /* 004 */ struct Unk02017d5cH **mUnk_04;
    /* 008 */ struct Unk02017d5cD_4 mUnk_08;
    /* 080 */ u8 pad_80[0x348];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02017d5cE_4 mUnk_3d8;
    /* 450 */ u8 pad_450[0xb88];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk020161dc_4 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5c_4 mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unkov026_020dce38 {
    /* 0000 */ struct Unkov026_020dce38B *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ struct Unk020161dc_4 mUnk_10;
    /* 2388 */ u8 pad_2388[0x10];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
};

struct Unkov026_020dce38B {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 (*mUnk_5c)(...);
};

void func_ov026_020dce38(struct Unkov026_020dce38 *a0) {
    func_02017d5c((struct Unk02017d5cU_2 *) &a0->mUnk_10);
    func_020091b0(a0->mUnk_2398, 0x10000f4);
    ((UnkVirtuals *) a0)->func_v23();
}

void func_ov026_020dce70(struct Unkov026_020dce70 *a0, s32 a1) {
    a0->mUnk_23cc = a1;
    if (a1 < 0) {
        a0->mUnk_23cc = 1;
    }
}

void func_ov026_020dce88(struct Unkov026_020dce88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if ((a1 & (1 << v2)) != 0) {
            a0->mUnk_23d4[v1] = v2;
            v1++;
        }
    }
    a0->mUnk_23d0 = v1;
}

void func_ov026_020dcec8(struct Unkov026_020dcec8Y *a0, struct Unkov026_020dcec8X a1) {
    a0->mUnk_240c = a1.mUnk_00;
}

void func_ov026_020dcee8(struct Unkov026_020dcee8 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_2420 = a1;
    if ((u32) (a1 & 0xff) >= 7) {
        a0->mUnk_2420 = 0;
    }
    a0->mUnk_2422 = a2;
    a0->mUnk_2424 = a3;
    if (a0->mUnk_2424 == 0) {
        a0->mUnk_2424 = 1;
    }
}

void CMultiPlayQuestStartScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 1);
}

void CMultiPlayQuestStartScene::func_v16() {
    func_02009dd0((s32 *) (&data_020aa7a0), 1);
    func_02009de4((s32 *) (&data_020aa7a0), 0x60);
    GX_SetBankForBG(2);
    func_02073708(0x10);
    GX_SetBankForLCDC(0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
}

void CMultiPlayQuestStartScene::func_v21() {
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1900;
}

// non-matching: regs, sched
void CMultiPlayQuestStartScene::func_v22() {
    char b28[128];
    s32 v1 = func_02001154();

    func_0200113c(1);
    func_0204b884(&data_020bcf34, 0x24e7);
    func_0204b880(&data_020bcf34);
    func_0200113c(v1);
    func_020624e4(0x111);
    func_020624e4(0x112);
    func_0200910c(mUnk_2398, 0x1000112);
    func_0200910c(mUnk_2398, 0x10000f4);
    mUnk_10.func_02018354(0, 0x138c, 0x1500, 0x1800, 0, 1, 0);
    MIi_CpuCopy32((void *) ((func_02062760(mUnk_23cc) << 5) + 0x5000000), (void *) 0x5000000, 0x20);
    mUnk_10.func_02016704(0, 5, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 6, 1, 0x1000115, -1, -1);
    mUnk_10.func_0201734c(0, 5, 0x28, 0x39);
    mUnk_10.func_02016750(0, 5, (const char *) func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f4, mUnk_23cc),
                          0x58, 0, 1, 1, 0);
    s32 v2 = ((u16 *) func_0204b8b8(&data_020bcf34, mUnk_23cc))[3];
    s32 v3 = v2 / 100 * 60 + v2 % 100;
    mUnk_2428 = new CAnimatedTimeCounter(&mUnk_10, 0, 0, 1, 0, 2, 3, 0, v3, 60);
    mUnk_2428->func_ov026_020d1458();
    mUnk_10.func_02016dfc(0, 0, 1);
    mUnk_10.func_02016dfc(0, 1, 1);
    mUnk_10.func_02016dfc(0, 2, 1);
    mUnk_10.func_02016dfc(0, 3, 1);
    mUnk_10.func_02016dfc(0, 4, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    mUnk_242c.mUnk_00 = 0;
    mUnk_242c.mUnk_04 = 0;
    func_0200cee4(&data_020ab4a0, (struct Unk0200d0a8 *) &mUnk_242c);
    func_0200e4f0((struct Unk0200e724Z *) &mUnk_2440, 4);
    s32 *v4 = mUnk_23e4;
    if (mUnk_23d0 == 2) {
        v4 = mUnk_23e8;
    } else if (mUnk_23d0 == 3) {
        v4 = mUnk_23f0;
    } else if (mUnk_23d0 == 4) {
        v4 = mUnk_23fc;
    }
    for (s32 i = 0; i < mUnk_23d0; i++) {
        struct Unk02010668 *v5 =
            func_0200e724((struct Unk0200e724Z *) &mUnk_2440,
                          mUnk_240c.mUnk_00.mUnk_00[mUnk_23d4[i]] == 0 ? 0x6a1 : 0x6ac, 0x21, 0x2c, 0, 0, 0, 0, 0, 0);
        mUnk_2478[i] = new CActor();
        mUnk_2478[i]->func_02010668(v5, 0);
        mUnk_2478[i]->func_v5(1, 0);
        mUnk_2478[i]->func_v9(v4[i] << 12, 0x30000);
        mUnk_2478[i]->mUnk_148.mUnk_21 = mUnk_23d4[i];
    }
    mUnk_2488 = (struct Unk02018cb0Z *) mUnk_10.func_02018cb0(0, 0xe7a, 0xe79, 0xe7b, 0xe7c, 1, 1);
    mUnk_10.func_02016f68(0, 7, mUnk_2488, 0);
    func_ov026_020ddc3c(b28, mUnk_2420, mUnk_2422, mUnk_2424);
    mUnk_10.func_02016878(0, 6, 0);
    mUnk_10.func_02016750(0, 6, b28, 0x78, 0, 0xb, 1, 0);
    mUnk_10.func_02016dfc(0, 8, 1);
    mUnk_10.func_02016dfc(0, 9, 1);
    mUnk_10.func_020175b4(0, 8, 0, 0xc0, 1);
    mUnk_10.func_020175b4(0, 6, 8, 0xc5, 1);
    func_ov026_020ddc28(0);
    if (mUnk_23d0 > 1) {
        func_02062400((CMultiPlayQuestSelectMemberScene *) this, 0, 0xa, 0);
        return;
    }
    mUnk_10.func_02016d6c(0, 0xa, 0);
}

struct Unkov026_020dd6a4O {
    virtual ~Unkov026_020dd6a4O();
};

struct Unkov026_020dd6a4X {
    /* 0000 */ s32 mUnk_00[2314];
    /* 2428 */ Unkov026_020dd6a4O *mUnk_2428;
    /* 242c */ s32 pad_242c[5];
    /* 2440 */ u8 mUnk_2440[0x38];
    /* 2478 */ Unkov026_020dd6a4O *mUnk_2478[4];
};

void func_ov026_020dd6a4(struct Unkov026_020dd6a4X *a0) {
    s32 i;

    if (a0->mUnk_2428) {
        delete a0->mUnk_2428;
        a0->mUnk_2428 = 0;
    }
    func_0200e588((struct Unk0200e724Z *) a0->mUnk_2440);
    for (i = 0; i < 4; i++) {
        if (a0->mUnk_2478[i]) {
            delete a0->mUnk_2478[i];
            a0->mUnk_2478[i] = 0;
        }
    }
}

s32 data_ov026_020e69c4[7] = {0x42, 0x62, 0x62, 0x62, 0x62, 0x62, 0x62};
char data_ov026_020e6a74[16] = "            ";
char data_ov026_020e6a84[16] = "%s%s%d%s%s%s";
char data_ov026_020e6a94[4] = " ";
char data_ov026_020e6a98[4] = "!";
char data_ov026_020e6a9c[16] = "%s%s%d%s%s%s%s";
char data_ov026_020e6aac[12] = "%s%s%d%s%s";
char data_ov026_020e6ab8[4] = "%s";
char data_ov026_020e6abc[12] = "%s%d%s%s%s";

void CMultiPlayQuestStartScene::func_v24() {
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;

    v1 = data_020b99f8;
    switch (mUnk_23c8) {
        case 0:
            func_02062474((struct Unk02062474Z *) this, 0x53, 0x52);
            v2 = 0;
            if (v1 != NULL) {
                v2 = v1->vfunc_74();
            }
            if (v2 < 0 || v2 >= 4) {
                v2 = 0;
            }
            if (mUnk_240c.mUnk_00.mUnk_00[v2] == 0) {
                func_020624f8((struct Unk020624bcZ *) this, 0x36);
                func_ov026_020ddc28(1);
            } else {
                func_020624f8((struct Unk020624bcZ *) this, 0x37);
                func_ov026_020ddc28(2);
            }
            break;
        case 1:
            if (mUnk_248c < 0xd) {
                mUnk_248c++;
            } else {
                func_ov026_020ddc28(3);
            }
            break;
        case 2:
            if (mUnk_248c < 0xa) {
                mUnk_248c++;
            } else {
                func_ov026_020ddc28(3);
            }
            break;
        case 3:
            for (v3 = 0; v3 < mUnk_23d0; v3++) {
                mUnk_2478[v3]->func_v5(0x20, 0);
            }
            func_ov026_020ddc28(4);
            break;
        case 4:
            if (mUnk_2478[0]->mUnk_20.func_ov003_020efebc_inline()) {
                func_ov026_020ddc28(8);
                return;
            }
            for (v3 = 0; v3 < 4; v3++) {
                if (mUnk_2478[v3] != NULL) {
                    mUnk_2478[v3]->func_v2(1);
                }
            }
            if (mUnk_248c == 0x77) {
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 6, 8, 0x9d, 8);
            }
            if (mUnk_248c == 0x78) {
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 8, 0, 0x98, 8);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, mUnk_241c, 0x9c, 8);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, mUnk_241c, 0x9c, 8);
            }
            mUnk_248c++;
            break;
        case 5:
            if (mUnk_2428->func_ov026_020d1418() != 0) {
                func_0206250c((struct Unk0206250cZ *) this, 0x156);
                func_ov026_020ddc28(6);
            } else {
                mUnk_2428->func_ov026_020d133c();
            }
            break;
        case 6:
            func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 6, 8, 0x9d, 8);
            func_ov026_020ddc28(7);
            break;
        case 7:
            func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 8, 0, 0x98, 8);
            func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, data_ov026_020e69c4[mUnk_2420], 0x9c, 8);
            func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, data_ov026_020e69c4[mUnk_2420], 0x9c, 8);
            func_ov026_020ddc28(8);
            break;
        case 8:
            if (mUnk_248c >= 0xb4) {
                if (v1 != NULL && func_020449d8(v1) != 0) {
                    data_020b974c.mUnk_194 = 3;
                } else if (v1->func_02043d20(v1->vfunc_74()) != 1) {
                    func_02043c74(1, 0);
                    data_020b874c.mUnk_0e = 0;
                } else {
                    data_020b874c.mUnk_64[0].mUnk_00 = 0;
                    func_v27(5);
                }
            } else {
                mUnk_248c++;
            }
            break;
    }
}

struct Unkov026_020dd72cZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unkov026_020dd72cY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[2];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov026_020dd72cX {
    /* 00 */ struct Unkov026_020dd72cY *mUnk_00;
    /* 04 */ s32 pad_04[8];
    /* 24 */ s32 mUnk_24;
};

struct Unkov026_020dd72cW {
    /* 0000 */ struct Unkov026_020dd72cZ *mUnk_00;
    /* 0004 */ s32 pad_04[3];
    /* 0010 */ u8 mUnk_10[0x23b8];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[1];
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 pad_23d4[14];
    /* 240c */ s32 mUnk_240c[4];
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ u8 mUnk_2420;
    /* 2421 */ u8 pad_2421[0x7];
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 pad_242c[19];
    /* 2478 */ struct Unkov026_020dd72cX *mUnk_2478[5];
    /* 248c */ s32 mUnk_248c;
};

struct Unkov026_020dd72cV {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov026_020dd72cU {
    /* 00 */ u8 pad_00[0xe];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 pad_10[21];
    /* 64 */ u16 mUnk_64;
};

struct Unkov026_020dd72cT {
    /* 000 */ s32 pad_00[101];
    /* 194 */ s32 mUnk_194;
};

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);
s32 func_02043d20(...);

struct Unkov026_020ddbb4 {
    /* 0000 */ u8 pad_00[0x2478];
    /* 2478 */ struct Unkov026_020ddbb4C **mUnk_2478[1];
};

struct Unk0200ce64_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200cef8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unk020ab4a0_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov026_020ddbb4C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov026_020ddbb4(struct Unkov026_020ddbb4 *a0) {
    struct Unk020ab4a0_3 *v1;
    s32 v2;
    struct Unkov026_020ddbb4C **v3;

    ((CMultiPlayMenuScene *) a0)->CMultiPlayMenuScene::func_v3();
    G3X_Reset();
    v1 = ((struct Unk020ab4a0_3 *) &data_020ab4a0);
    func_0200ce88((struct Unk0200ce64 *) v1);
    func_0200cf88((struct Unk0200ce64 *) v1);
    for (v2 = 0; v2 < 4; v2++) {
        v3 = a0->mUnk_2478[v2];
        if (v3) {
            (*v3)->mUnk_0c(v3);
        }
    }
    func_0200cef8((struct Unk0200ce64 *) v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void CMultiPlayQuestStartScene::func_ov026_020ddc28(s32 a1) {
    mUnk_23c8 = a1;
    mUnk_248c = 0;
}

void CMultiPlayQuestStartScene::func_ov026_020ddc3c(char *a1, s32 a2, s32 a3, s32 a4) {
    void *v1;
    void *v2;
    char *v3;

    v2 = func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x1000112, 8);
    v3 = data_ov026_020e6a74;
    if (a3 == 0) {
        v1 = func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x1000112, a2 + 5);
        func_02016fb8((struct Unk02016c84Y *) &mUnk_10, 0, 7, 0);
        mUnk_10.func_02016d6c(0, 9, 0);
    } else {
        s32 v4;

        v1 = func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x1000112, a2 + 2);
        func_02016fb8((struct Unk02016c84Y *) &mUnk_10, 0, 7, 1);
        mUnk_10.func_02016d6c(0, 9, 1);
        v4 = data_020bd37c.func_0205f25c(a3)->mUnk_3c << 2;
        mUnk_10.func_02019218(0, mUnk_2488, v4 + 0xe7a, v4 + 0xe79, v4 + 0xe7b, v4 + 0xe7c, 1);
    }
    switch (func_0205eb40(&data_020bd32c)) {
        case 0:
            break;
        case 1:
        case 3:
            if (a3 == 0) {
                OS_SPrintf(a1, data_ov026_020e6a84, v2, data_ov026_020e6a94, a4, data_ov026_020e6a94, v1,
                           data_ov026_020e6a98);
            } else {
                char b1[128];

                if (a2 != 0) {
                    OS_SPrintf(b1, data_ov026_020e6a9c, v2, data_ov026_020e6a94, a4, data_ov026_020e6a94, v1, v3,
                               data_ov026_020e6a98);
                } else {
                    OS_SPrintf(b1, data_ov026_020e6aac, v2, data_ov026_020e6a94, a4, v3, data_ov026_020e6a98);
                }
                mUnk_241c = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                          (u8 *) b1, 0) /
                                2 +
                            0x60;
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, mUnk_241c, 0xc4, 1);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, data_ov026_020e6ab8, b1);
            }
            break;
        case 2:
        case 4:
            if (a3 == 0) {
                OS_SPrintf(a1, data_ov026_020e6a84, v2, data_ov026_020e6a94, a4, data_ov026_020e6a94, v1,
                           data_ov026_020e6a98);
            } else {
                char b1[128];

                if (a2 != 0) {
                    char b2[128];
                    s32 v4;

                    OS_SPrintf(b1, data_ov026_020e6a84, v2, data_ov026_020e6a94, a4, v3, v1, data_ov026_020e6a98);
                    v4 = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                       (u8 *) b1, 0);
                    OS_SPrintf(b2, data_ov026_020e6ab8, v1);
                    mUnk_241c = v4 / 2 + 0x60 -
                                func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                              (u8 *) b2, 0);
                } else {
                    OS_SPrintf(b1, data_ov026_020e6aac, v2, data_ov026_020e6a94, a4, v3, data_ov026_020e6a98);
                    mUnk_241c = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                              (u8 *) b1, 0) /
                                    2 +
                                0x60;
                }
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, mUnk_241c, 0xc4, 1);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, data_ov026_020e6ab8, b1);
            }
            break;
        case 5:
            if (a3 == 0) {
                OS_SPrintf(a1, data_ov026_020e6abc, v2, a4, data_ov026_020e6a94, v1, data_ov026_020e6a98);
            } else {
                char b1[128];

                if (a2 != 0) {
                    char b2[128];
                    s32 v4;

                    OS_SPrintf(b1, data_ov026_020e6a84, v2, data_ov026_020e6a94, a4, v3, v1, data_ov026_020e6a98);
                    v4 = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                       (u8 *) b1, 0);
                    OS_SPrintf(b2, data_ov026_020e6ab8, v1);
                    mUnk_241c = v4 / 2 + 0x60 -
                                func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                              (u8 *) b2, 0);
                } else {
                    OS_SPrintf(b1, data_ov026_020e6aac, v2, data_ov026_020e6a94, a4, v3, data_ov026_020e6a98);
                    mUnk_241c = func_0206ac44(((NNSG2dFont * (*) (...)) func_02008fb8)(&data_020aa750, 0x1000115), -1,
                                              (u8 *) b1, 0) /
                                    2 +
                                0x60;
                }
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 7, mUnk_241c, 0xc4, 1);
                func_020175b4((struct Unk02016c84Y *) &mUnk_10, 0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, data_ov026_020e6ab8, b1);
            }
            break;
    }
}

struct Unkov026_020ddc3cZ {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[32];
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ s32 pad_2420[26];
    /* 2488 */ s32 mUnk_2488;
};

struct Unkov026_020ddc3cY {
    /* 00 */ s32 pad_00[15];
    /* 3c */ u16 mUnk_3c;
};

CMultiPlayCaptureInfo::CMultiPlayCaptureInfo() {
    struct Unkov026_020d1f9c *v2;
    struct Unkov026_020d1f9c *v1;

    mUnk_04 = 0;
    v1 = mUnk_1c;
    v2 = &mUnk_5c;
    do {
        func_ov026_020d1f9c(v1);
        v1++;
    } while (v1 < v2);
    mUnk_5c.mUnk_00 = 0;
    mUnk_5c.mUnk_04 = -1;
    mUnk_64 = -1;
    mUnk_b0 = 0;
    mUnk_b4 = 0;
    MI_CpuFill8(mUnk_68, 0, 0x24);
    MI_CpuFill8(mUnk_8c, 0, 0x24);
    mUnk_08 = (struct Unk02009064 *) &data_020aa770;
}

CMultiPlayCaptureInfo::~CMultiPlayCaptureInfo() {
    func_ov026_020de358(this);
}

struct Unk02009064_11 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_11 *mUnk_28;
    /* 2c */ struct Unk02009064_11 *mUnk_2c;
};

void CMultiPlayCaptureInfo::func_ov026_020de274(UnkStruct_02016094 *a1, s32 a2) {
    *(s32 *) ((u8 *) this + 4) = (s32) a1;
    *(s32 *) ((u8 *) this + 0x5c) = a2;
    func_0200910c((void *) (*(s32 *) ((u8 *) this + 8)), 0x100010c);
    func_0200910c((void *) (*(s32 *) ((u8 *) this + 8)), 0x10000f6);
    func_02018354((struct Unk02018354Y_2 *) (*(s32 *) ((u8 *) this + 4)), 1, 0x1387, 0x1500, 0x800, 0, 1, 0);
    func_ov026_020de3d0(this);
    func_ov026_020de3ec();
    func_ov026_020de4c0();
    func_ov026_020de60c();
    if (a2 != 0) {
        func_ov026_020de66c();
    }
    func_ov026_020de84c();
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 4)), 1, 0, 1);
    *(s32 *) ((u8 *) this + 0xc) = 0x48;
    *(s32 *) ((u8 *) this + 0x10) = 0xa4;
    *(s32 *) ((u8 *) this + 0x14) = 0x70;
    *(s32 *) ((u8 *) this + 0x18) = 0x18;
    *(s32 *) ((u8 *) this + 0xb4) = 0;
}

void func_ov026_020de358(CMultiPlayCaptureInfo *a0) {}

void func_ov026_020de35c(struct Unkov026_020de35cY *a0, struct Unkov026_020de35cX a1) {
    a0->mUnk_1c = a1.mUnk_00;
}

void func_ov026_020de398(struct Unkov026_020de398 *a0, s32 a1) {
    a0->mUnk_60 = a1;
    if (a1 < 0) {
        a0->mUnk_60 = 0x2a4;
    }
}

void func_ov026_020de3ac(struct Unkov026_020de3ac *a0, s32 a1) {
    a0->mUnk_64 = a1;
}

s32 func_ov026_020de3b4(s32 a0) {
    return func_ov026_020d1ff0((struct Unkov026_020d1f9c *) (a0 + 0x1c)) > 0;
}

void func_ov026_020de3d0(void *a0) {
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1700;
}
