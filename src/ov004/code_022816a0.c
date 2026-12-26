#include "ov004/code_0227ff70.h"
#include "ov004/code_02297538.h"
#include "mi_memory.h"
#include "code_02079d64.h"
#include "code_020790cc.h"
#include "ov004/code_02278e8c.h"
#include "code_020792f0.h"
#include "ov004/code_02276b78.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_02282364.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02298698.h"
#include "ov004/led_pattern_send.h"
#include "code_02073038.h"
#include "code_02078934.h"
#include "code_02078b28.h"
#include "code_02072fbc.h"
#include "code_0207d19c.h"
#include "code_02080800.h"
#include "ov004/code_022983fc.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02274d3c_2.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "ov004/code_02297ef4_ov004.h"
#include "code_0207f908.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227e2c4.h"
#include "ov004/ap_store.h"
#include "ov004/code_022969a4.h"
#include "code_0226f19c.h"
#include "ov004/code_02290e18.h"
#include "registers.h"
#include "types.h"

typedef struct Unkov004_022f19a4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ struct Unkov004_022814c4_2 *mUnk_04;
} Unkov004_022f19a4;

typedef struct Unkov004_022814c4B_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
} Unkov004_022814c4B_2;

typedef struct Unkov004_022814c4_2 {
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
} Unkov004_022814c4_2;

extern const u8 gNintendoDsItemBytes[];
extern struct Unkov004_022f19a4 gValueRecordsRequestSucceeded;

u8 data_ov004_022b1d54[32] = "https://nas.nintendowifi.net/ac";

extern u8 data_ov004_022b1d54[];

s32 func_ov004_022816a0(void *a0, s32 a1, s32 a2) {
    s32 v1;

    gLanguageIndex.mUnk_04 = (void *) (a0);
    if (func_ov004_02281748(a1, a2) == 0) {
        return -1;
    }
    v1 = func_ov004_0226fc88();
    DWC_Auth_SetCustomNas((s32) data_ov004_022b1d54);
    gLanguageIndex.mUnk_01 = 0;
    InitApplication();
    func_ov004_0228188c();
    func_ov004_02290e18();
    SetUpdateFunction(LoadMainFilesAndSetBgCnt);
    do {
        UpdateKeyTouchInput();
        gLanguageIndex.mUnk_0c();
        RunTasksAndRemoveRequested(0);
        UpdateLcdPower();
        SendLedPatternWirelessIfDifferent();
        OS_WaitVBlankIntr();
    } while (gLanguageIndex.mUnk_01 == 0);
    func_ov004_02281b04();
    DWC_Auth_SetCustomNas(v1);
    return 0;
}

s32 func_ov004_02281748(s32 a0, u32 a1) {
    s32 v1 __attribute__((aligned(4)));

    gLanguageIndex.mUnk_00 = a0;
    gLanguageIndex.mUnk_08 = a1;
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

struct Unkov004_022f1998;

struct Unkov004_022f1998 *InitApplication(void) {
    s32 v1;
    s32 v2;
    s32 sp0;

    v1 = reg_OS_IME;
    reg_OS_IME = 0;
    GX_DispOff();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x10000;
    if (OS_IsTickAvailable() == 0) {
        OS_Terminate();
    }
    if (OS_IsAlarmAvailable() == 0) {
        OS_Terminate();
    }
    GX_VBlankIntr(0);
    NopSystemInit();
    FS_Init(-1);
    TP_Init();
    RTC_Init();
    GX_DispOff();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x10000;
    SaveBankSettingsAndClearVram();
    CreateExpHeapOverBuffer((void *) (*(Unkov004_022f19ac *) &gLanguageIndex).mUnk_04);
    EnableTaskVBlankIrq();
    InitTasks();
    InitDwcArchive();
    InitKeyTouchInput();
    InitBlendBrightnessFadeSlotsFaded();
    v2 = (s32) AllocZeroedExpHeapBlock(0x700, 0x20);
    sp0 = v2;
    DWC_BM_Init((void *) v2);
    return ((struct Unkov004_022f1998 * (*) (...)) FreeExpHeapBlockAndClearPointer)(&sp0);
}

s32 func_ov004_0228188c(void) {
    GX_VBlankIntr(0);
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetGraphicsMode(1, 0, 0);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
    GXx_SetMasterBrightness_((vu16 *) 0x400006c, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10 | 0x200000;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    G2x_SetBlendBrightness_((vu16 *) 0x4000050, 0x3f, 0x10);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    ((s32(*)(...)) GXS_SetGraphicsMode)(0);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    GXx_SetMasterBrightness_((vu16 *) 0x400106c, 0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    G2x_SetBlendBrightness_((vu16 *) 0x4001050, 0x3f, 0x10);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0xc00;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x108 | 0xc00;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xe10;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xf10;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc00;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xd00;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xf00;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    InitTextCanvases();
    InitOamBuffers();
    InitObjCharRanges();
    InitOamRanges();
    GX_DispOn();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x10000;
    return GX_VBlankIntr(1);
}

void func_ov004_02281b04(void) {
    GX_DispOff();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x10000;
    SendLedPatternOn();
    PM_SetLCDPower(1);
    ReleaseKeyTouchInput();
    RestoreTaskVBlankIrq();
    func_ov004_02290ee8();
    ReleaseOamRanges();
    ReleaseOamBuffers();
    ReleaseTextCanvases();
    FreeBlendBrightnessFadeSlots();
    ReleaseDwcArchive();
    ReleaseTasks();
    ReleaseExpHeap();
    func_ov004_022984f8();
}

struct Unkov004_022f19ac gLanguageIndex;

void SetUpdateFunction(void (*a0)(void)) {
    gLanguageIndex.mUnk_0c = a0;
}

void SetPrimaryMenuPair(u32 a0, u32 a1) {
    gLanguageIndex.mUnk_10 = a0;
    gLanguageIndex.mUnk_14 = a1;
}

void GetPrimaryMenuPair(s32 *a0, s32 *a1) {
    if (a0) {
        *a0 = gLanguageIndex.mUnk_10;
    }
    if (a1) {
        *a1 = gLanguageIndex.mUnk_14;
    }
}

void SetSecondaryMenuPair(u32 a0, u32 a1) {
    gLanguageIndex.mUnk_18 = a0;
    gLanguageIndex.mUnk_1c = a1;
}

void GetSecondaryMenuPair(s32 *a0, s32 *a1) {
    if (a0) {
        *a0 = gLanguageIndex.mUnk_18;
    }
    if (a1) {
        *a1 = gLanguageIndex.mUnk_1c;
    }
}

s32 GetLanguageIndex(void) {
    return gLanguageIndex.mUnk_00;
}

u32 GetMode(void) {
    return gLanguageIndex.mUnk_08Fields.mUnk_08_0;
}

s32 HasModeFlag(s32 a0) {
    return (a0 & gLanguageIndex.mUnk_08Fields.mUnk_08_4) != 0;
}

void SetQuitFlag(void) {
    gLanguageIndex.mUnk_01 = 1;
}

s32 GetHandshakeByte(void) {
    s32 v1;

    v1 = gLanguageIndex.mUnk_00;
    if (v1 == 6) {
        return 0x38;
    }
    if (v1 == 1 && (gLanguageIndex.mUnk_08Fields.mUnk_08_4 & 2) == 0) {
        return 0x37;
    }
    return (v1 + 0x31) & 0xff;
}
