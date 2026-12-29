#include "Graphics/DisplaySystem.h"
#include "processor_copy_and_fill_loops.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "sub_background_extended_palette_loading.h"
#include "geometry_engine_reset_and_state.h"
#include "memory_arena_bounds_and_init.h"
#include "vram_transfer_manager_init.h"
#include "background_screen_and_character_addresses.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "extended_palette_load_state.h"

DisplaySystem gDisplaySystem;

void SetSubBg0Offset(s32 x, s32 y) {
    reg_G2S_DB_BG0OFS = (x & 0x1ff) | (0x1ff0000 & (y << 0x10));
}

void SetMainBg3Offset(s32 x, s32 y) {
    reg_G2_BG3OFS = (x & 0x1ff) | (0x1ff0000 & (y << 0x10));
}

void SetMainBg2Offset(s32 x, s32 y) {
    reg_G2_BG2OFS = (x & 0x1ff) | (0x1ff0000 & (y << 0x10));
}

void SetMainBg1Offset(s32 x, s32 y) {
    reg_G2_BG1OFS = (x & 0x1ff) | (0x1ff0000 & (y << 0x10));
}

void SetMainBg0Offset(s32 x, s32 y) {
    reg_G2_BG0OFS = (x & 0x1ff) | (0x1ff0000 & (y << 0x10));
}

s32 SetBgOffset(s32 bgNumber, s32 x, s32 y) {
    return gScreenFuncs.mBgOffset[bgNumber](x, y);
}

void SetSubBgMosaicSize(s32 hSize, s32 vSize) {
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = hSize | (vSize << 4);
}

void SetMainBgMosaicSize(s32 hSize, s32 vSize) {
    ((vu8 *) &reg_G2_MOSAIC)[0] = hSize | (vSize << 4);
}

void SetSubObjMosaicSize(s32 hSize, s32 vSize) {
    ((vu8 *) &reg_G2S_DB_MOSAIC)[1] = hSize | (vSize << 4);
}

void SetMainObjMosaicSize(s32 hSize, s32 vSize) {
    ((vu8 *) &reg_G2_MOSAIC)[1] = hSize | (vSize << 4);
}

void UploadBgChar(s32 bgNumber, const void *src, s32 offset, s32 size) {
    gScreenFuncs.mBgChar[bgNumber](src, offset, size);
}

void UploadBgScr(s32 bgNumber, const void *src, s32 offset, s32 size) {
    gScreenFuncs.mBgScr[bgNumber](src, offset, size);
}

void UploadObjChar(s32 screen, const void *src, s32 offset, s32 size) {
    gScreenFuncs.mObj[screen](src, offset, size);
}

void UploadOam(s32 screen, struct OamBuffer *oam, s32 offset, s32 size) {
    gScreenFuncs.mOam[screen](oam, offset, size);
}

void UploadBgPltt(s32 screen, const void *src, s32 offset, s32 size) {
    gScreenFuncs.mBgPltt[screen](src, offset, size);
}

void UploadObjPltt(s32 screen, const void *src, s32 offset, s32 size) {
    gScreenFuncs.mObjPltt[screen](src, offset, size);
}

void UploadSubBg3Scr(const void *src, u32 offset, u32 size) {
    GXS_LoadBG3Scr(src, offset, size);
}

void UploadSubBg2Scr(const void *src, u32 offset, u32 size) {
    GXS_LoadBG2Scr(src, offset, size);
}

void UploadMainBg3Scr(const void *src, u32 offset, u32 size) {
    GX_LoadBG3Scr(src, offset, size);
}

void UploadMainBg2Scr(const void *src, u32 offset, u32 size) {
    GX_LoadBG2Scr(src, offset, size);
}

void UploadBgExtPltt(s32 screen, void *src, s32 offset, s32 size) {
    if (screen == 0) {
        GX_BeginLoadBGExtPltt();
        GX_LoadBGExtPltt(src, offset, size);
        GX_EndLoadBGExtPltt();
        return;
    }
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(src, offset, size);
    GXS_EndLoadBGExtPltt();
}

void DisplaySystem::Init() {
    GXi_DmaId = 3;
    GX_Init();
    G3X_Init();
    GXx_SetMasterBrightness_((vu16 *) 0x400006c, 0x10);
    GXx_SetMasterBrightness_((vu16 *) 0x400106c, 0x10);
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_2D);
    GXS_SetGraphicsMode(GX_BGMODE_0);
    reg_GX_DISPCNT = reg_GX_DISPCNT | 0x800000;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x800000;
    mVramTransferTasks = OS_AllocFromArenaLo(ARENA_SLOT_DTCM, 0xc00, 4);
    NNS_GfdInitVramTransferManager(mVramTransferTasks, 0xc0);
    gTexturePool.InitVramManager(0xf);
    gPalettePool.InitVramManager(0x40);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
}

s32 DisplaySystem::ResetDisplay() {
    s32 zeroOrScreen;
    s32 bgIndex;
    s32 lastResult;

    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_ResetBankForBGExtPltt();
    GX_ResetBankForOBJExtPltt();
    GX_ResetBankForTex();
    GX_ResetBankForTexPltt();
    GX_ResetBankForClearImage();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubBGExtPltt();
    GX_ResetBankForSubOBJExtPltt();
    SetArm7VramBanksToLcdc();
    GX_SetBankForLCDC(VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D | VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G |
                      VRAM_BANK_H | VRAM_BANK_I);
    MIi_CpuClearFast(0, (void *) 0x6800000, 0xa4000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(0xc0, (void *) 0x7000000, 0x400);
    MIi_CpuClearFast(0, (void *) 0x5000000, 0x400);
    zeroOrScreen = 0;
    reg_G2S_DB_WIN0H = zeroOrScreen;
    reg_G2S_DB_WIN0V = 0xc0;
    reg_G2S_DB_WIN1H = zeroOrScreen;
    reg_G2S_DB_WIN1V = 0xc0;
    GXS_SetVisibleWnd(0);
    reg_G2_WIN0H = zeroOrScreen;
    reg_G2_WIN0V = 0xc0;
    reg_G2_WIN1H = zeroOrScreen;
    reg_G2_WIN1V = 0xc0;
    GX_SetVisibleWnd(0);
    do {
        for (bgIndex = 0; bgIndex < 4; bgIndex++) {
            lastResult = SetBgOffset((zeroOrScreen << 2) | bgIndex, 0, 0);
        }
        zeroOrScreen++;
    } while (zeroOrScreen < 2);
    return lastResult;
}

void DisplaySystem::ResetDisplayPartial(s32 resetSub) {
    s32 *subDispcnt;
    s32 subValue;
    s32 mainValue;
    s32 screenCount;
    s32 screen;
    s32 bgIndex;

    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_ResetBankForBGExtPltt();
    GX_ResetBankForOBJExtPltt();
    GX_ResetBankForTex();
    GX_ResetBankForTexPltt();
    GX_ResetBankForClearImage();
    if (resetSub != 0) {
        GX_ResetBankForSubBG();
        GX_ResetBankForSubOBJ();
        GX_ResetBankForSubBGExtPltt();
        GX_ResetBankForSubOBJExtPltt();
    }
    GX_SetBankForLCDC(VRAM_BANK_A);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    GX_DisableBankForLCDC();
    GX_SetBankForLCDC(VRAM_BANK_B);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    GX_DisableBankForLCDC();
    GX_SetBankForLCDC(VRAM_BANK_D);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    GX_DisableBankForLCDC();
    GX_SetBankForLCDC(VRAM_BANK_E);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    GX_DisableBankForLCDC();
    GX_SetBankForLCDC(VRAM_BANK_F);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    GX_DisableBankForLCDC();
    GX_SetBankForLCDC(VRAM_BANK_G);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    GX_DisableBankForLCDC();
    if (resetSub != 0) {
        GX_SetBankForLCDC(VRAM_BANK_H);
        MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
        GX_DisableBankForLCDC();
        GX_SetBankForLCDC(VRAM_BANK_I);
        MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
        GX_DisableBankForLCDC();
        MIi_CpuClearFast(0xc0, (void *) HW_OAM, 0x400);
        MIi_CpuClearFast(0, (void *) HW_BG_PLTT, 0x400);
    }
    if (resetSub != 0) {
        reg_G2S_DB_WIN0H = 0;
        reg_G2S_DB_WIN0V = 0xc0;
        reg_G2S_DB_WIN1H = 0;
        reg_G2S_DB_WIN1V = 0xc0;
        subDispcnt = (s32 *) 0x4001000;
        subValue = *subDispcnt;
        *subDispcnt = subValue & ~0xe000;
    }
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 0xc0;
    reg_G2_WIN1H = 0;
    reg_G2_WIN1V = 0xc0;
    mainValue = reg_GX_DISPCNT & ~0xe000;
    reg_GX_DISPCNT = mainValue;
    screenCount = resetSub != 0 ? 2 : 1;
    screen = 0;
    if (screenCount <= 0) {
        return;
    }
    do {
        for (bgIndex = 0; bgIndex < 4; bgIndex++) {
            SetBgOffset((screen << 2) | bgIndex, 0, 0);
        }
        screen++;
    } while (screen < screenCount);
}

void DisplaySystem::EnableDisplays() {
    GX_DispOn();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x10000;
}

void DisplaySystem::InitTexturePool(s32 banks) {
    gTexturePool.Init(banks);
}

void DisplaySystem::InitPalettePool(s32 banks) {
    gPalettePool.Init(banks);
}
