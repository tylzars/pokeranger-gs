#include "code_02073708.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_assign_reset_and_disable.h"

void func_02073708(s32 a0) {
    gVramBankMasks.mLcdc = ~a0 & (gVramBankMasks.mLcdc | gVramBankMasks.mObj);
    gVramBankMasks.mObj = a0;
    switch (a0) {
        case 0:
            break;
        case 3:
            reg_GX_VRAMCNT_B = 0x8a;
        case 1:
            reg_GX_VRAMCNT_A = 0x82;
            break;
        case 2:
            reg_GX_VRAMCNT_B = 0x82;
            break;
        case 0x70:
            reg_GX_VRAMCNT_G = 0x9a;
        case 0x30:
            reg_GX_VRAMCNT_F = 0x92;
        case 0x10:
            reg_GX_VRAMCNT_E = 0x82;
            break;
        case 0x50:
            reg_GX_VRAMCNT_G = 0x92;
            reg_GX_VRAMCNT_E = 0x82;
            break;
        case 0x60:
            reg_GX_VRAMCNT_G = 0x8a;
        case 0x20:
            reg_GX_VRAMCNT_F = 0x82;
            break;
        case 0x40:
            reg_GX_VRAMCNT_G = 0x82;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void func_02073858(s32 a0) {
    gVramBankMasks.mLcdc = ~a0 & (gVramBankMasks.mLcdc | gVramBankMasks.mBgExtPltt);
    gVramBankMasks.mBgExtPltt = a0;
    switch (a0) {
        case 0x10:
            reg_GX_DISPCNT |= 0x40000000;
            reg_GX_VRAMCNT_E = 0x84;
            break;
        case 0x40:
            reg_GX_DISPCNT |= 0x40000000;
            reg_GX_VRAMCNT_G = 0x8c;
            break;
        case 0x60:
            reg_GX_VRAMCNT_G = 0x8c;
        case 0x20:
            reg_GX_VRAMCNT_F = 0x84;
            reg_GX_DISPCNT |= 0x40000000;
            break;
        case 0:
            reg_GX_DISPCNT &= ~0x40000000;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}
