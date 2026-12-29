#include "sub_background_extended_palette_loading.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_loading.h"
#include "extended_palette_load_state.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "processor_copy_and_fill_loops.h"

void GXS_BeginLoadBGExtPltt(void) {
    gSubBgExtPaletteLoadBankMask.mSubBgExtPaletteLoadBankMask = GX_ResetBankForSubBGExtPltt();
}

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + 0x6898000), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + 0x6898000), size);
    }
}

void GXS_EndLoadBGExtPltt(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForSubBGExtPltt(gSubBgExtPaletteLoadBankMask.mSubBgExtPaletteLoadBankMask);
    gSubBgExtPaletteLoadBankMask.mSubBgExtPaletteLoadBankMask = 0;
}
