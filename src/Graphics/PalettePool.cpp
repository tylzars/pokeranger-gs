#include "cache_flush_and_invalidate.h"
#include "linked_texture_vram_manager.h"
#include "System/NitroStartUp.h"
#include "Graphics/DisplaySystem.h"
#include "mi_dma_itcm.h"
#include "graphics_hardware_startup.h"
#include "texture_palette_and_clear_image.h"
#include "cpu_byte_fill_copy.h"
#include "g3_inlines.h"

struct TexturePalette *gWhitePalette;
PalettePool gPalettePool;

u8 gWhitePaletteColors[32] = {0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff,
                              0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f,
                              0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f};

PalettePool::PalettePool() {
    mFirstBlock = NULL;
    mBlocks = NULL;
    mUsedBlockMask = 0;
    mVramManagerWork.mWorkSize = 0;
}

PalettePool::~PalettePool() {
    NopDestructPlttVramManagerWork(&mVramManagerWork);
    mUsedBlockMask = 0;
    if (mBlocks != NULL) {
        delete[] mBlocks;
        mBlocks = NULL;
    }
    mFirstBlock = NULL;
}

void PalettePool::InitVramManager(s32 banks) {
    mVramManagerWork.ComputeWorkSize();
    mVramManagerWork.InitManager(banks);
}

void PalettePool::Release() {
    mUsedBlockMask = 0;
    if (mBlocks != NULL) {
        delete[] mBlocks;
        mBlocks = NULL;
    }
    mFirstBlock = NULL;
    mVramManagerWork.NopPlttVramManagerWork();
    gWhitePalette = NULL;
}

void PalettePool::Init(s32 banks) {
    s32 prevHeap;
    NNSG2dPaletteData plttData;

    GX_SetBankForTexPltt(banks);
    mVramManagerWork.InitManager(banks);
    mUsedBlockMask = 0;
    if (mBlocks != NULL) {
        delete[] mBlocks;
        mBlocks = NULL;
    }
    mFirstBlock = NULL;
    prevHeap = GetCurrentHeap();
    SetCurrentHeap(0);
    mBlocks = new PalettePoolBlock[4];
    SetCurrentHeap(prevHeap);
    mFirstBlock = mBlocks;
    mUsedBlockMask = 1;
    plttData.mExtendedPlt = 0;
    plttData.mFmt = G3_TEX_FORMAT_PLTT16;
    plttData.mRawData = gWhitePaletteColors;
    plttData.mSzByte = 0x20;
    gWhitePalette = CreatePalette(&plttData, TRUE);
}

PalettePoolBlock::PalettePoolBlock() {
    mNext = NULL;
    mPrev = NULL;
    MI_CpuFill8(mUsedMask, 0, 8);
}

static inline struct TexturePalette *TakeFreePaletteSlot(struct PalettePoolBlock *block) {
    for (s32 i = 0; i < 2; i++) {
        u32 free = ~block->mUsedMask[i];
        if (free != 0) {
            u32 bit = 1;
            struct TexturePalette *slot = &block->mSlots[i * 32];
            while (free != 0) {
                if ((free & 1) != 0) {
                    block->mUsedMask[i] |= bit;
                    return slot;
                }
                free >>= 1;
                bit <<= 1;
                slot++;
            }
        }
    }
    return NULL;
}
static inline struct PalettePoolBlock *TakeFreePaletteBlock(struct PalettePool *pool) {
    struct PalettePoolBlock *freeBlock = NULL;
    for (s32 i = 0; i < 4; i++) {
        if ((pool->mUsedBlockMask & (1 << i)) == 0) {
            freeBlock = &pool->mBlocks[i];
            pool->mUsedBlockMask |= 1 << i;
            break;
        }
    }
    return freeBlock;
}
struct TexturePalette *PalettePool::CreatePalette(NNSG2dPaletteData *plttData, BOOL isUpload) {
    struct TexturePalette *palette = NULL;
    if (plttData != NULL) {
        for (struct PalettePoolBlock *block = mFirstBlock; block != NULL; block = block->mNext) {
            palette = TakeFreePaletteSlot(block);
            if (palette != NULL) {
                break;
            }
        }
        if (palette == NULL) {
            struct PalettePoolBlock *newBlock = TakeFreePaletteBlock(this);
            if (newBlock != NULL) {
                newBlock->mNext = mFirstBlock;
                if (mFirstBlock != NULL) {
                    mFirstBlock->mPrev = newBlock;
                }
                mFirstBlock = newBlock;
            }
            if (newBlock != NULL) {
                palette = TakeFreePaletteSlot(newBlock);
            }
        }
        if (palette != NULL) {
            SetPaletteData(palette, plttData);
            if (isUpload != 0) {
                SetupPaletteVram(palette, 0, 0, 0);
            }
        }
    }
    return palette;
}

static inline s32 ClearPaletteSlot(struct PalettePoolBlock *block, struct TexturePalette *palette) {
    if ((u32) palette >= (u32) block && palette < (block->mSlots + 0x40)) {
        s32 i = palette - block->mSlots;
        block->mUsedMask[i >> 5] &= ~(1 << (i & 0x1f));
        return 1;
    }
    return 0;
}
static inline BOOL IsPaletteBlockEmpty(struct PalettePoolBlock *block) {
    for (s32 i = 0; i < 2; i++) {
        if (block->mUsedMask[i] != 0) {
            return FALSE;
        }
    }
    return TRUE;
}
static inline void RemovePaletteBlock(struct PalettePool *pool, struct PalettePoolBlock *block) {
    struct PalettePoolBlock *prevBlock = block->mPrev;
    struct PalettePoolBlock *nextBlock = block->mNext;
    if (prevBlock != NULL) {
        prevBlock->mNext = nextBlock;
    }
    if (nextBlock != NULL) {
        nextBlock->mPrev = prevBlock;
    }
    if (block == pool->mFirstBlock) {
        pool->mFirstBlock = nextBlock;
    }
    for (s32 i = 0; i < 4; i++) {
        if (&pool->mBlocks[i] == block) {
            pool->mUsedBlockMask &= ~(1 << i);
            break;
        }
    }
}
BOOL PalettePool::DeletePalette(struct TexturePalette *palette) {
    BOOL result = 0;
    FreePaletteVram(palette);
    if (palette != NULL) {
        for (struct PalettePoolBlock *block = mFirstBlock; block != NULL; block = block->mNext) {
            if (ClearPaletteSlot(block, palette)) {
                result = TRUE;
                if (IsPaletteBlockEmpty(block) && block != NULL) {
                    RemovePaletteBlock(this, block);
                }
                break;
            }
        }
    }
    return result;
}

void PalettePool::SetupPaletteVram(struct TexturePalette *palette, s32 useTransferTask, s32 vramKey, s32 unused) {
    if (palette == NULL) {
        return;
    }
    LoadPaletteVram(palette, &mVramManagerWork, useTransferTask, vramKey, unused);
}

s32 PalettePool::FreePaletteVram(struct TexturePalette *palette) {
    s32 vramKey;

    if (palette) {
        vramKey = palette->mVramKey;
        if (vramKey != 0) {
            if (palette->mOwnsVram != 0) {
                NNS_GfdDefaultFuncFreePlttVram(vramKey);
            }
            palette->mVramKey = 0;
            return 0;
        }
    }
    return vramKey;
}

void PalettePool::DeleteWhitePalette() {
    struct TexturePalette *palette;

    palette = gWhitePalette;
    if (palette == NULL) {
        return;
    }
    DeletePalette(palette);
    gWhitePalette = NULL;
}

void NopDestructPlttVramManagerWork(PlttVramManagerWork *work) {}

void PlttVramManagerWork::ComputeWorkSize() {
    mWorkSize = NNS_GfdGetLnkPlttVramManagerWorkSize(0x20);
}

void PlttVramManagerWork::NopPlttVramManagerWork() {}

void PlttVramManagerWork::InitManager(s32 banks) {
    s32 size;

    size = 0;
    if ((banks & 0x10) != 0) {
        size += 0x10000;
    }
    if ((banks & 0x20) != 0) {
        size += 0x4000;
    }
    if ((banks & 0x40) != 0) {
        size += 0x4000;
    }
    NNS_GfdInitLnkPlttVramManager(size, this, mWorkSize, 1);
}

void SumPlttVramBlockSizesWrapper(PlttVramManagerWork *work) {
    SumPlttVramBlockSizes();
}

void CommandListBuffer::InitWriter() {
    InitCommandList(this, mBuffer, mBufferSize);
}

void CommandListBuffer::Finish() {
    mListSize = FinishCommandList(this);
    DC_FlushRange(mStart, mListSize);
}

void CommandListBuffer::Send(s32 startWord) {
    MI_SendGXCommand(3, mBuffer + startWord, mListSize - (startWord << 2));
}
