#include "vram_bank_assign_reset_and_disable.h"

void GX_VRAMCNT_SetLCDC_(u32 lcdc);
extern VramBankMasks gVramBankMasks;

void GX_SetBankForLCDC(u32 lcdc) {
    gVramBankMasks.mLcdc |= lcdc;
    GX_VRAMCNT_SetLCDC_(lcdc);
}
