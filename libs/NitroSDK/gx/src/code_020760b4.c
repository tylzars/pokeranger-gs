#include "code_020760b4.h"
#include "code_02075da8.h"
#include "graphics_hardware_startup.h"

void GXS_BeginLoadOBJExtPltt(void) {
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = GX_ResetBankForSubOBJExtPltt();
}
