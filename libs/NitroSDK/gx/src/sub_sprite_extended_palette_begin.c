#include "sub_sprite_extended_palette_begin.h"
#include "extended_palette_load_state.h"
#include "graphics_hardware_startup.h"

void GXS_BeginLoadOBJExtPltt(void) {
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = GX_ResetBankForSubOBJExtPltt();
}
