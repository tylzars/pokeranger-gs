#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "background_screen_and_character_addresses.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "mi_memory.h"
#include "extended_palette_load_state.h"
#include "graphics_hardware_startup.h"
#include "processor_copy_and_fill_loops.h"

void GX_LoadBG0Scr(const void *src, u32 offset, u32 size) {
    u8 *screenBase = G2_GetBG0ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
    } else {
        MIi_CpuCopy16(src, screenBase + offset, size);
    }
}

void GXS_LoadBG0Scr(const void *src, u32 offset, u32 size) {
    u8 *screenBase = G2S_GetBG0ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
    } else {
        MIi_CpuCopy16(src, screenBase + offset, size);
    }
}

void GX_LoadBG1Scr(const void *src, u32 offset, u32 size) {
    u8 *screenBase = G2_GetBG1ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
    } else {
        MIi_CpuCopy16(src, screenBase + offset, size);
    }
}

void GXS_LoadBG1Scr(const void *src, u32 offset, u32 size) {
    u8 *screenBase = G2S_GetBG1ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
    } else {
        MIi_CpuCopy16(src, screenBase + offset, size);
    }
}

void GX_LoadBG2Scr(const void *src, u32 offset, u32 size) {
    u8 *screenBase = (u8 *) G2_GetBG2ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
    } else {
        MIi_CpuCopy16(src, screenBase + offset, size);
    }
}

void GXS_LoadBG2Scr(const void *src, u32 offset, u32 size) {
    u8 *screenBase = (u8 *) G2S_GetBG2ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
    } else {
        MIi_CpuCopy16(src, screenBase + offset, size);
    }
}

void GX_LoadBG3Scr(const void *src, u32 offset, u32 size) {
    u8 *screenBase = (u8 *) G2_GetBG3ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
    } else {
        MIi_CpuCopy16(src, screenBase + offset, size);
    }
}

void GXS_LoadBG3Scr(const void *src, u32 offset, u32 size) {
    u8 *screenBase = (u8 *) G2S_GetBG3ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, screenBase + offset, size);
    } else {
        MIi_CpuCopy16(src, screenBase + offset, size);
    }
}

void GX_LoadBG0Char(const void *src, u32 offset, u32 size) {
    u8 *charBase = G2_GetBG0CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
    } else {
        MIi_CpuCopy32(src, charBase + offset, size);
    }
}

void GXS_LoadBG0Char(const void *src, u32 offset, u32 size) {
    u8 *charBase = G2S_GetBG0CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
    } else {
        MIi_CpuCopy32(src, charBase + offset, size);
    }
}

void GX_LoadBG1Char(const void *src, u32 offset, u32 size) {
    u8 *charBase = G2_GetBG1CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
    } else {
        MIi_CpuCopy32(src, charBase + offset, size);
    }
}

void GXS_LoadBG1Char(const void *src, u32 offset, u32 size) {
    u8 *charBase = G2S_GetBG1CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
    } else {
        MIi_CpuCopy32(src, charBase + offset, size);
    }
}

void GX_LoadBG2Char(const void *src, u32 offset, u32 size) {
    u8 *charBase = (u8 *) G2_GetBG2CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
    } else {
        MIi_CpuCopy32(src, charBase + offset, size);
    }
}

void GXS_LoadBG2Char(const void *src, u32 offset, u32 size) {
    u8 *charBase = (u8 *) G2S_GetBG2CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
    } else {
        MIi_CpuCopy32(src, charBase + offset, size);
    }
}

void GX_LoadBG3Char(const void *src, u32 offset, u32 size) {
    u8 *charBase = (u8 *) G2_GetBG3CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
    } else {
        MIi_CpuCopy32(src, charBase + offset, size);
    }
}

void GXS_LoadBG3Char(const void *src, u32 offset, u32 size) {
    u8 *charBase = (u8 *) G2S_GetBG3CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, charBase + offset, size);
    } else {
        MIi_CpuCopy32(src, charBase + offset, size);
    }
}

struct ExtPlttLoadState gSubBgExtPaletteLoadBankMask;

void GX_BeginLoadBGExtPltt(void) {
    s32 bankMask;

    bankMask = GX_ResetBankForBGExtPltt();
    gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBankMask = bankMask;
    switch (bankMask) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_E:
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBase = HW_LCDC_VRAM_E;
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBaseOffset = 0;
            break;
        case VRAM_BANK_G:
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBase = 0x6894000;
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBaseOffset = 0x4000;
            break;
        case VRAM_BANK_F:
        case VRAM_BANK_F | VRAM_BANK_G:
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBase = 0x6890000;
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBaseOffset = 0;
            break;
    }
}
