#include "code_02075ff8.h"
#include "graphics_hardware_startup.h"
#include "code_02075988.h"
#include "code_02075da8.h"

void MI_WaitDma(u32 dmaNo);
void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
void MIi_CpuCopy32(const void *src, void *dest, u32 size);
s32 GX_ResetBankForSubBGExtPltt(void);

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
