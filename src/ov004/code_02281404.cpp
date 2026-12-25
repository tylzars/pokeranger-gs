#include "ov004/code_02281404.h"
#include "ov004/exp_heap.h"
#include "ov004/code_0229759c.h"
#include "mi_memory.h"
#include "code_02079d64.h"
#include "code_020790cc.h"
#include "ov004/code_02278e8c.h"
#include "code_020792f0.h"
#include "ov004/code_02276b78.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022823bc.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02298698.h"
#include "ov004/led_pattern_send.h"
#include "code_020731b8.h"
#include "code_02078934.h"
#include "code_02078b28.h"
#include "code_02072fbc.h"
#include "code_0207d19c.h"
#include "code_02080800.h"
#include "ov004/code_02298444.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_022965e4.h"
#include "ov004/code_02274d3c_2.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "ov004/code_02297fa4.h"
#include "ov004/code_022980f4.h"
#include "code_020805a0.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_022980a8.h"
#include "ov004/code_022966dc.h"
#include "ov004/code_022984f8.h"
#include "ov004/code_0227fe90.h"
#include "ov004/code_02290a00.h"
#include "ov004/code_022969a4.h"

struct Unkov004_022f2d06_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_2 *mUnk_08;
};

struct Unkov004_022f19a4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ struct Unkov004_022814c4_2 *mUnk_04;
};

struct Unkov004_022814c4B_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov004_022814c4_2 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ struct Unkov004_022814c4B_2 mUnk_02;
    /* 006 */ u8 pad_06[0x100];
    /* 106 */ u16 mUnk_106;
    /* 108 */ s16 mUnk_108;
    /* 10a */ u16 mUnk_10a;
    /* 10c */ s16 mUnk_10c;
    /* 10e */ s16 mUnk_10e;
    /* 110 */ u8 mUnk_110[0x6];
    /* 116 */ u8 mUnk_116;
    /* 117 */ u8 mUnk_117[0x4];
};

struct Unkov004_022814c4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

extern u8 data_ov004_022af8d8[];
extern struct Unkov004_022f19a4 data_ov004_022f19a4;

EditAddrKeyboard *gEditAddrKeyboard;
extern void *data_ov004_022f19a8;

void ReleaseEditAddrKeyboard(TaskEntry *a0) {
    s32 i;

    func_ov004_0229895c(0, a0);
    for (i = 0; i < 4; i++) {
        func_ov004_022960bc(gEditAddrKeyboard->mRowTextRanges[i]);
        func_ov004_02296bd0(gEditAddrKeyboard->mRowTexts[i]);
    }
    for (i = 0; i < 2; i++) {
        func_ov004_022960bc(gEditAddrKeyboard->mRow4Keys[i]);
    }
    for (i = 0; i < 2; i++) {
        DeleteOamEntry(gEditAddrKeyboard->mExtraKeys[i]);
    }
    for (i = 0; i < 0xa; i++) {
        DeleteOamEntry(gEditAddrKeyboard->mDigitKeys[i]);
    }
    FreeExpHeapBlockAndClearPointer(&gEditAddrKeyboard);
}

void ReleaseValueRecordsRequest(s32 a0) {
    struct Unkov004_022814c4_2 *v1;

    func_ov004_02278f50();
    if (a0 != 0) {
        v1 = data_ov004_022f19a4.mUnk_04;
        if (v1->mUnk_116 == 0 && data_ov004_022f19a4.mUnk_00 == 1) {
            WriteApWorkFromAossResult(v1->mUnk_117);
        }
    }
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f19a8);
}

void func_ov004_022814c4(void) {
    s32 v3;
    s32 v5;
    struct Unkov004_022814c4B_2 *v4;
    s32 v6 __attribute__((aligned(4)));
    struct Unkov004_022814c4Z *v1;
    struct Unkov004_022814c4Z sp0;
    u8 sp4[256];

    data_ov004_022f19a4.mUnk_04 = (struct Unkov004_022814c4_2 *) func_ov004_022975e8(0x26c, 4);
    data_ov004_022f19a4.mUnk_00 = 0;
    ((s32(*)(...)) MIi_CpuClear16)(0, &sp0, 0x104);
    *(u8 *) &sp0.mUnk_00 = 0x50;
    sp0.mUnk_02 = 0xc;
    ((struct Unkov004_022f2d06_2 * (*) (...)) MI_CpuCopy8)(data_ov004_022af8d8, sp4, 0xc);
    v1 = &sp0;
    data_ov004_022f19a4.mUnk_04->mUnk_00 = 3;
    struct Unkov004_022814c4_2 *v2 = data_ov004_022f19a4.mUnk_04;
    v3 = 0x41;
    v4 = &v2->mUnk_02;
    do {
        v5 = v1->mUnk_00;
        v6 = v1->mUnk_02;
        v1++;
        v3--;
        v4->mUnk_00 = v5;
        v4->mUnk_02 = v6;
        v4++;
    } while (v3 != 0);
    v2->mUnk_106 = 1;
    data_ov004_022f19a4.mUnk_04->mUnk_108 = -1;
    data_ov004_022f19a4.mUnk_04->mUnk_10a = 1;
    data_ov004_022f19a4.mUnk_04->mUnk_10c = -1;
    data_ov004_022f19a4.mUnk_04->mUnk_10e = -1;
    OS_GetMacAddress(data_ov004_022f19a4.mUnk_04->mUnk_110);
    if (((s32(*)(...)) func_ov004_02278e8c)(func_ov004_02281684, func_ov004_02281694) == 0) {
        return;
    }
    func_020793c0();
}

s32 func_ov004_02281624(void) {
    s32 v1;

    if (func_ov004_02276b78(
            (struct Unkov004_022814c4 *) (*(struct Unkov004_022f19a4 *) &data_ov004_022f19a4).mUnk_04) == 0) {
        (*(struct Unkov004_022f19a4 *) &data_ov004_022f19a4).mUnk_00 = 1;
        return 1;
    }
    v1 = (*(struct Unkov004_022f19a4 *) &data_ov004_022f19a4).mUnk_04->mUnk_116;
    if (v1 == 1 || (u32) ((v1 + 0xfd) & 0xff) <= 2) {
        return 0;
    }
    return 2;
}

void func_ov004_02281684(s32 a0) {
    func_ov004_022975e8(a0, 0x20);
}

void func_ov004_02281694(void *a0) {
    FreeExpHeapBlock(a0);
}

struct Unkov004_022f1acc_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unkov004_02297854 *mUnk_04;
};

struct Unkov004_022f19ac_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 *mUnk_1c;
};

extern u8 data_ov004_022b1d54[];
s32 func_ov004_02281748(...);
s32 func_ov004_0226fc88(...);
s32 func_ov004_0226fc78(...);
s32 func_ov004_022817c4(...);
s32 func_ov004_0228188c(...);
s32 func_ov004_02290e18(...);
struct Unkov004_022f1acc_2 *func_ov004_02297da0(...);
s32 func_ov004_02281b04(...);

s32 func_ov004_022816a0(void *a0, s32 a1, s32 a2) {
    s32 v1;

    data_ov004_022f19ac.mUnk_04 = (void *) (a0);
    if (func_ov004_02281748(a1, a2) == 0) {
        return -1;
    }
    v1 = func_ov004_0226fc88();
    func_ov004_0226fc78(data_ov004_022b1d54);
    data_ov004_022f19ac.mUnk_01 = 0;
    func_ov004_022817c4();
    func_ov004_0228188c();
    func_ov004_02290e18();
    func_ov004_02281b5c(func_ov004_02282430);
    do {
        func_ov004_02297740();
        data_ov004_022f19ac.mUnk_0c();
        func_ov004_02298804(0);
        func_ov004_02297da0();
        SendLedPatternWirelessIfDifferent();
        OS_WaitVBlankIntr();
    } while (data_ov004_022f19ac.mUnk_01 == 0);
    func_ov004_02281b04();
    func_ov004_0226fc78(v1);
    return 0;
}

s32 func_ov004_02281748(s32 a0, u32 a1) {
    s32 v1 __attribute__((aligned(4)));

    data_ov004_022f19ac.mUnk_00 = a0;
    data_ov004_022f19ac.mUnk_08 = a1;
    if (a0 < 0 || a0 > 6) {
        return 0;
    }
    if ((u32) ((u32) (a1 << 0x1c) >> 0x1c) > 1) {
        return 0;
    }
    v1 = a1 >> 4;
    if ((v1 & 2) != 0) {
        return 0;
    }
    if (a0 != 0 && (v1 & 1) != 0) {
        return 0;
    }
    if (a0 == 0 && (v1 & 1) == 0) {
        return 0;
    }
    return 1;
}

struct Unkov004_022f1998 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
};

s32 func_ov004_02297e1c(...);

struct Unkov004_022f1998 *func_ov004_022817c4(void) {
    s32 v1;
    s32 v2;
    s32 sp0;

    v1 = *(vu16 *) 0x4000208;
    *(vu16 *) 0x4000208 = 0;
    ((s32(*)(...)) GX_DispOff)(0, v1);
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x10000;
    if (func_02078934() == 0) {
        func_020793c0();
    }
    if (func_02078b28() == 0) {
        func_020793c0();
    }
    ((s32(*)(...)) func_02072fbc)(GX_VBlankIntr(0));
    FS_Init(-1);
    TP_Init();
    RTC_Init();
    GX_DispOff();
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x10000;
    SaveBankSettingsAndClearVram();
    CreateExpHeapOverBuffer((void *) (*(struct Unkov004_022f19ac_2 *) &data_ov004_022f19ac).mUnk_04);
    func_ov004_02297e1c();
    func_ov004_022986a8();
    func_ov004_022959c0();
    func_ov004_0229768c();
    InitBlendBrightnessFadeSlotsFaded();
    v2 = (s32) func_ov004_022975e8(0x700, 0x20);
    sp0 = v2;
    func_ov004_02274e38((void *) v2);
    return ((struct Unkov004_022f1998 * (*) (...)) FreeExpHeapBlockAndClearPointer)(&sp0);
}

s32 func_ov004_022969a4(...);

// non-matching: regs, sched: 14 words differ (first +0xe4)
s32 func_ov004_0228188c(void) {
    ((s32(*)(...)) GX_VBlankIntr)(0);
    ((s32(*)(...)) GX_SetBankForBG)(1);
    ((s32(*)(...)) func_02073708)(2);
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 0);
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x1f00;
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0xe000;
    ((s32(*)(...)) GXx_SetMasterBrightness_)(0x400006c, 0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10 | 0x200000;
    *(vu16 *) 0x4000008 = *(vu16 *) 0x4000008 & ~0x40;
    *(vu16 *) 0x400000a = *(vu16 *) 0x400000a & ~0x40;
    *(vu16 *) 0x400000c = *(vu16 *) 0x400000c & ~0x40;
    *(vu16 *) 0x400000e = *(vu16 *) 0x400000e & ~0x40;
    *(volatile s32 *) 0x4000010 = 0;
    *(volatile s32 *) 0x4000014 = 0;
    *(volatile s32 *) 0x4000018 = 0;
    *(volatile s32 *) 0x400001c = 0;
    ((s32(*)(...)) G2x_SetBlendBrightness_)(0x4000050, 0x3f, 0x10);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    ((s32(*)(...)) func_02073f6c)(0x100);
    ((s32(*)(...)) GXS_SetGraphicsMode)(0);
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
    ((s32(*)(...)) GXx_SetMasterBrightness_)(0x400106c, 0);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4001008 = *(vu16 *) 0x4001008 & ~0x40;
    *(vu16 *) 0x400100a = *(vu16 *) 0x400100a & ~0x40;
    *(vu16 *) 0x400100c = *(vu16 *) 0x400100c & ~0x40;
    *(vu16 *) 0x400100e = *(vu16 *) 0x400100e & ~0x40;
    *(volatile s32 *) 0x4001010 = 0;
    *(volatile s32 *) 0x4001014 = 0;
    *(volatile s32 *) 0x4001018 = 0;
    *(volatile s32 *) 0x400101c = 0;
    ((s32(*)(...)) G2x_SetBlendBrightness_)(0x4001050, 0x3f, 0x10);
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & 0x43) | 0xc00;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x108 | 0xc00;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0xe10;
    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | 0xf10;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & 0x43) | 0xc00;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & 0x43) | 0xd00;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & 0x43) | 0xe00;
    *(vu16 *) 0x400100e = (*(vu16 *) 0x400100e & 0x43) | 0xf00;
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x38000000;
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x7000000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_ov004_022969a4();
    ((s32(*)(...)) func_ov004_02297fc4)();
    ((s32(*)(...)) InitObjCharRanges)();
    ((s32(*)(...)) InitOamRanges)();
    ((s32(*)(...)) GX_DispOn)();
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x10000;
    return ((s32(*)(...)) GX_VBlankIntr)(1);
}

s32 func_ov004_02297e90(...);
s32 func_ov004_02290ee8(...);
s32 func_ov004_02296aa8(...);
s32 func_ov004_022987bc(...);

void func_ov004_02281b04(void) {
    GX_DispOff();
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x10000;
    func_ov004_02298698();
    PM_SetLCDPower(1);
    ReleaseKeyTouchInput();
    func_ov004_02297e90();
    func_ov004_02290ee8();
    ReleaseOamRanges();
    ReleaseOamBuffers();
    func_ov004_02296aa8();
    func_ov004_022966dc();
    ReleaseDwcArchive();
    func_ov004_022987bc();
    ReleaseExpHeap();
    func_ov004_022984f8();
}
