#pragma once

#include "System/types.h"
#include "character_and_palette_data.h"
#include "System/BinaryFileLoadManage.h"

class CTextureBase;

struct TexturePoolBlock;
struct TexVramManagerWork;
struct PlttVramManagerWork;
struct CommandListBuffer;
struct TexturePool;
struct PalettePool;
struct TexturePalette;

// A slot of the texture pool.
struct TextureSlot {
    u8 mTextureStorage[0x28];
};

struct TexturePoolBlock {
    TexturePoolBlock();

    /* 000 */ struct TextureSlot mSlots[0x40];
    /* a00 */ struct TexturePoolBlock *mNext;
    /* a04 */ struct TexturePoolBlock *mPrev;
    /* a08 */ u32 mUsedMask[2];
};

// A slot of the palette pool.
struct TexturePalette {
    TexturePalette() {
        mFormat = 0;
        mVramKey = 0;
        mData = 0;
        mSize = 0;
        mUnused10 = 0;
        mUnused12 = 0;
        mOwnsVram = 0;
    }

    /* 00 */ s32 mFormat;
    /* 04 */ s32 mVramKey;
    /* 08 */ void *mData;
    /* 0c */ s32 mSize;
// set, never read
    /* 10 */ u16 mUnused10;
    /* 12 */ u16 mUnused12;
    /* 14 */ s32 mOwnsVram;
};

struct PalettePoolBlock {
    PalettePoolBlock();

    /* 000 */ struct TexturePalette mSlots[0x40];
    /* 600 */ struct PalettePoolBlock *mNext;
    /* 604 */ struct PalettePoolBlock *mPrev;
    /* 608 */ u32 mUsedMask[2];
};

struct TexVramManagerWork {
    void NopTexVramManagerWork();
    void ComputeWorkSize();
    void InitManager(s32 banks);
    /* 000 */ u8 mManagerWork[0x200];
    /* 200 */ s32 mWorkSize;
};

struct PlttVramManagerWork {
    void ComputeWorkSize();
    void NopPlttVramManagerWork();
    void InitManager(s32 banks);
    /* 000 */ u8 mManagerWork[0x200];
    /* 200 */ s32 mWorkSize;
};

class CTextureVramBlock;

// A command list together with its buffer.
struct CommandListBuffer : public CommandListWriter {
    void InitWriter();
    void Finish();
    void Send(s32 startWord);
    void SetTextureAddresses(CTextureVramBlock *textureBlock, class CCellData *cell, s32 omitsPalette);
    /* 14 */ u32 *mBuffer;
    /* 18 */ s32 mBufferSize;
    /* 1c */ s32 mListSize;
};

extern struct TexturePalette *gWhitePalette;

void SumTexVramBlockSizesWrapper(TexVramManagerWork *work);
void SetPaletteData(struct TexturePalette *palette, NNSG2dPaletteData *plttData);
void LoadPaletteVram(struct TexturePalette *palette, PlttVramManagerWork *work, s32 useTransferTask, s32 vramKey,
                     s32 unused);
void NopDestructPlttVramManagerWork(PlttVramManagerWork *work);
void SumPlttVramBlockSizesWrapper(PlttVramManagerWork *work);
