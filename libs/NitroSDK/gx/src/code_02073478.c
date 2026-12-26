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

void GX_SetBankForOBJExtPltt(s32 objExtPltt) {
    gVramBankMasks.mLcdc = ~objExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mObjExtPltt);
    gVramBankMasks.mObjExtPltt = objExtPltt;
    switch (objExtPltt) {
        case 0x20:
            reg_GX_DISPCNT |= 0x80000000;
            reg_GX_VRAMCNT_F = 0x85;
            break;
        case 0x40:
            reg_GX_DISPCNT |= 0x80000000;
            reg_GX_VRAMCNT_G = 0x85;
            break;
        case 0:
            reg_GX_DISPCNT &= ~0x80000000;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForTex(s32 tex) {
    gVramBankMasks.mLcdc = ~tex & (gVramBankMasks.mLcdc | gVramBankMasks.mTex);
    gVramBankMasks.mTex = tex;
    if (tex == 0) {
        reg_G3X_DISP3DCNT &= 0xcffe;
    } else {
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 1;
        switch (tex) {
            case 5:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_C = 0x8b;
                break;
            case 9:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_D = 0x8b;
                break;
            case 10:
                reg_GX_VRAMCNT_B = 0x83;
                reg_GX_VRAMCNT_D = 0x8b;
                break;
            case 11:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_B = 0x8b;
                reg_GX_VRAMCNT_D = 0x93;
                break;
            case 13:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_C = 0x8b;
                reg_GX_VRAMCNT_D = 0x93;
                break;
            case 8:
                reg_GX_VRAMCNT_D = 0x83;
                break;
            case 12:
                reg_GX_VRAMCNT_D = 0x8b;
            case 4:
                reg_GX_VRAMCNT_C = 0x83;
                break;
            case 14:
                reg_GX_VRAMCNT_D = 0x93;
            case 6:
                reg_GX_VRAMCNT_C = 0x8b;
            case 2:
                reg_GX_VRAMCNT_B = 0x83;
                break;
            case 15:
                reg_GX_VRAMCNT_D = 0x9b;
            case 7:
                reg_GX_VRAMCNT_C = 0x93;
            case 3:
                reg_GX_VRAMCNT_B = 0x8b;
            case 1:
                reg_GX_VRAMCNT_A = 0x83;
                break;
        }
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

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

void GX_SetBankForClearImage(u32 clrImg) {
    gVramBankMasks.mLcdc = (gVramBankMasks.mLcdc | gVramBankMasks.mClearImage) & ~clrImg;
    gVramBankMasks.mClearImage = clrImg;
    switch (clrImg) {
        case VRAM_BANK_A | VRAM_BANK_B:
            reg_GX_VRAMCNT_A = 0x93;
        case VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x9b;
            reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_PRI_MASK;
            break;
        case VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_C = 0x93;
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x9b;
            reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_PRI_MASK;
            break;
        case VRAM_BANK_NONE:
            reg_G3X_DISP3DCNT &= ~REG_G3X_DISP3DCNT_PRI_MASK;
            break;
        case VRAM_BANK_A:
            reg_GX_VRAMCNT_A = 0x9b;
            reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_PRI_MASK;
            break;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x9b;
            reg_G3X_DISP3DCNT |= REG_G3X_DISP3DCNT_PRI_MASK;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForARM7(s32 arm7) {
    gVramBankMasks.mLcdc = (gVramBankMasks.mLcdc | gVramBankMasks.mUnk_06) & ~arm7;
    gVramBankMasks.mUnk_06 = arm7;
    switch (arm7) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x8a;
            reg_GX_VRAMCNT_C = 0x82;
            break;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x82;
            break;
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x82;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}
