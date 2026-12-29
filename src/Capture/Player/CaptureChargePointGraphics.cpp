#include "Actor/ActorEffectKinds.h"
#include "Graphics/DisplaySystem.h"
#include "command_list_polygon_commands.h"
#include "command_list_vertex_commands.h"
#include "Capture/Player/CaptureStylerChargePoint.h"
#include "cache_flush_and_invalidate.h"
#include "texture_palette_and_clear_image.h"
#include "game_files.h"

struct ChargePointGraphics gChargePointGraphics;
CNCGRFile gChargePointNcgr;
u8 gChargePointCommandList[128];
CNCLRFile gChargePointNclr;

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
    fileManage->Load(&gChargePointNcgr, FILE_CAPTURE_CHARGE_POINT_CHARS, NULL, 0);
    fileManage->Load(&gChargePointNclr, FILE_CAPTURE_CHARGE_POINT_PALETTE, NULL, 0);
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
