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
