#include "code_02076130.h"
#include "graphics_hardware_startup.h"
#include "code_020793dc.h"
#include "code_02075988.h"
#include "code_02075da8.h"

void GXS_EndLoadOBJExtPltt(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForSubOBJExtPltt(gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask);
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = 0;
}
