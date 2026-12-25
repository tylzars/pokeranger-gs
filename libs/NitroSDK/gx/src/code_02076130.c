#include "code_02076130.h"
#include "code_02073fdc.h"
#include "code_020793dc.h"

extern struct Unk02076130 gSubBgExtPaletteLoadBankMask;
extern u32 GXi_DmaId;

void func_02076130(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForSubOBJExtPltt(gSubBgExtPaletteLoadBankMask.mUnk_18);
    gSubBgExtPaletteLoadBankMask.mUnk_18 = 0;
}
