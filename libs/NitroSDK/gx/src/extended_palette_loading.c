#include "gx.h"
#include "graphics.h"
#include "dma.h"
#include "mi.h"
#include "background.h"

void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    u32 dest = gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBase + offset -
               gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBaseOffset;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, NULL, NULL);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_EndLoadBGExtPltt(void) {
    s32 dmaId;

    dmaId = GXi_DmaId;
    if (dmaId != -1) {
        MI_WaitDma(dmaId);
    }
    GX_SetBankForBGExtPltt(gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBankMask);
    gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBankMask = 0;
    gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBase = 0;
    gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBaseOffset = 0;
}

void GX_BeginLoadOBJExtPltt(void) {
    s32 bankMask;

    bankMask = GX_ResetBankForOBJExtPltt();
    gSubBgExtPaletteLoadBankMask.mObjExtPaletteLoadBankMask = bankMask;
    if (bankMask == VRAM_BANK_NONE) {
        return;
    }
    if (bankMask != VRAM_BANK_F) {
        if (bankMask == VRAM_BANK_G) {
            gSubBgExtPaletteLoadBankMask.mObjExtPaletteLoadBase = 0x6894000;
        }
        return;
    }
    gSubBgExtPaletteLoadBankMask.mObjExtPaletteLoadBase = 0x6890000;
}

void GX_LoadOBJExtPltt(const void *src, u32 offset, u32 size) {
    u32 dest = gSubBgExtPaletteLoadBankMask.mObjExtPaletteLoadBase + offset;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, NULL, NULL);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_EndLoadOBJExtPltt(void) {
    s32 dmaId;

    dmaId = GXi_DmaId;
    if (dmaId != -1) {
        MI_WaitDma(dmaId);
    }
    GX_SetBankForOBJExtPltt(gSubBgExtPaletteLoadBankMask.mObjExtPaletteLoadBankMask);
    gSubBgExtPaletteLoadBankMask.mObjExtPaletteLoadBankMask = 0;
    gSubBgExtPaletteLoadBankMask.mObjExtPaletteLoadBase = 0;
}
