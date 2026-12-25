#include "code_02073478.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_assign_reset_and_disable.h"

void GX_SetBankForBG(s32 bg) {
    u16 prevBg = gVramBankMasks.mBg;
    u16 prevLcdc = gVramBankMasks.mLcdc;

    gVramBankMasks.mLcdc = ~bg & (prevLcdc | prevBg);
    gVramBankMasks.mBg = bg;
    switch (bg) {
        case 8:
            reg_GX_VRAMCNT_D = 0x81;
            break;
        case 12:
            reg_GX_VRAMCNT_D = 0x89;
        case 4:
            reg_GX_VRAMCNT_C = 0x81;
            break;
        case 14:
            reg_GX_VRAMCNT_D = 0x91;
        case 6:
            reg_GX_VRAMCNT_C = 0x89;
        case 2:
            reg_GX_VRAMCNT_B = 0x81;
            break;
        case 15:
            reg_GX_VRAMCNT_D = 0x99;
        case 7:
            reg_GX_VRAMCNT_C = 0x91;
        case 3:
            reg_GX_VRAMCNT_B = 0x89;
        case 1:
            reg_GX_VRAMCNT_A = 0x81;
            break;
        case 11:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_B = 0x89;
            reg_GX_VRAMCNT_D = 0x91;
            break;
        case 13:
            reg_GX_VRAMCNT_D = 0x91;
        case 5:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_C = 0x89;
            break;
        case 9:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_D = 0x89;
            break;
        case 10:
            reg_GX_VRAMCNT_B = 0x81;
            reg_GX_VRAMCNT_D = 0x89;
            break;
        case 112:
            reg_GX_VRAMCNT_G = 0x99;
        case 48:
            reg_GX_VRAMCNT_F = 0x91;
        case 16:
            reg_GX_VRAMCNT_E = 0x81;
            break;
        case 80:
            reg_GX_VRAMCNT_G = 0x91;
            reg_GX_VRAMCNT_E = 0x81;
            break;
        case 96:
            reg_GX_VRAMCNT_G = 0x89;
        case 32:
            reg_GX_VRAMCNT_F = 0x81;
            break;
        case 64:
            reg_GX_VRAMCNT_G = 0x81;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}
