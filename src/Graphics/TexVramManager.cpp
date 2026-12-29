#include "Graphics/TexturePool.h"
#include "cache_flush_and_invalidate.h"
#include "linked_vram_alloc.h"
#include "linked_texture_vram_manager.h"
#include "vram_transfer_task_register_and_run.h"
#include "texture_load_state.h"
#include "texture_palette_and_clear_image.h"
#include "vram_transfer_queue.h"

void TexVramManagerWork::NopTexVramManagerWork() {}

void TexVramManagerWork::ComputeWorkSize() {
    mWorkSize = NNS_GfdGetLnkTexVramManagerWorkSize(0x20);
}

void TexVramManagerWork::InitManager(s32 banks) {
    s32 size;

    size = 0;
    if ((banks & 1) != 0) {
        size += 0x20000;
    }
    if ((banks & 2) != 0) {
        size += 0x20000;
    }
    if ((banks & 4) != 0) {
        size += 0x20000;
    }
    if ((banks & 8) != 0) {
        size += 0x20000;
    }
    NNS_GfdInitLnkTexVramManager(size, 0, this, mWorkSize, 1);
}

void SumTexVramBlockSizesWrapper(TexVramManagerWork *work) {
    SumTexVramBlockSizes();
}

void SetPaletteData(struct TexturePalette *palette, NNSG2dPaletteData *plttData) {
    palette->mFormat = plttData->mFmt;
    palette->mData = plttData->mRawData;
    palette->mSize = plttData->mSzByte;
    palette->mVramKey = 0;
    palette->mUnused12 = 0;
}

void LoadPaletteVram(struct TexturePalette *palette, PlttVramManagerWork *work, s32 useTransferTask, s32 vramKey,
                     s32 unused) {
    if (palette->mVramKey != 0) {
        return;
    }
    if (vramKey != 0) {
        palette->mOwnsVram = FALSE;
    } else {
        vramKey = NNS_GfdDefaultFuncAllocPlttVram(palette->mSize, 0, 0);
        palette->mOwnsVram = TRUE;
    }
    if (vramKey != 0) {
        DC_StoreRange(palette->mData, palette->mSize);
        if (useTransferTask != 0) {
            NNS_GfdRegisterNewVramTransferTask(VRAM_TRANSFER_TEXTURE_PALETTE, (u16) vramKey << 3, palette->mData,
                                               palette->mSize);
        } else {
            GX_BeginLoadTexPltt();
            GX_LoadTexPltt(palette->mData, (u16) vramKey << 3, palette->mSize);
            GX_EndLoadTexPltt();
        }
    }
    palette->mVramKey = vramKey;
}
