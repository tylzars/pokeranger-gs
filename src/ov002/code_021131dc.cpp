#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "ov002/code_021131dc.h"
#include "code_02069274.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02045bb4.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "main/code_020422a4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02056bc8.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201d73c.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02029ac4.h"
#include "main/code_0200b4c0.h"
#include "code_020697b0.h"
#include "code_0206c308.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d6408.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"

void CCommuTextPrimitive::func_ov002_021131dc(struct EnvEffectMaterial *a1) {
    CTexture *v1 __attribute__((aligned(4)));
    struct TexturePalette *v2;
    struct CommandListWriter sp14;

    InitCommandList(&sp14, mUnk_10, 0x20);
    AddCommandListColor(&sp14, a1->mColor);
    v1 = a1->mTexture;
    if (v1) {
        u32 format = (u32) (v1->mVramKey << 0x10) >> 0x10;
        s32 height = v1->mHeightCode;
        s32 width = v1->mWidthCode;
        s32 address = v1->mFormat;
        AddCommandListTexImage(&sp14, address, 1, width, height, a1->mRepeatMode, a1->mFlipMode, 1, format << 3);
        v2 = a1->mTexturePalette;
        AddCommandListTexPalette(&sp14, (a1->mPaletteIndex * 0x10) + (((u32) (v2->mVramKey << 0x10) >> 0x10) << 3),
                                 v2->mFormat);
    } else {
        AddCommandListTexImage(&sp14, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    AddCommandListPolygonAttr(&sp14, 0, 0, 3, a1->mPolygonId, a1->mAlpha, a1->mPolygonFlags);
    AddCommandListColor(&sp14, a1->mColor);
    AddCommandListEnd(&sp14);
    mUnk_14 = FinishCommandList(&sp14);
    DC_FlushRange(mUnk_10, 0x20);
}

void CCommuTextPrimitive::func_ov002_02113304(struct Unkov002_02113304 *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct CommandListWriter sp0;

    mUnk_18 = AllocMemory(a1->mUnk_04, 4);
    InitCommandList(&sp0, mUnk_18, a1->mUnk_04);
    v2 = a1->mUnk_0a;
    v3 = a1->mUnk_08;
    v4 = v2 << 0xc;
    v5 = v2 + a1->mUnk_0c << 0xc;
    v6 = v3 << 0xc;
    v7 = v3 + a1->mUnk_0e << 0xc;
    AddCommandListBegin(&sp0, 1);
    AddCommandListTexCoord(&sp0, v4, v6);
    AddCommandListVertex(&sp0, 0, 0, 0);
    AddCommandListTexCoord(&sp0, v4, v7);
    AddCommandListVertexXy(&sp0, 0, a1->mUnk_0e);
    AddCommandListTexCoord(&sp0, v5, v7);
    AddCommandListVertexXy(&sp0, a1->mUnk_0c, a1->mUnk_0e);
    AddCommandListTexCoord(&sp0, v5, v6);
    AddCommandListVertexXy(&sp0, a1->mUnk_0c, 0);
    AddCommandListEnd(&sp0);
    mUnk_1c = FinishCommandList(&sp0);
}

void CCommuTextPrimitive::func_ov002_02113408() {
    NNSG2dCharCanvas *v1;
    NNSG2dFont *v2;

    NNS_G2dCharCanvasInitForBG(&mUnk_d4, mUnk_104, 0x10, 2, 4);
    v1 = &mUnk_d4;
    v2 = mUnk_d0;
    mUnk_ec.mCharCanvas = v1;
    mUnk_ec.mFont = v2;
    mUnk_ec.mCharSpacing = 0;
    mUnk_ec.mLineSpacing = 0;
    mUnk_d4.mVtable->mPClear(v1, 0);
}

void CCommuTextPrimitive::func_ov002_02113460() {
    CTexture *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    TexturePalette *v4;
    NNSG2dCharacterData sp14;
    NNSG2dPaletteData sp4;

    v1 = ::new CTexture;
    sp14.mW = 0x10;
    sp14.mH = 2;
    sp14.mPixelFmt = 3;
    sp14.mMappingType = 0;
    sp14.mCharacterFmt = 0;
    sp14.mSzByte = 0x400;
    sp14.mRawData = mUnk_904;
    SetTextureCharData(v1, &sp14, 0);
    v1->SetupVram(&gTexturePool.mVramManagerWork, 0, 0, 0);
    mUnk_fc = v1;
    for (v2 = 1; v2 < 0x10; v2++) {
        v3 = v2 % 3;
        if (v3 == 0) {
            mUnk_1104[v2] = 0;
        } else if (v3 == 1) {
            mUnk_1104[v2] = 0x7fff;
        } else {
            mUnk_1104[v2] = 0;
        }
    }
    DC_FlushAll();
    v4 = new TexturePalette;
    sp4.mFmt = 3;
    sp4.mExtendedPlt = 0;
    sp4.mSzByte = 0x20;
    sp4.mRawData = mUnk_1104;
    SetPaletteData(v4, &sp4);
    LoadPaletteVram(v4, &gPalettePool.mVramManagerWork, 0, 0, 0);
    mUnk_100 = v4;
    SumTexVramBlockSizes();
}

struct Unk02113628 {
    s8 mUnk_00;
    s8 mUnk_01;
};

void CCommuTextPrimitive::func_ov002_02113628(const void *a1) {
    s32 v7;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;

    mUnk_d4.mVtable->mPClear(&mUnk_d4, 0);
    if (a1 != 0) {
        NNSG2dFont *p = mUnk_ec.mFont;
        Unk02113628 d = {0, 0};
        switch (p->mPRes->mPGlyph->mFlags) {
            case 0:
            case 7:
                d.mUnk_00 = 1;
                break;
            case 1:
            case 2:
                d.mUnk_01 = 1;
                break;
            case 3:
            case 4:
                d.mUnk_00 = -1;
                break;
            case 5:
            case 6:
                d.mUnk_01 = -1;
                break;
        }
        ((s32(*)(...))::NNSi_G2dTextCanvasDrawText)(&mUnk_ec, 0x40, 0, 1, 0x411, a1, d);
    }
    for (v5 = 0; v5 < 2; v5++) {
        for (v6 = 0; v6 < 0x80; v6++) {
            v8 = v6 % 8;
            v9 = v6 ? v6 / 8 : 0;
            v7 = (s32) this;
            v7 += v5 * 0x10 << 5;
            *(s32 *) (v7 + (v8 << 6) + (v9 << 2) + 0x904) = *(s32 *) (v7 + (v9 << 5) + (v8 << 2) + 0x104);
        }
    }
    DC_FlushAll();
}

void CCommuTextPrimitive::func_ov002_02113778() {
    NNS_GfdRegisterNewVramTransferTask(0, (u16) mUnk_fc->mVramKey << 3, &mUnk_904, 0x400);
}

void CCommuTextPrimitive::func_v10(struct Vec2 a1) {
    mUnk_30 = a1.mX;
    mUnk_34 = a1.mY;
}

CCommuFieldPlayerGauge::CCommuFieldPlayerGauge() {
    mUnk_2dcc.mUnk_04 = this;
    mUnk_2dcc.mUnk_0c = 0x9000;
    mUnk_2de0.mUnk_04 = this;
}

void CCommuFieldPlayerGauge::UpdateGauge(s32 a1) {
    CPlayerGauge::UpdateGauge(a1);
    gFieldTouchManage.Add(&mUnk_2dcc, TRUE);
    gFieldButtonManage.Add(&mUnk_2de0, TRUE);
}

s32 CCommuFieldPlayerGauge::IsTouchHit(s32 a1, s32 a2) {
    struct Vec2 v2;
    struct Vec2 v1;

    v2.mX = a1;
    v2.mY = a2;
    WorldToScreen(&gFieldContext->mCamera.mCamera.mPos, &v2, &v1);
    mUnk_2de0.mUnk_10 = CheckEnabledButtonTouchAt(v1.mX >> 12, v1.mY >> 12, FALSE);
    switch (mUnk_2de0.mUnk_10) {
        case PLAYER_GAUGE_BUTTON_RIGHT:
            return 1;
    }
    return 0;
}

s32 CCommuFieldPlayerGauge::OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3) {

    if (mState == PLAYER_GAUGE_STATE_SHOWN && IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) != 0 &&
        mUnk_2de0.mUnk_10 == PLAYER_GAUGE_BUTTON_RIGHT) {
        if (mButtonVariant == 0) {
            gCommuData.mUnk_1199 = 0;
        } else {
            gCommuData.mUnk_1199 = 1;
        }
        PressButton(mUnk_2de0.mUnk_10);
    }
    return 1;
}

s32 CCommuFieldPlayerGauge::OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

void CCommuFieldPlayerGauge::OnTouchExited(CFieldContext *a1, s32 a2, s32 a3) {}

s32 CCommuFieldPlayerGauge::OnTouchHeld(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

u16 CCommuFieldPlayerGauge::GetWantedKeys(u16 a1) {
    return a1 & 0x100;
}

u16 CCommuFieldPlayerGauge::OnKeyPressed(CFieldContext *a1, u16 a2) {
    if (mState == PLAYER_GAUGE_STATE_SHOWN && IsButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT) != 0 && (a2 & 0x100)) {
        if (mButtonVariant == 0) {
            gCommuData.mUnk_1199 = 0;
        } else {
            gCommuData.mUnk_1199 = 1;
        }
        PressButton(PLAYER_GAUGE_BUTTON_RIGHT);
        return 0x100;
    }
    return 0;
}

u16 CCommuFieldPlayerGauge::OnKeyHeld(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 CCommuFieldPlayerGauge::OnKeyReleased(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 CCommuFieldPlayerGauge::OnKeyRepeated(CFieldContext *a1, u16 a2) {
    return 0;
}
