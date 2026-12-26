#include "code_02075da8.h"
#include "graphics_hardware_startup.h"
#include "code_020793dc.h"
#include "code_02079c48.h"
#include "code_02075988.h"

struct Unk02076130 gSubBgExtPaletteLoadBankMask;

s32 GX_ResetBankForOBJExtPltt(void);
void GX_SetBankForBGExtPltt(s32 a0);
s32 GX_ResetBankForBGExtPltt(void);

void GX_BeginLoadBGExtPltt(void) {
    s32 bankMask;

    bankMask = GX_ResetBankForBGExtPltt();
    gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBankMask = bankMask;
    switch (bankMask) {
        case 0:
            break;
        case 0x10:
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBase = HW_LCDC_VRAM_E;
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBaseOffset = 0;
            break;
        case 0x40:
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBase = 0x6894000;
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBaseOffset = 0x4000;
            break;
        case 0x20:
        case 0x60:
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBase = 0x6890000;
            gSubBgExtPaletteLoadBankMask.mBgExtPaletteLoadBaseOffset = 0;
            break;
    }
}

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
    if (bankMask == 0) {
        return;
    }
    if (bankMask != 0x20) {
        if (bankMask == 0x40) {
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
