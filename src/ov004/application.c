#include "ov004/application.h"
#include "registers.h"
#include "ov004/code_02274d3c.h"
#include "ov004/sound_data.h"
#include "ov004/oam_buffers.h"
#include "ov004/nce_oam.h"
#include "ov004/wifi_utility_archive.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_022969a4.h"
#include "ov004/exp_heap.h"
#include "ov004/task_input.h"
#include "ov004/obj_char_ranges.h"
#include "ov004/vram_bank_settings.h"
#include "ov004/code_02298698.h"
#include "ov004/led_pattern_send.h"
#include "ov004/main_menu.h"
#include "types.h"
#include "code_0207d19c.h"
#include "code_02072fbc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "graphics_hardware_startup.h"
#include "code_02078934.h"
#include "code_02078b28.h"
#include "os_reset.h"
#include "code_02080800.h"
#include "code_0207f908.h"
#include "code_0226f19c.h"
#include "tp.h"
#include "code_020792f0.h"

char gCustomNasUrl[32] = "https://nas.nintendowifi.net/ac";

u8 gLanguageIndex;
u8 gQuitFlag;
void *gHeapMemoryBlock;
void (*gUpdateFunction)(void);
ModeAndFlags gModeAndFlags;
s32 gMenuPairs[4];

s32 RunMainLoop(void *memoryBlock, s32 languageIndex, s32 modeAndFlags) {
    char *previousNas;

    gHeapMemoryBlock = memoryBlock;
    if (InitLanguageAndMode(languageIndex, modeAndFlags) == FALSE) {
        return -1;
    }
    previousNas = func_ov004_0226fc88();
    DWC_Auth_SetCustomNas(gCustomNasUrl);
    gQuitFlag = 0;
    InitApplication();
    InitGraphics();
    CreateSoundData();
    SetUpdateFunction(LoadMainFilesAndSetBgCnt);
    do {
        UpdateKeyTouchInput();
        gUpdateFunction();
        RunTasksAndRemoveRequested(TASK_LIST_MAIN);
        UpdateLcdPower();
        SendLedPatternWirelessIfDifferent();
        OS_WaitVBlankIntr();
    } while (gQuitFlag == 0);
    ReleaseApplication();
    DWC_Auth_SetCustomNas(previousNas);
    return 0;
}

BOOL InitLanguageAndMode(s32 languageIndex, u32 modeAndFlags) {
    gLanguageIndex = languageIndex;
    gModeAndFlags.mValue = modeAndFlags;
    if (languageIndex < 0 || languageIndex > 6) {
        return FALSE;
    }
    if (gModeAndFlags.mBits.mMode > 1) {
        return FALSE;
    }
    if ((gModeAndFlags.mBits.mFlags & 2) != 0) {
        return FALSE;
    }
    if (languageIndex != 0 && (gModeAndFlags.mBits.mFlags & 1) != 0) {
        return FALSE;
    }
    if (languageIndex == 0 && (gModeAndFlags.mBits.mFlags & 1) == 0) {
        return FALSE;
    }
    return TRUE;
}

void InitApplication(void) {
    u16 imeValue;
    void *work;

    imeValue = reg_OS_IME;
    reg_OS_IME = 0;
    GX_DispOff();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x10000;
    if (!OS_IsTickAvailable()) {
        OS_Terminate();
    }
    if (!OS_IsAlarmAvailable()) {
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
    CreateExpHeapOverBuffer(gHeapMemoryBlock);
    EnableTaskVBlankIrq();
    InitTasks();
    InitDwcArchive();
    InitKeyTouchInput();
    InitBlendBrightnessFadeSlotsFaded();
    work = AllocZeroedExpHeapBlock(0x700, 0x20);
    DWC_BM_Init(work);
    FreeExpHeapBlockAndClearPointer(&work);
}

static inline void InitGraphics_inline2(s32 windowMask) {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | (windowMask << 13);
}

s32 InitGraphics(void) {
    GX_VBlankIntr(0);
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetGraphicsMode(1, 0, 0);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    InitGraphics_inline2(0);
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10 | 0x200000;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, 0x10);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, 0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, 0x10);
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

void ReleaseApplication(void) {
    GX_DispOff();
    reg_GXS_DB_DISPCNT &= 0xfffeffff;
    SendLedPatternOn();
    PM_SetLCDPower(1);
    ReleaseKeyTouchInput();
    RestoreTaskVBlankIrq();
    ReleaseSoundData();
    ReleaseOamRanges();
    ReleaseOamBuffers();
    ReleaseTextCanvases();
    FreeBlendBrightnessFadeSlots();
    ReleaseDwcArchive();
    ReleaseTasks();
    ReleaseExpHeap();
    RestoreBankSettingsAndResetDisplay();
}

void SetUpdateFunction(void (*callback)(void)) {
    gUpdateFunction = callback;
}

void SetPrimaryMenuPair(u32 first, u32 second) {
    gMenuPairs[0] = first;
    gMenuPairs[1] = second;
}

void GetPrimaryMenuPair(s32 *first, s32 *second) {
    if (first) {
        *first = gMenuPairs[0];
    }
    if (second) {
        *second = gMenuPairs[1];
    }
}

void SetSecondaryMenuPair(u32 first, u32 second) {
    gMenuPairs[2] = first;
    gMenuPairs[3] = second;
}

void GetSecondaryMenuPair(s32 *first, s32 *second) {
    if (first) {
        *first = gMenuPairs[2];
    }
    if (second) {
        *second = gMenuPairs[3];
    }
}

s32 GetLanguageIndex(void) {
    return gLanguageIndex;
}

u32 GetMode(void) {
    return gModeAndFlags.mBits.mMode;
}

BOOL HasModeFlag(s32 mask) {
    return (mask & gModeAndFlags.mBits.mFlags) != 0;
}

void SetQuitFlag(void) {
    gQuitFlag = 1;
}

s32 GetHandshakeByte(void) {
    s32 languageIndex;

    languageIndex = gLanguageIndex;
    if (languageIndex == 6) {
        return 0x38;
    }
    if (languageIndex == 1 && (gModeAndFlags.mBits.mFlags & 2) == 0) {
        return 0x37;
    }
    return (languageIndex + 0x31) & 0xff;
}
