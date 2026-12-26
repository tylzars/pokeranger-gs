#include "code_02076170.h"
#include "types.h"
#include "graphics_hardware_startup.h"
#include "code_020793dc.h"
#include "code_02079c48.h"
#include "code_02075988.h"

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
