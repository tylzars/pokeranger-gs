#include "graphics_hardware_startup.h"
#include "display_and_blank_interrupts.h"
#include "model_texture_bind.h"

VramBankMasks gVramBankMasks;

void GX_InitGXState(void) {
    gVramBankMasks.mLcdc = VRAM_BANK_NONE;
    gVramBankMasks.mBg = VRAM_BANK_NONE;
    gVramBankMasks.mObj = VRAM_BANK_NONE;
    gVramBankMasks.mArm7 = VRAM_BANK_NONE;
    gVramBankMasks.mTex = VRAM_BANK_NONE;
    gVramBankMasks.mTexPltt = VRAM_BANK_NONE;
    gVramBankMasks.mClearImage = VRAM_BANK_NONE;
    gVramBankMasks.mBgExtPltt = VRAM_BANK_NONE;
    gVramBankMasks.mObjExtPltt = VRAM_BANK_NONE;
    gVramBankMasks.mSubBg = VRAM_BANK_NONE;
    gVramBankMasks.mSubObj = VRAM_BANK_NONE;
    gVramBankMasks.mSubBgExtPltt = VRAM_BANK_NONE;
    gVramBankMasks.mSubObjExtPltt = VRAM_BANK_NONE;
    *(volatile s32 *) &reg_GX_VRAMCNT_A = 0;
    reg_GX_VRAMCNT_E = 0;
    reg_GX_VRAMCNT_F = 0;
    reg_GX_VRAMCNT_G = 0;
    *(vu16 *) &reg_GX_VRAMCNT_H = 0;
}

void GX_VRAMCNT_SetLCDC_(u32 lcdc) {
    if (lcdc & VRAM_BANK_A) {
        reg_GX_VRAMCNT_A = 0x80;
    }
    if (lcdc & VRAM_BANK_B) {
        reg_GX_VRAMCNT_B = 0x80;
    }
    if (lcdc & VRAM_BANK_C) {
        reg_GX_VRAMCNT_C = 0x80;
    }
    if (lcdc & VRAM_BANK_D) {
        reg_GX_VRAMCNT_D = 0x80;
    }
    if (lcdc & VRAM_BANK_E) {
        reg_GX_VRAMCNT_E = 0x80;
    }
    if (lcdc & VRAM_BANK_F) {
        reg_GX_VRAMCNT_F = 0x80;
    }
    if (lcdc & VRAM_BANK_G) {
        reg_GX_VRAMCNT_G = 0x80;
    }
    if (lcdc & VRAM_BANK_H) {
        reg_GX_VRAMCNT_H = 0x80;
    }
    if (lcdc & VRAM_BANK_I) {
        reg_GX_VRAMCNT_I = 0x80;
    }
}

void GX_SetBankForBG(s32 bgBanks) {
    u16 prevBg = gVramBankMasks.mBg;
    u16 prevLcdc = gVramBankMasks.mLcdc;

    gVramBankMasks.mLcdc = ~bgBanks & (prevLcdc | prevBg);
    gVramBankMasks.mBg = bgBanks;
    switch (bgBanks) {
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x81;
            break;
        case VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x89;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x81;
            break;
        case VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x91;
        case VRAM_BANK_B | VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x89;
        case VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x81;
            break;
        case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x99;
        case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x91;
        case VRAM_BANK_A | VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x89;
        case VRAM_BANK_A:
            reg_GX_VRAMCNT_A = 0x81;
            break;
        case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_D:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_B = 0x89;
            reg_GX_VRAMCNT_D = 0x91;
            break;
        case VRAM_BANK_A | VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x91;
        case VRAM_BANK_A | VRAM_BANK_C:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_C = 0x89;
            break;
        case VRAM_BANK_A | VRAM_BANK_D:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_D = 0x89;
            break;
        case VRAM_BANK_B | VRAM_BANK_D:
            reg_GX_VRAMCNT_B = 0x81;
            reg_GX_VRAMCNT_D = 0x89;
            break;
        case VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x99;
        case VRAM_BANK_E | VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x91;
        case VRAM_BANK_E:
            reg_GX_VRAMCNT_E = 0x81;
            break;
        case VRAM_BANK_E | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x91;
            reg_GX_VRAMCNT_E = 0x81;
            break;
        case VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x89;
        case VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x81;
            break;
        case VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x81;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForOBJ(s32 obj) {
    gVramBankMasks.mLcdc = ~obj & (gVramBankMasks.mLcdc | gVramBankMasks.mObj);
    gVramBankMasks.mObj = obj;
    switch (obj) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_A | VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x8a;
        case VRAM_BANK_A:
            reg_GX_VRAMCNT_A = 0x82;
            break;
        case VRAM_BANK_B:
            reg_GX_VRAMCNT_B = 0x82;
            break;
        case VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x9a;
        case VRAM_BANK_E | VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x92;
        case VRAM_BANK_E:
            reg_GX_VRAMCNT_E = 0x82;
            break;
        case VRAM_BANK_E | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x92;
            reg_GX_VRAMCNT_E = 0x82;
            break;
        case VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x8a;
        case VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x82;
            break;
        case VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x82;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForBGExtPltt(s32 bgExtPltt) {
    gVramBankMasks.mLcdc = ~bgExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mBgExtPltt);
    gVramBankMasks.mBgExtPltt = bgExtPltt;
    switch (bgExtPltt) {
        case VRAM_BANK_E:
            reg_GX_DISPCNT |= 0x40000000;
            reg_GX_VRAMCNT_E = 0x84;
            break;
        case VRAM_BANK_G:
            reg_GX_DISPCNT |= 0x40000000;
            reg_GX_VRAMCNT_G = 0x8c;
            break;
        case VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x8c;
        case VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x84;
            reg_GX_DISPCNT |= 0x40000000;
            break;
        case VRAM_BANK_NONE:
            reg_GX_DISPCNT &= ~0x40000000;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForOBJExtPltt(u32 objExtPltt) {
    gVramBankMasks.mLcdc = ~objExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mObjExtPltt);
    gVramBankMasks.mObjExtPltt = objExtPltt;
    switch (objExtPltt) {
        case VRAM_BANK_F:
            reg_GX_DISPCNT = reg_GX_DISPCNT | 0x80000000;
            reg_GX_VRAMCNT_F = 0x85;
            break;
        case VRAM_BANK_G:
            reg_GX_DISPCNT = reg_GX_DISPCNT | 0x80000000;
            reg_GX_VRAMCNT_G = 0x85;
            break;
        case VRAM_BANK_NONE:
            reg_GX_DISPCNT = reg_GX_DISPCNT & -0x80000001;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForTex(u32 tex) {
    gVramBankMasks.mLcdc = ~tex & (gVramBankMasks.mLcdc | gVramBankMasks.mTex);
    gVramBankMasks.mTex = tex;
    if (tex == VRAM_BANK_NONE) {
        reg_G3X_DISP3DCNT &= 0xcffe;
    } else {
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 1;
        switch (tex) {
            case VRAM_BANK_A | VRAM_BANK_C:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_C = 0x8b;
                break;
            case VRAM_BANK_A | VRAM_BANK_D:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_D = 0x8b;
                break;
            case VRAM_BANK_B | VRAM_BANK_D:
                reg_GX_VRAMCNT_B = 0x83;
                reg_GX_VRAMCNT_D = 0x8b;
                break;
            case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_D:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_B = 0x8b;
                reg_GX_VRAMCNT_D = 0x93;
                break;
            case VRAM_BANK_A | VRAM_BANK_C | VRAM_BANK_D:
                reg_GX_VRAMCNT_A = 0x83;
                reg_GX_VRAMCNT_C = 0x8b;
                reg_GX_VRAMCNT_D = 0x93;
                break;
            case VRAM_BANK_D:
                reg_GX_VRAMCNT_D = 0x83;
                break;
            case VRAM_BANK_C | VRAM_BANK_D:
                reg_GX_VRAMCNT_D = 0x8b;
            case VRAM_BANK_C:
                reg_GX_VRAMCNT_C = 0x83;
                break;
            case VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D:
                reg_GX_VRAMCNT_D = 0x93;
            case VRAM_BANK_B | VRAM_BANK_C:
                reg_GX_VRAMCNT_C = 0x8b;
            case VRAM_BANK_B:
                reg_GX_VRAMCNT_B = 0x83;
                break;
            case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D:
                reg_GX_VRAMCNT_D = 0x9b;
            case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C:
                reg_GX_VRAMCNT_C = 0x93;
            case VRAM_BANK_A | VRAM_BANK_B:
                reg_GX_VRAMCNT_B = 0x8b;
            case VRAM_BANK_A:
                reg_GX_VRAMCNT_A = 0x83;
                break;
        }
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForTexPltt(s32 texPltt) {
    gVramBankMasks.mLcdc = ~texPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mTexPltt);
    gVramBankMasks.mTexPltt = texPltt;
    switch (texPltt) {
        case VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x8b;
        case VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x83;
            break;
        case VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x83;
            break;
        case VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G:
            reg_GX_VRAMCNT_G = 0x9b;
        case VRAM_BANK_E | VRAM_BANK_F:
            reg_GX_VRAMCNT_F = 0x93;
        case VRAM_BANK_E:
            reg_GX_VRAMCNT_E = 0x83;
            break;
        case VRAM_BANK_NONE:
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
            reg_G3X_DISP3DCNT |= 0x4000;
            break;
        case VRAM_BANK_C | VRAM_BANK_D:
            reg_GX_VRAMCNT_C = 0x93;
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x9b;
            reg_G3X_DISP3DCNT |= 0x4000;
            break;
        case VRAM_BANK_NONE:
            reg_G3X_DISP3DCNT &= ~0x4000;
            break;
        case VRAM_BANK_A:
            reg_GX_VRAMCNT_A = 0x9b;
            reg_G3X_DISP3DCNT |= 0x4000;
            break;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x9b;
            reg_G3X_DISP3DCNT |= 0x4000;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForARM7(s32 arm7) {
    gVramBankMasks.mLcdc = (gVramBankMasks.mLcdc | gVramBankMasks.mArm7) & ~arm7;
    gVramBankMasks.mArm7 = arm7;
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

void GX_SetBankForLCDC(u32 lcdc) {
    gVramBankMasks.mLcdc |= lcdc;
    GX_VRAMCNT_SetLCDC_(lcdc);
}

void GX_SetBankForSubBG(s32 subBg) {
    gVramBankMasks.mLcdc = ~subBg & (gVramBankMasks.mLcdc | gVramBankMasks.mSubBg);
    gVramBankMasks.mSubBg = subBg;
    switch (subBg) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_C:
            reg_GX_VRAMCNT_C = 0x84;
            break;
        case VRAM_BANK_H | VRAM_BANK_I:
            reg_GX_VRAMCNT_I = 0x81;
        case VRAM_BANK_H:
            reg_GX_VRAMCNT_H = 0x81;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForSubOBJ(u32 subObj) {
    gVramBankMasks.mLcdc = ~subObj & (gVramBankMasks.mLcdc | gVramBankMasks.mSubObj);
    gVramBankMasks.mSubObj = subObj;
    switch (subObj) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_D:
            reg_GX_VRAMCNT_D = 0x84;
            break;
        case VRAM_BANK_I:
            reg_GX_VRAMCNT_I = 0x82;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForSubBGExtPltt(u32 subBgExtPltt) {
    gVramBankMasks.mLcdc = ~subBgExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mSubBgExtPltt);
    gVramBankMasks.mSubBgExtPltt = subBgExtPltt;
    if (subBgExtPltt != VRAM_BANK_NONE) {
        if (subBgExtPltt == VRAM_BANK_H) {
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x40000000;
            reg_GX_VRAMCNT_H = 0x82;
        }
    } else {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x40000000;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForSubOBJExtPltt(u32 subObjExtPltt) {
    gVramBankMasks.mLcdc = ~subObjExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mSubObjExtPltt);
    gVramBankMasks.mSubObjExtPltt = subObjExtPltt;
    if (subObjExtPltt != VRAM_BANK_NONE) {
        if (subObjExtPltt == VRAM_BANK_I) {
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x80000000;
            reg_GX_VRAMCNT_I = 0x83;
        }
    } else {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & -0x80000001;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

s32 resetBankForX_(u16 *group) {
    s32 banks;

    banks = *group;
    *group = 0;
    gVramBankMasks.mLcdc = gVramBankMasks.mLcdc | banks;
    GX_VRAMCNT_SetLCDC_(banks);
    return banks;
}

s32 GX_ResetBankForBG(void) {
    return resetBankForX_(&gVramBankMasks.mBg);
}

s32 GX_ResetBankForOBJ(void) {
    return resetBankForX_(&gVramBankMasks.mObj);
}

s32 GX_ResetBankForBGExtPltt(void) {
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x40000000;
    return resetBankForX_(&gVramBankMasks.mBgExtPltt);
}

s32 GX_ResetBankForOBJExtPltt(void) {
    reg_GX_DISPCNT = reg_GX_DISPCNT & -0x80000001;
    return resetBankForX_(&gVramBankMasks.mObjExtPltt);
}

s32 GX_ResetBankForTex(void) {
    return resetBankForX_(&gVramBankMasks.mTex);
}

s32 GX_ResetBankForTexPltt(void) {
    return resetBankForX_(&gVramBankMasks.mTexPltt);
}

s32 GX_ResetBankForClearImage(void) {
    return resetBankForX_(&gVramBankMasks.mClearImage);
}

s32 SetArm7VramBanksToLcdc(void) {
    return resetBankForX_(&gVramBankMasks.mArm7);
}

s32 GX_ResetBankForSubBG(void) {
    return resetBankForX_(&gVramBankMasks.mSubBg);
}

s32 GX_ResetBankForSubOBJ(void) {
    return resetBankForX_(&gVramBankMasks.mSubObj);
}

s32 GX_ResetBankForSubBGExtPltt(void) {
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x40000000;
    return resetBankForX_(&gVramBankMasks.mSubBgExtPltt);
}

s32 GX_ResetBankForSubOBJExtPltt(void) {
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & -0x80000001;
    return resetBankForX_(&gVramBankMasks.mSubObjExtPltt);
}

u32 disableBankForX_(u16 *group) {
    u32 mask;

    mask = *group;
    *group = 0;
    if (mask & VRAM_BANK_A) {
        reg_GX_VRAMCNT_A = 0;
    }
    if (mask & VRAM_BANK_B) {
        reg_GX_VRAMCNT_B = 0;
    }
    if (mask & VRAM_BANK_C) {
        reg_GX_VRAMCNT_C = 0;
    }
    if (mask & VRAM_BANK_D) {
        reg_GX_VRAMCNT_D = 0;
    }
    if (mask & VRAM_BANK_E) {
        reg_GX_VRAMCNT_E = 0;
    }
    if (mask & VRAM_BANK_F) {
        reg_GX_VRAMCNT_F = 0;
    }
    if (mask & VRAM_BANK_G) {
        reg_GX_VRAMCNT_G = 0;
    }
    if (mask & VRAM_BANK_H) {
        reg_GX_VRAMCNT_H = 0;
    }
    if (mask & VRAM_BANK_I) {
        reg_GX_VRAMCNT_I = 0;
    }
    OSi_UnlockVram((u16) mask, gVramLockId);
    return mask;
}

u32 GX_DisableBankForBG(void) {
    return disableBankForX_(&gVramBankMasks.mBg);
}

u32 GX_DisableBankForOBJ(void) {
    return disableBankForX_(&gVramBankMasks.mObj);
}

u32 GX_DisableBankForBGExtPltt(void) {
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x40000000;
    return disableBankForX_(&gVramBankMasks.mBgExtPltt);
}

u32 GX_DisableBankForOBJExtPltt(void) {
    reg_GX_DISPCNT = reg_GX_DISPCNT & -0x80000001;
    return disableBankForX_(&gVramBankMasks.mObjExtPltt);
}

u32 GX_DisableBankForTex(void) {
    return disableBankForX_(&gVramBankMasks.mTex);
}

u32 GX_DisableBankForTexPltt(void) {
    return disableBankForX_(&gVramBankMasks.mTexPltt);
}

u32 GX_DisableBankForClearImage(void) {
    return disableBankForX_(&gVramBankMasks.mClearImage);
}

u32 GX_DisableBankForARM7(void) {
    return disableBankForX_(&gVramBankMasks.mArm7);
}

u32 GX_DisableBankForLCDC(void) {
    return disableBankForX_(&gVramBankMasks.mLcdc);
}

u32 GX_DisableBankForSubBG(void) {
    return disableBankForX_(&gVramBankMasks.mSubBg);
}

u32 GX_DisableBankForSubOBJ(void) {
    return disableBankForX_(&gVramBankMasks.mSubObj);
}

u32 GX_DisableBankForSubBGExtPltt(void) {
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x40000000;
    return disableBankForX_(&gVramBankMasks.mSubBgExtPltt);
}

u32 GX_DisableBankForSubOBJExtPltt(void) {
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & -0x80000001;
    return disableBankForX_(&gVramBankMasks.mSubObjExtPltt);
}

s32 GetBgVramBanks(void) {
    return gVramBankMasks.mBg;
}

u32 GetObjVramBanks(void) {
    return gVramBankMasks.mObj;
}

s32 GetBgExtPlttVramBanks(void) {
    return gVramBankMasks.mBgExtPltt;
}
