#include "graphics_hardware_startup.h"
#include "vram_bank_assign_reset_and_disable.h"

void GX_InitGXState(void) {
    gVramBankMasks.mLcdc = 0;
    gVramBankMasks.mBg = 0;
    gVramBankMasks.mObj = 0;
    gVramBankMasks.mUnk_06 = 0;
    gVramBankMasks.mTex = 0;
    gVramBankMasks.mTexPltt = 0;
    gVramBankMasks.mClearImage = 0;
    gVramBankMasks.mBgExtPltt = 0;
    gVramBankMasks.mObjExtPltt = 0;
    gVramBankMasks.mSubBg = 0;
    gVramBankMasks.mSubObj = 0;
    gVramBankMasks.mSubBgExtPltt = 0;
    gVramBankMasks.mSubObjExtPltt = 0;
    *(vu32 *) 0x4000240 = 0;
    reg_GX_VRAMCNT_E = 0;
    reg_GX_VRAMCNT_F = 0;
    reg_GX_VRAMCNT_G = 0;
    *(vu16 *) 0x4000248 = 0;
}
