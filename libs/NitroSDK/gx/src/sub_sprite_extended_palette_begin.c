#include "sub_sprite_extended_palette_begin.h"
#include "code_02075da8.h"
#include "graphics_hardware_startup.h"

void GXS_BeginLoadOBJExtPltt(void) {
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = GX_ResetBankForSubOBJExtPltt();
}
