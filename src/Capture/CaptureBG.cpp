#include "Capture/CaptureBG.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "command_list_vertex_commands.h"
#include "command_list_polygon_commands.h"
#include "mi_dma_itcm.h"
#include "command_list_matrix_mode.h"
#include "command_list_matrix_commands.h"
#include "g3_inlines.h"
#include "cache_flush_and_invalidate.h"
#include "texture_palette_and_clear_image.h"
#include "game_files.h"

CCaptureBG gCaptureBG;

s32 CCaptureBG::Load(s32 charFileId, s32 paletteFileId) {
    CBinaryFileLoadManage *fileManager;
    BOOL isCharDone;
    s32 charState;
    BOOL isPaletteDone;

    Release();
    fileManager = GetLoadManage();
    gBinaryFileLoadManage->Load(&mCharFile, charFileId, NULL, 0);
    fileManager->Load(&mPaletteFile, paletteFileId, NULL, 0);
    isCharDone = FALSE;
    mTexture = NULL;
    mTexturePalette = NULL;
    mColor = COLOR15_WHITE;
    mLoadState = isCharDone;
    charState = mCharFile.mFileLoadState;
    if (charState == FILE_LOAD_LOADED) {
        isCharDone = TRUE;
    }
    if (isCharDone == FALSE) {
        return charState;
    }
    isPaletteDone = mPaletteFile.mFileLoadState == FILE_LOAD_LOADED;
    if (isPaletteDone == FALSE) {
        return isPaletteDone;
    }
    mTexture = gTexturePool.CreateTexture(mCharFile.mCharData, 0, 1);
    mTexturePalette = gPalettePool.CreatePalette(mPaletteFile.mPaletteData, TRUE);
    BuildCommandLists();
    mLoadState = CAPTURE_BG_STATE_READY;
    return CAPTURE_BG_STATE_READY;
}

void CCaptureBG::Release() {
    CTexture *texture;
    s32 unused;

    texture = mTexture;
    if (texture != NULL) {
        gTexturePool.DeleteTexture(texture);
        mCharFile.Unload();
        mTexture = NULL;
    }
    struct TexturePalette *palette = mTexturePalette;
    if (palette != NULL) {
        gPalettePool.DeletePalette(palette);
        mPaletteFile.Unload();
        mTexturePalette = NULL;
    }
    mDrawSortKey = -1;
    mLoadState = CAPTURE_BG_STATE_LOADING;
    mDepth = 0;
    mAlpha = 0x1f;
    mPolygonId = 0;
    mX = 0;
    mY = 0;
}

void CCaptureBG::BuildCommandLists() {
    struct TexturePalette *palette;
    CTexture *texture;
    struct CommandListWriter writer;

    InitCommandList(&writer, mSetupList, 0x50);
    AddCommandListScale(&writer, 0x1000000, 0x1000000, FIXED12_UNIT);
    AddCommandListMtxMode(&writer, 3);
    AddCommandListMtxIdentity(&writer);
    AddCommandListMtxMode(&writer, 1);
    AddCommandListPolygonAttr(&writer, GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, mPolygonId, mAlpha, 0);
    mSetupListSize = FinishCommandList(&writer);
    DC_StoreRange(mSetupList, mSetupListSize);
    InitCommandList(&writer, mQuadList, 0x80);
    palette = mTexturePalette;
    AddCommandListTexPalette(&writer, (u16) palette->mVramKey << 3, palette->mFormat);
    texture = mTexture;
    AddCommandListTexImage(&writer, texture->mFormat, 0, texture->mWidthCode, texture->mHeightCode, 3, 0, 0,
                           (u16) texture->mVramKey << 3);
    AddCommandListBegin(&writer, 1);
    AddCommandListColor(&writer, mColor);
    AddCommandListTexCoord(&writer, 0, 0);
    AddCommandListVertex(&writer, 0, 0, mDepth);
    AddCommandListTexCoord(&writer, 0, 0xc8000);
    AddCommandListVertexXy(&writer, 0, 0xc8);
    AddCommandListTexCoord(&writer, 0x100000, 0xc8000);
    AddCommandListVertexXy(&writer, 0x100, 0xc8);
    AddCommandListTexCoord(&writer, 0x100000, 0);
    AddCommandListVertexXy(&writer, 0x100, 0);
    AddCommandListEnd(&writer);
    mQuadListSize = FinishCommandList(&writer);
    DC_StoreRange(mQuadList, mQuadListSize);
}

void CCaptureBG::Update() {
    s32 state;
    BOOL isCharDone;
    BOOL isPaletteDone;

    state = mLoadState;
    switch (state) {
        default:
            return;
        case CAPTURE_BG_STATE_LOADING:
            isCharDone = mCharFile.mFileLoadState == FILE_LOAD_LOADED;
            if (!isCharDone) {
                return;
            }
            isPaletteDone = mPaletteFile.mFileLoadState == FILE_LOAD_LOADED;
            if (!isPaletteDone) {
                return;
            }
            mTexture = gTexturePool.CreateTexture(mCharFile.mCharData, 0, 1);
            mTexturePalette = gPalettePool.CreatePalette(mPaletteFile.mPaletteData, TRUE);
            mLoadState = CAPTURE_BG_STATE_LOADED;
            return;
        case CAPTURE_BG_STATE_LOADED:
            BuildCommandLists();
            mLoadState = CAPTURE_BG_STATE_READY;
            return;
        case CAPTURE_BG_STATE_READY:
            gRenderer.AddDrawable(this);
            return;
    }
}

s32 CCaptureBG::SetupDraw(s32 depth, struct Vec2 *params) {
    s32 y;

    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    G3_MtxMode(GX_MTXMODE_POSITION);
    G3_Identity();
    y = mY;
    G3_Translate(mX, y - 0x4000, depth);
    return 1;
}

void CCaptureBG::SubmitDraw(IDrawableListener *listener) {
    G3_PushMtx();
    MI_SendGXCommand(3, mSetupList, mSetupListSize);
    MI_SendGXCommand(3, mQuadList, mQuadListSize);
    G3_PopMtx(1);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CCaptureBG::LoadByIndex(s32 index) {
    Load((index << 1) + FILE_CAPTURE_BG_CHARS_FIRST, (index << 1) + FILE_CAPTURE_BG_PALETTE_FIRST);
}

void CCaptureBG::SetPosition(s32 xPos, s32 yPos) {
    mX = xPos;
    mY = yPos;
}
