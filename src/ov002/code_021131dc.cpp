#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "ov002/code_021131dc.h"
#include "code_02069274.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_021125c8.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0206bab4.h"
#include "main/code_020096fc.h"
#include "code_0206c308.h"
#include "main/alloc_memory.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_020422a4.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ed988.h"
#include "cache_flush_and_invalidate.h"
#include "code_0207638c.h"
#include "code_020697b0.h"

void CCommuTextPrimitive::BuildMaterialCommands(struct EnvEffectMaterial *material) {
    CTexture *texture __attribute__((aligned(4)));
    struct TexturePalette *palette;
    struct CommandListWriter writer;

    InitCommandList(&writer, mMaterialCommands, 0x20);
    AddCommandListColor(&writer, material->mColor);
    texture = material->mTexture;
    if (texture) {
        u32 format = (u32) (texture->mVramKey << 0x10) >> 0x10;
        s32 height = texture->mHeightCode;
        s32 width = texture->mWidthCode;
        s32 address = texture->mFormat;
        AddCommandListTexImage(&writer, address, 1, width, height, material->mRepeatMode, material->mFlipMode, 1,
                               format << 3);
        palette = material->mTexturePalette;
        AddCommandListTexPalette(&writer,
                                 (material->mPaletteIndex * 0x10) + (((u32) (palette->mVramKey << 0x10) >> 0x10) << 3),
                                 palette->mFormat);
    } else {
        AddCommandListTexImage(&writer, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    AddCommandListPolygonAttr(&writer, 0, 0, 3, material->mPolygonId, material->mAlpha, material->mPolygonFlags);
    AddCommandListColor(&writer, material->mColor);
    AddCommandListEnd(&writer);
    mMaterialCommandsSize = FinishCommandList(&writer);
    DC_FlushRange(mMaterialCommands, 0x20);
}

void CCommuTextPrimitive::CreateQuadCommands(struct CommuTextQuad *quad) {
    s32 texS;
    s32 texT;
    s32 left;
    s32 right;
    s32 top;
    s32 bottom;
    struct CommandListWriter writer;

    mQuadCommands = AllocMemory(quad->mBufferSize, 4);
    InitCommandList(&writer, mQuadCommands, quad->mBufferSize);
    texS = quad->mTexS;
    texT = quad->mTexT;
    left = texS << 0xc;
    right = texS + quad->mWidth << 0xc;
    top = texT << 0xc;
    bottom = texT + quad->mHeight << 0xc;
    AddCommandListBegin(&writer, 1);
    AddCommandListTexCoord(&writer, left, top);
    AddCommandListVertex(&writer, 0, 0, 0);
    AddCommandListTexCoord(&writer, left, bottom);
    AddCommandListVertexXy(&writer, 0, quad->mHeight);
    AddCommandListTexCoord(&writer, right, bottom);
    AddCommandListVertexXy(&writer, quad->mWidth, quad->mHeight);
    AddCommandListTexCoord(&writer, right, top);
    AddCommandListVertexXy(&writer, quad->mWidth, 0);
    AddCommandListEnd(&writer);
    mQuadCommandsSize = FinishCommandList(&writer);
}

void CCommuTextPrimitive::InitTextCanvas() {
    NNSG2dCharCanvas *canvas;
    NNSG2dFont *font;

    NNS_G2dCharCanvasInitForBG(&mCharCanvas, mCharData, 0x10, 2, 4);
    canvas = &mCharCanvas;
    font = mFont;
    mTextCanvas.mCharCanvas = canvas;
    mTextCanvas.mFont = font;
    mTextCanvas.mCharSpacing = 0;
    mTextCanvas.mLineSpacing = 0;
    mCharCanvas.mVtable->mPClear(canvas, 0);
}

void CCommuTextPrimitive::CreateTexture() {
    CTexture *texture __attribute__((aligned(4)));
    s32 i;
    s32 remainder;
    TexturePalette *palette;
    NNSG2dCharacterData charData;
    NNSG2dPaletteData paletteData;

    texture = ::new CTexture;
    charData.mW = 0x10;
    charData.mH = 2;
    charData.mPixelFmt = 3;
    charData.mMappingType = 0;
    charData.mCharacterFmt = 0;
    charData.mSzByte = 0x400;
    charData.mRawData = mTextureData;
    SetTextureCharData(texture, &charData, 0);
    texture->SetupVram(&gTexturePool.mVramManagerWork, 0, 0, 0);
    mTexture = texture;
    for (i = 1; i < 0x10; i++) {
        remainder = i % 3;
        if (remainder == 0) {
            mPaletteColors[i] = 0;
        } else if (remainder == 1) {
            mPaletteColors[i] = 0x7fff;
        } else {
            mPaletteColors[i] = 0;
        }
    }
    DC_FlushAll();
    palette = new TexturePalette;
    paletteData.mFmt = 3;
    paletteData.mExtendedPlt = 0;
    paletteData.mSzByte = 0x20;
    paletteData.mRawData = mPaletteColors;
    SetPaletteData(palette, &paletteData);
    LoadPaletteVram(palette, &gPalettePool.mVramManagerWork, 0, 0, 0);
    mTexturePalette = palette;
    SumTexVramBlockSizes();
}

void CCommuTextPrimitive::DrawText(const void *text) {
    s32 address;
    s32 block;
    s32 i;
    s32 line;
    s32 tile;

    mCharCanvas.mVtable->mPClear(&mCharCanvas, 0);
    if (text != NULL) {
        NNSG2dFont *font = mTextCanvas.mFont;
        TextDirection direction = {0, 0};
        switch (font->mPRes->mPGlyph->mFlags) {
            case 0:
            case 7:
                direction.mX = 1;
                break;
            case 1:
            case 2:
                direction.mY = 1;
                break;
            case 3:
            case 4:
                direction.mX = -1;
                break;
            case 5:
            case 6:
                direction.mY = -1;
                break;
        }
        ((s32(*)(...))::NNSi_G2dTextCanvasDrawText)(&mTextCanvas, 0x40, 0, 1, 0x411, text, direction);
    }
    for (block = 0; block < 2; block++) {
        for (i = 0; i < 0x80; i++) {
            line = i % 8;
            tile = i ? i / 8 : 0;
            address = (s32) this;
            address += block * 0x10 << 5;
            *(s32 *) (address + (line << 6) + (tile << 2) + 0x904) =
                *(s32 *) (address + (tile << 5) + (line << 2) + 0x104);
        }
    }
    DC_FlushAll();
}

void CCommuTextPrimitive::QueueTextureTransfer() {
    NNS_GfdRegisterNewVramTransferTask(0, (u16) mTexture->mVramKey << 3, &mTextureData, 0x400);
}

void CCommuTextPrimitive::SetScale(struct Vec2 scale) {
    mScaleX = scale.mX;
    mScaleY = scale.mY;
}

CCommuFieldPlayerGauge::CCommuFieldPlayerGauge() {
    mTouchable.mListener = this;
    mTouchable.mPriority = 0x9000;
    mButtonable.mListener = this;
}

void CCommuFieldPlayerGauge::UpdateGauge(s32 frameStep) {
    CPlayerGauge::UpdateGauge(frameStep);
    gFieldTouchManage.Add(&mTouchable, TRUE);
    gFieldButtonManage.Add(&mButtonable, TRUE);
}

BOOL CCommuFieldPlayerGauge::IsTouchHit(s32 x, s32 y) {
    struct Vec2 worldPos;
    struct Vec2 screenPos;

    worldPos.mX = x;
    worldPos.mY = y;
    WorldToScreen(&gFieldContext->mCamera.mCamera.mPos, &worldPos, &screenPos);
    mButtonable.mTouchState = CheckEnabledButtonTouchAt(screenPos.mX >> 12, screenPos.mY >> 12, FALSE);
    switch (mButtonable.mTouchState) {
        case PLAYER_GAUGE_BUTTON_RIGHT:
            return TRUE;
    }
    return FALSE;
}

s32 CCommuFieldPlayerGauge::OnTouchPressed(CFieldContext *context, s32 x, s32 y) {

    if (mState == PLAYER_GAUGE_STATE_SHOWN && IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) != FALSE &&
        mButtonable.mTouchState == PLAYER_GAUGE_BUTTON_RIGHT) {
        if (mButtonVariant == 0) {
            gCommuData.mShowsPlayerText = FALSE;
        } else {
            gCommuData.mShowsPlayerText = TRUE;
        }
        PressButton(mButtonable.mTouchState);
    }
    return 1;
}

s32 CCommuFieldPlayerGauge::OnTouchReleased(CFieldContext *context, s32 x, s32 y) {
    return 1;
}

void CCommuFieldPlayerGauge::OnTouchExited(CFieldContext *context, s32 x, s32 y) {}

s32 CCommuFieldPlayerGauge::OnTouchHeld(CFieldContext *context, s32 x, s32 y) {
    return 1;
}

u16 CCommuFieldPlayerGauge::GetWantedKeys(u16 keys) {
    return keys & PAD_KEY_R;
}

u16 CCommuFieldPlayerGauge::OnKeyPressed(CFieldContext *context, u16 keys) {
    if (mState == PLAYER_GAUGE_STATE_SHOWN && IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) != FALSE &&
        (keys & PAD_KEY_R)) {
        if (mButtonVariant == 0) {
            gCommuData.mShowsPlayerText = FALSE;
        } else {
            gCommuData.mShowsPlayerText = TRUE;
        }
        PressButton(PLAYER_GAUGE_BUTTON_RIGHT);
        return 0x100;
    }
    return 0;
}

u16 CCommuFieldPlayerGauge::OnKeyHeld(CFieldContext *context, u16 keys) {
    return 0;
}

u16 CCommuFieldPlayerGauge::OnKeyReleased(CFieldContext *context, u16 keys) {
    return 0;
}

u16 CCommuFieldPlayerGauge::OnKeyRepeated(CFieldContext *context, u16 keys) {
    return 0;
}
