#include "code_02073bdc.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_assign_reset_and_disable.h"

void func_02073bdc(s32 a0) {
    gVramBankMasks.mLcdc = ~a0 & (gVramBankMasks.mLcdc | gVramBankMasks.mTexPltt);
    gVramBankMasks.mTexPltt = a0;
    switch (a0) {
        case 0x60:
            reg_GX_VRAMCNT_G = 0x8b;
        case 0x20:
            reg_GX_VRAMCNT_F = 0x83;
            break;
        case 0x40:
            reg_GX_VRAMCNT_G = 0x83;
            break;
        case 0x70:
            reg_GX_VRAMCNT_G = 0x9b;
        case 0x30:
            reg_GX_VRAMCNT_F = 0x93;
        case 0x10:
            reg_GX_VRAMCNT_E = 0x83;
            break;
        case 0:
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}
