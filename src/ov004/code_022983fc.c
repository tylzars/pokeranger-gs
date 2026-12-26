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
    gSavedBankSettings[0] = func_02074328();
    gSavedBankSettings[1] = func_0207433c();
    gSavedBankSettings[2] = func_02074350();
    gSavedBankSettings[3] = func_02074374();
    gSavedBankSettings[4] = func_02074398();
    gSavedBankSettings[5] = func_020743ac();
    gSavedBankSettings[6] = func_020743c0();
    gSavedBankSettings[7] = func_020743fc();
    gSavedBankSettings[8] = func_02074410();
    gSavedBankSettings[9] = func_02074424();
    gSavedBankSettings[10] = func_0207444c();
    gSavedBankSettings[11] = func_020743d4();
    gSavedBankSettings[12] = func_020743e8();
    GX_SetBankForARM7(gSavedBankSettings[11]);
    func_ov004_022985e8();
}

void func_ov004_022984f8(void) {
    func_02074328();
    func_0207433c();
    func_020743fc();
    func_02074410();
    func_ov004_022985e8();
    GX_SetBankForBG(gSavedBankSettings[0]);
    func_02073708(gSavedBankSettings[1]);
    func_02073858(gSavedBankSettings[2]);
    GX_SetBankForOBJExtPltt(gSavedBankSettings[3]);
    GX_SetBankForTex(gSavedBankSettings[4]);
    func_02073bdc(gSavedBankSettings[5]);
    GX_SetBankForClearImage(gSavedBankSettings[6]);
    GX_SetBankForSubBG(gSavedBankSettings[7]);
    func_02073f6c(gSavedBankSettings[8]);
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

void func_ov004_022985e8(void) {
    GX_SetBankForLCDC(0x1f3);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0x40000);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_E, 0x24000);
    func_020743e8();
    MIi_CpuClearFast(0x200, (void *) HW_OAM, 0x400);
    MIi_CpuClearFast(0, (void *) HW_BG_PLTT, 0x400);
    MIi_CpuClearFast(0x200, (void *) HW_DB_OAM, 0x400);
    MIi_CpuClearFast(0, (void *) HW_DB_BG_PLTT, 0x400);
}
