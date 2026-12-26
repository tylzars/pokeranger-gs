#include "code_02076130.h"
#include "graphics_hardware_startup.h"
#include "code_020793dc.h"
#include "code_02075988.h"
#include "code_02075da8.h"

void GXS_EndLoadOBJExtPltt(void) {
    s32 dmaId;

    dmaId = GXi_DmaId;
    if (dmaId != -1) {
        MI_WaitDma(dmaId);
    }
    GX_SetBankForSubOBJExtPltt(gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask);
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = 0;
}
