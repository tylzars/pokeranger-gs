#include "ov004/edit.h"
#include "ov004/vram_bank_settings.h"
#include "registers.h"
#include "types.h"
#include "graphics_hardware_startup.h"
#include "code_02079c48.h"
#include "code_0207f908.h"

extern "C" {

u32 gSavedBankSettings[13];

void SaveBankSettingsAndClearVram(void) {
    gSavedBankSettings[0] = GX_DisableBankForBG();
    gSavedBankSettings[1] = GX_DisableBankForOBJ();
    gSavedBankSettings[2] = GX_DisableBankForBGExtPltt();
    gSavedBankSettings[3] = GX_DisableBankForOBJExtPltt();
    gSavedBankSettings[4] = GX_DisableBankForTex();
    gSavedBankSettings[5] = GX_DisableBankForTexPltt();
    gSavedBankSettings[6] = GX_DisableBankForClearImage();
    gSavedBankSettings[7] = GX_DisableBankForSubBG();
    gSavedBankSettings[8] = GX_DisableBankForSubOBJ();
    gSavedBankSettings[9] = GX_DisableBankForSubBGExtPltt();
    gSavedBankSettings[10] = GX_DisableBankForSubOBJExtPltt();
    gSavedBankSettings[11] = GX_DisableBankForARM7();
    gSavedBankSettings[12] = GX_DisableBankForLCDC();
    GX_SetBankForARM7(gSavedBankSettings[11]);
    ResetVramOamAndPalettes();
}

void RestoreBankSettingsAndResetDisplay(void) {
    GX_DisableBankForBG();
    GX_DisableBankForOBJ();
    GX_DisableBankForSubBG();
    GX_DisableBankForSubOBJ();
    ResetVramOamAndPalettes();
    GX_SetBankForBG(gSavedBankSettings[0]);
    GX_SetBankForOBJ(gSavedBankSettings[1]);
    GX_SetBankForBGExtPltt(gSavedBankSettings[2]);
    GX_SetBankForOBJExtPltt(gSavedBankSettings[3]);
    GX_SetBankForTex(gSavedBankSettings[4]);
    GX_SetBankForTexPltt(gSavedBankSettings[5]);
    GX_SetBankForClearImage(gSavedBankSettings[6]);
    GX_SetBankForSubBG(gSavedBankSettings[7]);
    GX_SetBankForSubOBJ(gSavedBankSettings[8]);
    GX_SetBankForSubBGExtPltt(gSavedBankSettings[9]);
    GX_SetBankForSubOBJExtPltt(gSavedBankSettings[10]);
    GX_SetBankForLCDC(gSavedBankSettings[12]);
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    reg_G2_BG0OFS = 0;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
}

void ResetVramOamAndPalettes(void) {
    GX_SetBankForLCDC(
        (VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G | VRAM_BANK_H | VRAM_BANK_I));
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0x40000);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_E, 0x24000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(OAM_ENTRY_EFFECT_HIDDEN, (void *) HW_OAM, 0x400);
    MIi_CpuClearFast(0, (void *) HW_BG_PLTT, 0x400);
    MIi_CpuClearFast(OAM_ENTRY_EFFECT_HIDDEN, (void *) HW_DB_OAM, 0x400);
    MIi_CpuClearFast(0, (void *) HW_DB_BG_PLTT, 0x400);
}
}
