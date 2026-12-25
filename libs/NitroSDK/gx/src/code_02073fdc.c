#include "code_02073fdc.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_assign_reset_and_disable.h"

void GX_SetBankForSubBGExtPltt(s32 subBgExtPltt) {
    gVramBankMasks.mLcdc = ~subBgExtPltt & (gVramBankMasks.mLcdc | gVramBankMasks.mSubBgExtPltt);
    gVramBankMasks.mSubBgExtPltt = subBgExtPltt;
    switch (subBgExtPltt) {
        case 0x80:
            reg_GXS_DB_DISPCNT |= 0x40000000;
            reg_GX_VRAMCNT_H = 0x82;
            break;
        case 0:
            reg_GXS_DB_DISPCNT &= ~0x40000000;
            break;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

void GX_SetBankForSubOBJExtPltt(u32 subObjExtPltt) {
    gVramBankMasks.mLcdc = (gVramBankMasks.mLcdc | gVramBankMasks.mSubObjExtPltt) & ~subObjExtPltt;
    gVramBankMasks.mSubObjExtPltt = subObjExtPltt;
    if (subObjExtPltt != 0) {
        if (subObjExtPltt == 0x100) {
            reg_GXS_DB_DISPCNT |= 0x80000000;
            reg_GX_VRAMCNT_I = 0x83;
        }
    } else {
        reg_GXS_DB_DISPCNT &= ~0x80000000;
    }
    GX_VRAMCNT_SetLCDC_(gVramBankMasks.mLcdc);
}

u32 resetBankForX_(u16 *group) {
    u16 banks;

    banks = *group;
    *group = 0;
    gVramBankMasks.mLcdc |= banks;
    GX_VRAMCNT_SetLCDC_(banks);
    return banks;
}
