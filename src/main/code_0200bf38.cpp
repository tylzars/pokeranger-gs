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

TexturePool gTexturePool;
CTexture *gRampTexture;

u8 gRampTexels[512] = {
    0,    0, 0,    0, 0,    0, 0,    0, 0,    0, 0,    0, 0,    0, 0,    0, 9,    0, 9,    0, 9,    0, 9,    0, 9,    0,
    9,    0, 9,    0, 9,    0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x19, 0, 0x19, 0,
    0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0,
    0x21, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0,
    0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x41, 0,
    0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0,
    0x49, 0, 0x49, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x59, 0, 0x59, 0, 0x59, 0,
    0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0,
    0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0,
    0x71, 0, 0x71, 0, 0x71, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x81, 0, 0x81, 0,
    0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0,
    0x89, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0,
    0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa9, 0,
    0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0,
    0xb1, 0, 0xb1, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0,
    0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0,
    0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0,
    0xd9, 0, 0xd9, 0, 0xd9, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe9, 0, 0xe9, 0,
    0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0,
    0xf1, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0};

TexturePool::TexturePool() {
    mFirstBlock = NULL;
    mBlocks = NULL;
    mUsedBlockMask = 0;
    mVramManagerWork.mWorkSize = 0;
}

TexturePool::~TexturePool() {
    mVramManagerWork.NopTexVramManagerWork();
    mUsedBlockMask = 0;
    if (mBlocks != NULL) {
        delete[] mBlocks;
        mBlocks = NULL;
    }
    mFirstBlock = NULL;
}

void TexturePool::InitVramManager(s32 banks) {
    mVramManagerWork.ComputeWorkSize();
    mVramManagerWork.InitManager(banks);
}

void TexturePool::Release() {
    mUsedBlockMask = 0;
    if (mBlocks != NULL) {
        delete[] mBlocks;
        mBlocks = NULL;
    }
    mFirstBlock = NULL;
    gRampTexture = 0;
}

CTexture *TexturePool::CreateTexture(NNSG2dCharacterData *charData, s32 unused, s32 isUpload) {
    CTexture *texture;
    CTexture *newTexture;
    void *slot;

    texture = NULL;
    if (charData != NULL && (slot = AllocSlot((s32) charData, unused, isUpload))) {
        newTexture = new (slot) CTexture;
        texture = newTexture;
        SetTextureCharData(newTexture, charData, unused);
        if (isUpload != 0) {
            SetupTextureVram(newTexture, 0, 0, 0);
        }
    }
    return texture;
}

CTexture1D *TexturePool::CreateTexture1D(NNSG2dCharacterData *charData, s32 unused, BOOL isUpload) {
    CTexture1D *texture;
    CTexture1D *newTexture;
    void *slot;

    texture = NULL;
    if (charData != NULL && (slot = AllocSlot((s32) charData, unused, isUpload))) {
        newTexture = new (slot) CTexture1D;
        texture = newTexture;
        SetTexture1DCharData(newTexture, charData, unused);
        if (isUpload != 0) {
            SetupTextureVram(newTexture, 0, 0, 0);
        }
    }
    return texture;
}

CTextureVramBlock *TexturePool::CreateVramBlock(s32 size, s32 unused, BOOL isAlloc) {
    CTextureVramBlock *result;
    CTextureVramBlock *vramBlock;
    void *slot;

    result = 0;
    if (size != 0 && (slot = AllocSlot(size, unused, isAlloc)) != NULL) {
        vramBlock = new (slot) CTextureVramBlock;
        result = vramBlock;
        vramBlock->SetSize(size, unused);
        if (isAlloc != 0) {
            SetupTextureVram(vramBlock, 0, 0, 0);
        }
    }
    return result;
}

static inline void *TakeFreeTextureSlot(struct TexturePoolBlock *block) {
    for (s32 i = 0; i < 2; i++) {
        u32 free = ~block->mUsedMask[i];
        if (free != 0) {
            u32 bit = 1;
            struct TextureSlot *slot = &block->mSlots[i * 32];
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
static inline struct TexturePoolBlock *TakeFreeTextureBlock(struct TexturePool *pool) {
    struct TexturePoolBlock *freeBlock = NULL;
    for (s32 i = 0; i < 4; i++) {
        if ((pool->mUsedBlockMask & (1 << i)) == 0) {
            freeBlock = &pool->mBlocks[i];
            pool->mUsedBlockMask |= 1 << i;
            break;
        }
    }
    return freeBlock;
}
void *TexturePool::AllocSlot(s32 unused, s32 unusedSecond, s32 unusedThird) {
    void *slot = NULL;
    for (struct TexturePoolBlock *block = mFirstBlock; block != NULL; block = block->mNext) {
        slot = TakeFreeTextureSlot(block);
        if (slot != NULL) {
            break;
        }
    }
    if (slot == NULL) {
        struct TexturePoolBlock *newBlock = TakeFreeTextureBlock(this);
        if (newBlock != NULL) {
            newBlock->mNext = mFirstBlock;
            if (mFirstBlock != NULL) {
                mFirstBlock->mPrev = newBlock;
            }
            mFirstBlock = newBlock;
        }
        if (newBlock != NULL) {
            slot = TakeFreeTextureSlot(newBlock);
        }
    }
    return slot;
}

static inline s32 ClearTextureSlot(struct TexturePoolBlock *block, struct TextureSlot *slot) {
    if ((u32) slot >= (u32) block && slot < (block->mSlots + 0x40)) {
        s32 i = slot - block->mSlots;
        block->mUsedMask[i >> 5] &= ~(1 << (i & 0x1f));
        return 1;
    }
    return 0;
}
static inline BOOL IsTextureBlockEmpty(struct TexturePoolBlock *block) {
    for (s32 i = 0; i < 2; i++) {
        if (block->mUsedMask[i] != 0) {
            return FALSE;
        }
    }
    return TRUE;
}
static inline void RemoveTextureBlock(struct TexturePool *pool, struct TexturePoolBlock *block) {
    struct TexturePoolBlock *prevBlock = block->mPrev;
    struct TexturePoolBlock *nextBlock = block->mNext;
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
BOOL TexturePool::DeleteTexture(CTextureBase *handle) {
    BOOL result = 0;
    CTextureBase *texture = handle;
    FreeTextureVram(texture);
    if (handle != 0) {
        for (struct TexturePoolBlock *block = mFirstBlock; block != NULL; block = block->mNext) {
            if (ClearTextureSlot(block, (struct TextureSlot *) handle)) {
                texture->~CTextureBase();
                result = TRUE;
                if (IsTextureBlockEmpty(block) && block != NULL) {
                    RemoveTextureBlock(this, block);
                }
                break;
            }
        }
    }
    return result;
}

void TexturePool::SetupTextureVram(CTextureBase *texture, s32 useTransferTask, s32 vramKey, s32 unused) {
    if (!texture) {
        return;
    }
    texture->SetupVram(&mVramManagerWork, useTransferTask, vramKey, unused);
}

void TexturePool::FreeTextureVram(CTextureBase *texture) {
    s32 vramKey;

    if (!texture || (vramKey = texture->mVramKey) == 0) {
        return;
    }
    if (texture->mOwnsVram != 0) {
        NNS_GfdDefaultFuncFreeTexVram(vramKey);
    }
    texture->mVramKey = 0;
}

void TexturePool::NopWalkBlocks() {
    struct TexturePoolBlock *block;

    block = mFirstBlock;
    if (block == NULL) {
        return;
    }
    do {
        block = block->mNext;
    } while (block != NULL);
}

extern u8 gRampTexels[];

void TexturePool::Init(s32 banks) {
    s32 prevHeap;
    NNSG2dCharacterData charData;

    GX_SetBankForTex(banks);
    mVramManagerWork.InitManager(banks);
    mUsedBlockMask = 0;
    if (mBlocks != NULL) {
        delete[] mBlocks;
        mBlocks = NULL;
    }
    mFirstBlock = NULL;
    prevHeap = GetCurrentHeap();
    SetCurrentHeap(0);
    mBlocks = new TexturePoolBlock[4];
    SetCurrentHeap(prevHeap);
    mFirstBlock = mBlocks;
    mUsedBlockMask = 1;
    charData.mPixelFmt = 6;
    charData.mRawData = gRampTexels;
    charData.mSzByte = 0x200;
    charData.mW = 0;
    charData.mMappingType = 0;
    charData.mCharacterFmt = 0;
    charData.mH = 2;
    (*&gRampTexture) = CreateTexture(&charData, 1, 1);
}

TexturePoolBlock::TexturePoolBlock() {
    mNext = NULL;
    mPrev = NULL;
    MI_CpuFill8(mUsedMask, 0, 8);
}

void TexturePool::DeleteRampTexture() {
    CTexture *texture;

    texture = gRampTexture;
    if (texture == 0) {
        return;
    }
    DeleteTexture(texture);
    gRampTexture = 0;
}
