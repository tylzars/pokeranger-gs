#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"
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
#include "ov028/code_020dab74.h"
#include "code_02074a94.h"

void CDemoWave::Update(s32 frames) {
    mRowWaveAngle -= FX_Mul(mSpeed, 0x88);
    mRowWaveAngle = (u16) (mRowWaveAngle - 0x88);
    mColumnWaveAngle -= FX_Mul(mSpeed, 0x5b);
    mColumnWaveAngle = (u16) (mColumnWaveAngle + 0x5b);
    mTexT -= mSpeed;
    s32 cosine = FX_SinCosTable_[((u16) (mRowWaveAngle - 0x2000) >> 4) * 2 + 1] >> 2;
    if (cosine < 0) {
        mTexT += cosine;
    }
    mTexS -= 0x400;
    for (s32 i = 0; i <= 0x10; i++) {
        s32 rowPhase = (i << 0x14) / 0x168;
        s32 swell = FX_Mul(FX_SinCosTable_[((u16) (mRowWaveAngle + rowPhase) >> 4) * 2], (i * 0x1c000) / 0x10) >> 0xc;
        if (swell < 0) {
            swell = 0;
        }
        s32 angle = (u16) (mColumnWaveAngle + rowPhase);
        for (s32 j = 0; j <= 0x20; j++) {
            mHeights[i][j] = swell + (FX_Mul(FX_SinCosTable_[((u16) angle >> 4) * 2], 0x3000) >> 0xc);
            angle += 0x16c1;
        }
    }
    mTexS %= 0x80000;
    mTexT %= 0x80000;
}

void CDemoWave::Draw() {
    if (gCurrentDemoContext->mShowsLowerHalf != FALSE) {
        return;
    }
    gRenderer.AddDrawable(this);
}

s32 CDemoWave::SetupDraw(s32 depth, Vec2 *view) {
    LoadCameraMatrices(mCamera);
    G3_Translate(-0x100, -0x38, -0x80);
    return 1;
}

static inline void SetDemoWaveTexCoord(s32 texS, s32 texT) {
    reg_G3_TEXCOORD = (u16) (s16) (texS >> 8) | ((u16) (s16) (texT >> 8) << 16);
}

void CDemoWave::SubmitDraw(IDrawableListener *listener) {
    struct DemoTextureData *textureData = mTextureData;
    if (!textureData) {
        return;
    }
    struct TexturePalette *palette = textureData->mTexturePalette;
    reg_G3_TEXPLTT_BASE = ((u32) (palette->mVramKey << 0x10) >> 0xd) >> 4 - (palette->mFormat == G3_TEX_FORMAT_PLTT4);
    CTexture *texture = mTextureData->mTexture;
    reg_G3_TEXIMAGE_PARAM = (u16) texture->mVramKey & -0xe0000001 | (texture->mFormat << 0x1a) | 0x40000000 |
                            (texture->mWidthCode << 0x14) | (texture->mHeightCode << 0x17) | 0x30000;
    G3_PolygonAttr(0, 0, 3, 2, 0x1f, 0);
    G3_Color(0x7fff);
    s32 texS, texT, x, z, i, j;
    z = 0;
    texT = mTexT;
    for (i = 0; i < 16; i++, z += 16, texT += 0x10000) {
        texS = mTexS;
        x = 0;
        G3_Begin(2);
        for (j = 0; j <= 32; j++) {
            SetDemoWaveTexCoord(texS, texT);
            G3_Vtx(x, mHeights[i][j], z);
            SetDemoWaveTexCoord(texS, texT + 0x10000);
            G3_Vtx(x, mHeights[i + 1][j], z + 16);
            x += 16;
            texS += 0x10000;
        }
        G3_End();
    }
    if (listener) {
        listener->OnDrawDone();
    }
}
