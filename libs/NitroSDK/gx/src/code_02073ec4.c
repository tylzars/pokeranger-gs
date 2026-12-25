#include "code_02073ec4.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_assign_reset_and_disable.h"

void GX_SetBankForSubBG(s32 subBg) {
    gVramBankMasks.mLcdc = ~subBg & (gVramBankMasks.mLcdc | gVramBankMasks.mSubBg);
    gVramBankMasks.mSubBg = subBg;
    switch (subBg) {
        case 0:
            break;
        case 4:
            reg_GX_VRAMCNT_C = 0x84;
            break;
        case 0x180:
            reg_GX_VRAMCNT_I = 0x81;
        case 0x80:
            reg_GX_VRAMCNT_H = 0x81;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}
