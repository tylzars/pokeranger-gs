#include "sub_screen_palettes.h"
#include "gx.h"
#include "graphics.h"

void GXS_BeginLoadOBJExtPltt(void) {
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = GX_ResetBankForSubOBJExtPltt();
}
