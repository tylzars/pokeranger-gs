#include "ov028/code_020dab74.h"
#include "unk_virtuals.h"
#include "main/code_02025fc4.h"
#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02001000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_02023f64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "main/code_02025778.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "geometry_rotation_and_camera_matrices.h"

void CDemoCloud::Init() {
    for (s32 i = 0; i <= 0x10; i++) {
        for (s32 j = 0; j <= 0x14; j++) {
            mAngles[i][j] = MATH_Rand16_i(&gRandContext, 0);
        }
    }
    this->Update(1);
    mDrawSortKey = -0x1000;
}

void CDemoCloud::Release() {
    mTextureData = NULL;
}

CDemoCloud *CDemoCloud::Update(s32 frames) {

    mTexS -= 0x333;
    mTexS %= 0x100000;
    s32 columnX = -0xa0000;
    s32 i = 0;
    s32 rowY;
    s32 j;
    s32 halfHeight = 0x40000;
    s32 step = 0x8000;
    for (; i <= 0x14; i++) {
        rowY = -halfHeight;
        for (j = 0; j <= 0x10; j++) {
            u16 angle = mAngles[j][i] + 0x12;
            mAngles[j][i] = angle;
            mVertexX[j][i] = columnX + FX_SinCosTable_[(angle >> 4) * 2] * 2 >> 0xc;
            mVertexY[j][i] = rowY + FX_SinCosTable_[(mAngles[j][i] >> 4) * 2 + 1] * 2 >> 0xc;
            rowY += step;
        }
        columnX += 0x10000;
        halfHeight += 0x3000;
        step += 0x600;
    }
    return this;
}

void CDemoCloud::Draw() {
    if (gCurrentDemoContext->mShowsLowerHalf != TRUE) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CDemoCloud::SetupDraw(s32 depth, Vec2 *view) {
    G3_RestoreMtx(0);
    G3_Translate(0x80, 0x50, depth + 1);
    G3_RotZ(SIN_OF_ANGLE(DEG_TO_ANGLE(340 << 12)), COS_OF_ANGLE(DEG_TO_ANGLE(340 << 12)));
    return 1;
}

static inline void SetDemoCloudTexCoord(s16 texS, s16 texT) {
    reg_G3_TEXCOORD = (u16) texS | ((u16) texT << 16);
}

void CDemoCloud::SubmitDraw(IDrawableListener *listener) {
    G3_MtxMode(3);
    G3_Identity();
    G3_Translate(mTexS << 4, 0, 0);
    G3_MtxMode(1);
    struct DemoTextureData *textureData = mTextureData;
    if (textureData) {
        struct TexturePalette *palette = textureData->mTexturePalette;
        reg_G3_TEXPLTT_BASE = (u32) ((u16) palette->mVramKey << 3) >> (4 - (palette->mFormat == 2));
        CTexture *texture = mTextureData->mTexture;
        reg_G3_TEXIMAGE_PARAM = (u16) texture->mVramKey & ~0xe0000000 | (texture->mFormat << 0x1a) | 0x40000000 |
                                (texture->mWidthCode << 0x14) | (texture->mHeightCode << 0x17) | 0x30000 | 0x20000000;
        G3_PolygonAttr(0, 0, 3, 2, 0x1f, 0);
        G3_Color(0x7fff);
        s32 texT = 0;
        for (s32 i = 0; i < 16; i++) {
            G3_Begin(3);
            for (s32 j = 0; j <= 20; j++) {
                SetDemoCloudTexCoord(j * 0x100, texT >> 8);
                G3_Vtx(mVertexX[i][j], mVertexY[i][j], 0);
                SetDemoCloudTexCoord(j * 0x100, (texT + 0x8000) >> 8);
                G3_Vtx(mVertexX[i + 1][j], mVertexY[i + 1][j], 0);
            }
            G3_End();
            texT += 0x8000;
        }
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (listener) {
        listener->OnDrawDone();
    }
}
