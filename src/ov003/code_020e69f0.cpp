#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "ov003/code_020e4864.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"
#include "ov003/code_020e1c74.h"
#include "main/code_02022000.h"
#include "ov003/code_020e54e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02012fe8.h"
#include "mi_dma_itcm.h"
#include "main/code_02010000.h"
#include "code_02072fbc.h"
#include "ov003/code_020e6140.h"
#include "g3_inlines.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "unk_virtuals.h"
#include "ov003/code_020dca10.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020da4c8.h"
#include "fx_sincos.h"
#include "main/code_02009e6c.h"
#include "main/code_02010668.h"

struct ChargePointGraphics gChargePointGraphics;
CNCGRFile gChargePointNcgr;
u8 gChargePointCommandList[128];
CNCLRFile gChargePointNclr;

typedef s32 (*FN)(...);

static inline void AddCommandListTexImageWrapper(struct CommandListWriter *list, s32 format, s32 texGen, s32 widthCode,
                                                 s32 heightCode, s32 repeatMode, s32 flipMode, s32 isColor0Transparent,
                                                 u32 address) {
    AddCommandListTexImage(list, format, texGen, widthCode, heightCode, repeatMode, flipMode, isColor0Transparent,
                           address);
}

void LoadChargePointGraphics(void) {
    CTexture *texture;
    struct TexturePalette *palette;
    s32 listLength;
    struct CommandListWriter writer __attribute__((aligned(4)));

    ReleaseChargePointGraphics();
    CBinaryFileLoadManage *fileManage = gBinaryFileLoadManage;
    fileManage->Load(&gChargePointNcgr, 0x1ab1, NULL, 0);
    fileManage->Load(&gChargePointNclr, 0x1ab2, NULL, 0);
    gChargePointGraphics.mTexture = (&gTexturePool)->CreateTexture(gChargePointNcgr.mCharData, 0, 1);
    gChargePointGraphics.mTexturePalette = gPalettePool.CreatePalette(gChargePointNclr.mPaletteData, TRUE);
    InitCommandList(&writer, gChargePointCommandList, 0x80);
    texture = gChargePointGraphics.mTexture;
    AddCommandListTexImageWrapper(&writer, texture->mFormat, 1, texture->mWidthCode, texture->mHeightCode, 0, 0,
                                  texture->mColor0Transparent, (u16) texture->mVramKey * 0x8);
    palette = gChargePointGraphics.mTexturePalette;
    AddCommandListTexPalette(&writer, (u16) palette->mVramKey * 0x8, palette->mFormat);
    AddCommandListBegin(&writer, 1);
    AddCommandListColor(&writer, 0x7fff);
    AddCommandListTexCoord(&writer, 0, 0);
    AddCommandListVertex(&writer, -8, -8, 0);
    AddCommandListTexCoord(&writer, 0, 0x10000);
    AddCommandListVertexXy(&writer, -8, 8);
    AddCommandListTexCoord(&writer, 0x10000, 0x10000);
    AddCommandListVertexXy(&writer, 8, 8);
    AddCommandListTexCoord(&writer, 0x10000, 0);
    AddCommandListVertexXy(&writer, 8, -8);
    AddCommandListEnd(&writer);
    listLength = FinishCommandList(&writer);
    gChargePointGraphics.mCommandListSize = listLength;
    DC_StoreRange(gChargePointCommandList, listLength);
}

void ReleaseChargePointGraphics(void) {
    CTexture *texture;
    struct TexturePalette *palette;

    texture = gChargePointGraphics.mTexture;
    if (texture != NULL) {
        gTexturePool.DeleteTexture(texture);
        gChargePointNcgr.Unload();
        gChargePointGraphics.mTexture = NULL;
    }
    palette = gChargePointGraphics.mTexturePalette;
    if (palette == NULL) {
        return;
    }
    gPalettePool.DeletePalette(palette);
    gChargePointNclr.Unload();
    gChargePointGraphics.mTexturePalette = NULL;
}
