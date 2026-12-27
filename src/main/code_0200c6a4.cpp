#include "main/code_0200c14c.h"
#include "code_0206a008.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069548.h"
#include "code_020697b0.h"
#include "code_02076130.h"
#include "code_02069b44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "graphics_hardware_startup.h"
#include "code_02094ec4.h"
#include "code_02069274.h"
#include "code_02076170.h"
#include "unk_plain_types.h"
#include "code_02069ec0.h"
#include "code_0206a564.h"
#include "code_02070df0.h"
#include "code_02070e08.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02010000.h"
#include "code_020792f0.h"
#include "code_02070dfc.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "unk_virtuals.h"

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
    palette->mUnk_12 = 0;
}

void LoadPaletteVram(struct TexturePalette *palette, PlttVramManagerWork *work, s32 useTransferTask, s32 vramKey,
                     s32 a4) {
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
            NNS_GfdRegisterNewVramTransferTask(1, (u16) vramKey << 3, palette->mData, palette->mSize);
        } else {
            GX_BeginLoadTexPltt();
            GX_LoadTexPltt(palette->mData, (u16) vramKey << 3, palette->mSize);
            GX_EndLoadTexPltt();
        }
    }
    palette->mVramKey = vramKey;
}
