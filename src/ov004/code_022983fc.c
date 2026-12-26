#include "ov004/code_022983fc.h"
#include "graphics_hardware_startup.h"
#include "registers.h"
#include "code_02079c48.h"

s32 func_ov004_022983fc(u16 *a0, u8 *a1, s32 a2) {
    s32 v2;

    for (v2 = 0; v2 < a2 - 1; v2++) {
        if (a1[v2] == 0) {
            break;
        }
        a0[v2] = a1[v2];
    }
    a0[v2] = 0;
    return v2;
}

u32 gSavedBankSettings[13];

void GX_SetBankForARM7(s32 arm7);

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

void func_ov004_022984f8(void) {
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
    GX_SetBankForLCDC(0x1f3);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0x40000);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_E, 0x24000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(0x200, (void *) HW_OAM, 0x400);
    MIi_CpuClearFast(0, (void *) HW_BG_PLTT, 0x400);
    MIi_CpuClearFast(0x200, (void *) HW_DB_OAM, 0x400);
    MIi_CpuClearFast(0, (void *) HW_DB_BG_PLTT, 0x400);
}
