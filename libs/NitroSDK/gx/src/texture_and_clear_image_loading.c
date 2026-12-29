#include "texture_and_clear_image_loading.h"
#include "graphics_hardware_startup.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "background_screen_and_character_loading.h"
#include "extended_palette_load_state.h"
#include "texture_load_state.h"
#include "processor_copy_and_fill_loops.h"
#include "texture_palette_and_clear_image.h"

void GXS_EndLoadOBJExtPltt(void) {
    s32 dmaId;

    dmaId = GXi_DmaId;
    if (dmaId != -1) {
        MI_WaitDma(dmaId);
    }
    GX_SetBankForSubOBJExtPltt(gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask);
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = 0;
}

struct TexLoadState gTexLoadState[1];

s32 GX_BeginLoadTex(void) {
    s32 bankMask;
    s32 firstBase;
    s32 secondBase;
    s32 firstSizeUnits;
    s32 firstSize;

    bankMask = GX_ResetBankForTex();
    firstBase = gTextureBlockTable[bankMask][0];
    secondBase = gTextureBlockTable[bankMask][1];
    firstSizeUnits = gTextureBlockTable[bankMask][2];
    gTexLoadState->mTextureLoadBankMask = bankMask;
    gTexLoadState->mTextureLoadFirstBase = firstBase << 0xc;
    gTexLoadState->mTextureLoadSecondBase = secondBase << 0xc;
    firstSize = firstSizeUnits << 0xc;
    gTexLoadState->mTextureLoadFirstSize = firstSize;
    return firstSize;
}

const u16 gTextureBlockTable[16][3] = {
    {0, 0, 0},      {0x6800, 0, 0},         {0x6820, 0, 0},         {0x6800, 0, 0},
    {0x6840, 0, 0}, {0x6800, 0x6840, 0x20}, {0x6820, 0, 0},         {0x6800, 0, 0},
    {0x6860, 0, 0}, {0x6800, 0x6860, 0x20}, {0x6820, 0x6860, 0x20}, {0x6800, 0x6860, 0x40},
    {0x6840, 0, 0}, {0x6800, 0x6840, 0x20}, {0x6820, 0, 0},         {0x6800, 0, 0}};

void GX_LoadTex(const void *src, u32 offset, u32 size) {
    u32 secondBlock;
    u32 dest;
    u32 firstSize;
    u32 headSize;
    u32 firstBase;

    secondBlock = gTexLoadState->mTextureLoadSecondBase;
    if (secondBlock == 0) {
        dest = gTexLoadState->mTextureLoadFirstBase + offset;
    } else {
        firstSize = gTexLoadState->mTextureLoadFirstSize;
        if (offset + size < firstSize) {
            dest = gTexLoadState->mTextureLoadFirstBase + offset;
        } else if (offset >= firstSize) {
            dest = secondBlock + offset - firstSize;
        } else {
            headSize = firstSize - offset;
            firstBase = gTexLoadState->mTextureLoadFirstBase;
            if (GXi_DmaId != -1 && headSize > 0x30) {
                MI_DmaCopy32(GXi_DmaId, src, (void *) (firstBase + offset), headSize);
            } else {
                MIi_CpuCopy32(src, (void *) (firstBase + offset), headSize);
            }
            if (GXi_DmaId != -1) {
                MI_DmaCopy32Async(GXi_DmaId, (const u8 *) src + headSize, (void *) secondBlock, size - headSize, NULL,
                                  NULL);
            } else {
                MIi_CpuCopy32((const u8 *) src + headSize, (void *) secondBlock, size - headSize);
            }
            return;
        }
    }
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, NULL, NULL);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_EndLoadTex(void) {
    s32 dmaId;

    dmaId = GXi_DmaId;
    if (dmaId != -1) {
        MI_WaitDma(dmaId);
    }
    GX_SetBankForTex(gTexLoadState->mTextureLoadBankMask);
    gTexLoadState->mTextureLoadFirstSize = 0;
    gTexLoadState->mTextureLoadSecondBase = 0;
    gTexLoadState->mTextureLoadFirstBase = 0;
    gTexLoadState->mTextureLoadBankMask = 0;
}

const u16 gTexturePaletteBaseTable[8] = {0, 0x6880, 0x6890, 0x6880, 0x6894, 0, 0x6890, 0x6880};

s32 GX_BeginLoadTexPltt(void) {
    s32 bankMask;
    s32 baseUnits;
    s32 base;

    bankMask = GX_ResetBankForTexPltt();
    baseUnits = gTexturePaletteBaseTable[bankMask >> 4];
    gTexLoadState->mTexturePaletteLoadBankMask = bankMask;
    base = baseUnits << 0xc;
    gTexLoadState->mTexturePaletteLoadBase = base;
    return base;
}

void GX_LoadTexPltt(const void *src, u32 offset, u32 size) {
    u32 dest = gTexLoadState->mTexturePaletteLoadBase + offset;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, NULL, NULL);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_EndLoadTexPltt(void) {
    s32 dmaId;

    dmaId = GXi_DmaId;
    if (dmaId != -1) {
        MI_WaitDma(dmaId);
    }
    GX_SetBankForTexPltt(gTexLoadState->mTexturePaletteLoadBankMask);
    gTexLoadState->mTexturePaletteLoadBankMask = 0;
    gTexLoadState->mTexturePaletteLoadBase = 0;
}

void GX_BeginLoadClearImage(void) {
    s32 bankMask;

    bankMask = GX_ResetBankForClearImage();
    gTexLoadState->mClearImageLoadBankMask = bankMask;
    switch (bankMask) {
        case VRAM_BANK_NONE:
            break;
        case VRAM_BANK_A | VRAM_BANK_C:
            break;
        case VRAM_BANK_B | VRAM_BANK_C:
            break;
        case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C:
            break;
        case VRAM_BANK_A | VRAM_BANK_D:
            break;
        case VRAM_BANK_B | VRAM_BANK_D:
            break;
        case VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_D:
            break;
        case VRAM_BANK_B:
        case VRAM_BANK_A | VRAM_BANK_B:
            gTexLoadState->mClearImageLoadBase = HW_LCDC_VRAM_A;
            break;
        case VRAM_BANK_D:
        case VRAM_BANK_C | VRAM_BANK_D:
            gTexLoadState->mClearImageLoadBase = 0x6840000;
            break;
        case VRAM_BANK_A:
            gTexLoadState->mClearImageLoadBase = 0x67e0000;
            break;
        case VRAM_BANK_C:
            gTexLoadState->mClearImageLoadBase = 0x6820000;
            break;
    }
}

void GX_LoadClearImageColor(const void *src, u32 size) {
    u32 dest = gTexLoadState->mClearImageLoadBase;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, NULL, NULL);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_LoadClearImageDepth(const void *src, u32 size) {
    u32 base = gTexLoadState->mClearImageLoadBase;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (base + 0x20000), size, NULL, NULL);
    } else {
        MIi_CpuCopy32(src, (void *) (base + 0x20000), size);
    }
}

void GX_EndLoadClearImage(void) {
    s32 dmaId;

    dmaId = GXi_DmaId;
    if (dmaId != -1) {
        MI_WaitDma(dmaId);
    }
    GX_SetBankForClearImage(gTexLoadState->mClearImageLoadBankMask);
    gTexLoadState->mClearImageLoadBankMask = 0;
    gTexLoadState->mClearImageLoadBase = 0;
}

void InitCommandList(struct CommandListWriter *info, void *buffer, s32 length) {
    info->mLength = length;
    info->mStart = buffer;
    info->mCurrent = buffer;
    info->mNextWord = (u32 *) buffer + 1;
    info->mNeedsZeroParam = FALSE;
}

s32 FinishCommandList(struct CommandListWriter *info) {
    if (info->mStart == info->mCurrent) {
        return 0;
    }
    switch ((u32) info->mCurrent & 3) {
        case 0:
            return info->mCurrent - info->mStart;
        case 1:
            *info->mCurrent++ = 0;
        case 2:
            *info->mCurrent++ = 0;
        case 3:
            *info->mCurrent++ = 0;
            break;
    }
    if (info->mNeedsZeroParam != 0) {
        *info->mNextWord++ = 0;
        info->mNeedsZeroParam = FALSE;
    }
    info->mCurrent = info->mNextWord;
    return info->mCurrent - info->mStart;
}
