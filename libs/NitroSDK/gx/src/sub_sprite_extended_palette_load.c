#include "sub_sprite_extended_palette_load.h"
#include "background_screen_and_character_loading.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "processor_copy_and_fill_loops.h"

void GXS_LoadOBJExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + 0x68a0000), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + 0x68a0000), size);
    }
}
