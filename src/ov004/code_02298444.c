#include "ov004/code_02298444.h"
#include "graphics_hardware_startup.h"
#include "ov004/code_022984f8.h"

u32 gSavedBankSettings[13];

void _Z19func_ov004_022985e8v(void);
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
    _Z19func_ov004_022985e8v();
}
