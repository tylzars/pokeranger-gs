#include "code_02076130.h"
#include "graphics_hardware_startup.h"
#include "code_020793dc.h"
#include "code_02075988.h"
#include "code_02075da8.h"
#include "code_02076170.h"
#include "types.h"
#include "code_02079c48.h"
#include "code_0207638c.h"

void GXS_EndLoadOBJExtPltt(void) {
    s32 dmaId;

    dmaId = GXi_DmaId;
    if (dmaId != -1) {
        MI_WaitDma(dmaId);
    }
    GX_SetBankForSubOBJExtPltt(gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask);
    gSubBgExtPaletteLoadBankMask.mSubObjExtPaletteLoadBankMask = 0;
}

struct Unk020c64dc data_020c64dc[1];

extern const u16 gTextureBlockTable[16][3];

s32 GX_BeginLoadTex(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = GX_ResetBankForTex();
    v2 = gTextureBlockTable[v1][0];
    v3 = gTextureBlockTable[v1][1];
    v4 = gTextureBlockTable[v1][2];
    data_020c64dc->mTextureLoadBankMask = v1;
    data_020c64dc->mTextureLoadFirstBase = v2 << 0xc;
    data_020c64dc->mTextureLoadSecondBase = v3 << 0xc;
    v5 = v4 << 0xc;
    data_020c64dc->mTextureLoadFirstSize = v5;
    return v5;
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

    secondBlock = data_020c64dc->mTextureLoadSecondBase;
    if (secondBlock == 0) {
        dest = data_020c64dc->mTextureLoadFirstBase + offset;
    } else {
        firstSize = data_020c64dc->mTextureLoadFirstSize;
        if (offset + size < firstSize) {
            dest = data_020c64dc->mTextureLoadFirstBase + offset;
        } else if (offset >= firstSize) {
            dest = secondBlock + offset - firstSize;
        } else {
            headSize = firstSize - offset;
            firstBase = data_020c64dc->mTextureLoadFirstBase;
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
    GX_SetBankForTex(data_020c64dc->mTextureLoadBankMask);
    data_020c64dc->mTextureLoadFirstSize = 0;
    data_020c64dc->mTextureLoadSecondBase = 0;
    data_020c64dc->mTextureLoadFirstBase = 0;
    data_020c64dc->mTextureLoadBankMask = 0;
}

extern const u16 gTexturePaletteBaseTable[];

const u16 gTexturePaletteBaseTable[8] = {0, 0x6880, 0x6890, 0x6880, 0x6894, 0, 0x6890, 0x6880};

s32 GX_BeginLoadTexPltt(void) {
    s32 bankMask;
    s32 baseUnits;
    s32 base;

    bankMask = GX_ResetBankForTexPltt();
    baseUnits = gTexturePaletteBaseTable[bankMask >> 4];
    data_020c64dc->mTexturePaletteLoadBankMask = bankMask;
    base = baseUnits << 0xc;
    data_020c64dc->mTexturePaletteLoadBase = base;
    return base;
}

s32 GX_ResetBankForClearImage(void);
void GX_SetBankForTexPltt(s32 a0);

void GX_LoadTexPltt(const void *src, u32 offset, u32 size) {
    u32 dest = data_020c64dc->mTexturePaletteLoadBase + offset;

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
    GX_SetBankForTexPltt(data_020c64dc->mTexturePaletteLoadBankMask);
    data_020c64dc->mTexturePaletteLoadBankMask = 0;
    data_020c64dc->mTexturePaletteLoadBase = 0;
}

void GX_BeginLoadClearImage(void) {
    s32 bankMask;

    bankMask = GX_ResetBankForClearImage();
    data_020c64dc->mClearImageLoadBankMask = bankMask;
    switch (bankMask) {
        case 0:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 9:
            break;
        case 0xa:
            break;
        case 0xb:
            break;
        case 2:
        case 3:
            data_020c64dc->mClearImageLoadBase = HW_LCDC_VRAM_A;
            break;
        case 8:
        case 0xc:
            data_020c64dc->mClearImageLoadBase = 0x6840000;
            break;
        case 1:
            data_020c64dc->mClearImageLoadBase = 0x67e0000;
            break;
        case 4:
            data_020c64dc->mClearImageLoadBase = 0x6820000;
            break;
    }
}

void GX_LoadClearImageColor(const void *src, u32 size) {
    u32 dest = data_020c64dc->mClearImageLoadBase;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, NULL, NULL);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_LoadClearImageDepth(const void *src, u32 size) {
    u32 base = data_020c64dc->mClearImageLoadBase;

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
    GX_SetBankForClearImage(data_020c64dc->mClearImageLoadBankMask);
    data_020c64dc->mClearImageLoadBankMask = 0;
    data_020c64dc->mClearImageLoadBase = 0;
}

void InitCommandList(struct CommandListWriter *a0, void *a1, s32 a2) {
    a0->mLength = a2;
    a0->mStart = a1;
    a0->mCurrent = a1;
    a0->mNextWord = (u32 *) a1 + 1;
    a0->mNeedsZeroParam = FALSE;
}

s32 FinishCommandList(struct CommandListWriter *a0) {
    if (a0->mStart == a0->mCurrent) {
        return 0;
    }
    switch ((u32) a0->mCurrent & 3) {
        case 0:
            return a0->mCurrent - a0->mStart;
        case 1:
            *a0->mCurrent++ = 0;
        case 2:
            *a0->mCurrent++ = 0;
        case 3:
            *a0->mCurrent++ = 0;
            break;
    }
    if (a0->mNeedsZeroParam != 0) {
        *a0->mNextWord++ = 0;
        a0->mNeedsZeroParam = FALSE;
    }
    a0->mCurrent = (u8 *) a0->mNextWord;
    return a0->mCurrent - a0->mStart;
}
