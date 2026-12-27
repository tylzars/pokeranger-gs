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
#include "unk_virtuals.h"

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

extern u8 gWhitePaletteColors[];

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
    plttData.mFmt = 3;
    plttData.mRawData = gWhitePaletteColors;
    plttData.mSzByte = 0x20;
    gWhitePalette = CreatePalette(&plttData, TRUE);
}

PalettePoolBlock::PalettePoolBlock() {
    mNext = NULL;
    mPrev = NULL;
    MI_CpuFill8(mUsedMask, 0, 8);
}

static inline struct TexturePalette *CreatePalette_inline(struct PalettePoolBlock *b) {
    for (s32 i = 0; i < 2; i++) {
        u32 free = ~b->mUsedMask[i];
        if (free != 0) {
            u32 bit = 1;
            struct TexturePalette *p = &b->mSlots[i * 32];
            while (free != 0) {
                if ((free & 1) != 0) {
                    b->mUsedMask[i] |= bit;
                    return p;
                }
                free >>= 1;
                bit <<= 1;
                p++;
            }
        }
    }
    return NULL;
}
static inline struct PalettePoolBlock *CreatePalette_inline2(struct PalettePool *a0) {
    struct PalettePoolBlock *n = NULL;
    for (s32 i = 0; i < 4; i++) {
        if ((a0->mUsedBlockMask & (1 << i)) == 0) {
            n = &a0->mBlocks[i];
            a0->mUsedBlockMask |= 1 << i;
            break;
        }
    }
    return n;
}
struct TexturePalette *PalettePool::CreatePalette(NNSG2dPaletteData *plttData, BOOL isUpload) {
    struct TexturePalette *palette = NULL;
    if (plttData != NULL) {
        for (struct PalettePoolBlock *block = mFirstBlock; block != NULL; block = block->mNext) {
            palette = CreatePalette_inline(block);
            if (palette != NULL) {
                break;
            }
        }
        if (palette == NULL) {
            struct PalettePoolBlock *newBlock = CreatePalette_inline2(this);
            if (newBlock != NULL) {
                newBlock->mNext = mFirstBlock;
                if (mFirstBlock != NULL) {
                    mFirstBlock->mPrev = newBlock;
                }
                mFirstBlock = newBlock;
            }
            if (newBlock != NULL) {
                palette = CreatePalette_inline(newBlock);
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

static inline s32 DeletePalette_inline(struct PalettePoolBlock *b, struct TexturePalette *p) {
    if ((u32) p >= (u32) b && p < (b->mSlots + 0x40)) {
        s32 i = p - b->mSlots;
        b->mUsedMask[i >> 5] &= ~(1 << (i & 0x1f));
        return 1;
    }
    return 0;
}
static inline s32 DeletePalette_inline2(struct PalettePoolBlock *b) {
    for (s32 i = 0; i < 2; i++) {
        if (b->mUsedMask[i] != 0) {
            return 0;
        }
    }
    return 1;
}
static inline void DeletePalette_inline3(struct PalettePool *a0, struct PalettePoolBlock *b) {
    struct PalettePoolBlock *p = b->mPrev;
    struct PalettePoolBlock *n = b->mNext;
    if (p != NULL) {
        p->mNext = n;
    }
    if (n != NULL) {
        n->mPrev = p;
    }
    if (b == a0->mFirstBlock) {
        a0->mFirstBlock = n;
    }
    for (s32 i = 0; i < 4; i++) {
        if (&a0->mBlocks[i] == b) {
            a0->mUsedBlockMask &= ~(1 << i);
            break;
        }
    }
}
BOOL PalettePool::DeletePalette(struct TexturePalette *palette) {
    BOOL result = 0;
    FreePaletteVram(palette);
    if (palette != NULL) {
        for (struct PalettePoolBlock *block = mFirstBlock; block != NULL; block = block->mNext) {
            if (DeletePalette_inline(block, palette)) {
                result = TRUE;
                if (DeletePalette_inline2(block) && block != NULL) {
                    DeletePalette_inline3(this, block);
                }
                break;
            }
        }
    }
    return result;
}

void PalettePool::SetupPaletteVram(struct TexturePalette *palette, s32 useTransferTask, s32 vramKey, s32 a4) {
    if (palette == NULL) {
        return;
    }
    LoadPaletteVram(palette, &mVramManagerWork, useTransferTask, vramKey, a4);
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
