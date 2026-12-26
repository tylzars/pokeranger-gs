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

void GX_LoadTex(const void *a0, u32 a1, u32 a2) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;

    v1 = data_020c64dc->mTextureLoadSecondBase;
    if (v1 == 0) {
        v2 = data_020c64dc->mTextureLoadFirstBase + a1;
    } else {
        v3 = data_020c64dc->mTextureLoadFirstSize;
        if (a1 + a2 < v3) {
            v2 = data_020c64dc->mTextureLoadFirstBase + a1;
        } else if (a1 >= v3) {
            v2 = v1 + a1 - v3;
        } else {
            v4 = v3 - a1;
            v5 = data_020c64dc->mTextureLoadFirstBase;
            if (GXi_DmaId != -1 && v4 > 0x30) {
                MI_DmaCopy32(GXi_DmaId, a0, (void *) (v5 + a1), v4);
            } else {
                MIi_CpuCopy32(a0, (void *) (v5 + a1), v4);
            }
            if (GXi_DmaId != -1) {
                MI_DmaCopy32Async(GXi_DmaId, (const u8 *) a0 + v4, (void *) v1, a2 - v4, NULL, NULL);
            } else {
                MIi_CpuCopy32((const u8 *) a0 + v4, (void *) v1, a2 - v4);
            }
            return;
        }
    }
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) v2, a2, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) v2, a2);
    }
}

void GX_EndLoadTex(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForTex(data_020c64dc->mTextureLoadBankMask);
    data_020c64dc->mTextureLoadFirstSize = 0;
    data_020c64dc->mTextureLoadSecondBase = 0;
    data_020c64dc->mTextureLoadFirstBase = 0;
    data_020c64dc->mTextureLoadBankMask = 0;
}

extern const u16 gTexturePaletteBaseTable[];

const u16 gTexturePaletteBaseTable[8] = {0, 0x6880, 0x6890, 0x6880, 0x6894, 0, 0x6890, 0x6880};

void GX_BeginLoadTexPltt(void) {
    s32 v1;
    s32 v2;

    v1 = GX_ResetBankForTexPltt();
    v2 = gTexturePaletteBaseTable[v1 >> 4];
    data_020c64dc[0].mTexturePaletteLoadBankMask = v1;
    data_020c64dc[0].mTexturePaletteLoadBase = v2 << 0xc;
}
