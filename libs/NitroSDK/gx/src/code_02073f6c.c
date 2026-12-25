#include "code_02073f6c.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_assign_reset_and_disable.h"

void func_02073f6c(u32 a0) {
    gVramBankMasks.mLcdc = ~a0 & (gVramBankMasks.mLcdc | gVramBankMasks.mSubObj);
    gVramBankMasks.mSubObj = a0;
    switch (a0) {
        case 0:
            break;
        case 8:
            reg_GX_VRAMCNT_D = 0x84;
            break;
        case 0x100:
            reg_GX_VRAMCNT_I = 0x82;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}
