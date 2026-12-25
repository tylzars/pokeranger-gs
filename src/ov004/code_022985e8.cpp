#include "code_02074328.h"
#include "ov004/code_022985e8.h"
#include "registers.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "code_02079c48.h"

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
