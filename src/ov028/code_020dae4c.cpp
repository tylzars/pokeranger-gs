#include "ov028/code_020dab74.h"
#include "main/code_02025fc4.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d2854.h"
#include "g3_inlines.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020edb9c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "code_02074a94.h"

void CDemoCloud::Init() {
    for (s32 i = 0; i <= 0x10; i++) {
        for (s32 j = 0; j <= 0x14; j++) {
            mAngles[i][j] = RandFromContext16(&gRandContext, 0);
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
        reg_G3_TEXPLTT_BASE = (u32) ((u16) palette->mVramKey << 3) >> (4 - (palette->mFormat == G3_TEX_FORMAT_PLTT4));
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
