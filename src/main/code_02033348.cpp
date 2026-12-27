#include "main/code_02033348.h"
#include "unk_plain_types.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02025778.h"
#include "main/code_0202b3ec.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "registers.h"
#include "main/code_0202bfd0.h"

const struct AlphaRampPreset gPrimTriFadeOutRamp = {2, {0, 0}, 0x1000, -0x100, 0};
const u16 gTextureSizeShifts[7] = {3, 4, 5, 6, 7, 8, 0};

static inline u16 func_02033348_inline(s32 a0) {
    return DEG_TO_ANGLE(a0 << 0xc);
}

CEnvEffectPrimTri::CEnvEffectPrimTri() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectPrimTri::Reset() {
    CEnvEffectBase::Reset();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mUnk_134 = 0;
    mDepthCount = 4;
    SetRectAndPivot(0x40, 0x40, 0x80, 0x80, ENV_PIVOT_CENTER);
}

void CEnvEffectPrimTri::Setup(void *data) {
    struct Unk02033348B *setup = (struct Unk02033348B *) data;
    CTexture *texture;
    s32 sShift;
    s32 tShift;
    s32 triangleCount;
    s32 width;
    s32 height;
    struct Unk02033348E *triangle;
    s16 bufferSize;
    struct TexturePalette *texturePalette;
    s32 i;
    struct CommandListWriter writer __attribute__((aligned(4)));

    mUnk_ec = setup->mUnk_20;
    mUnk_f0 = setup->mUnk_24;
    SetEffectId(setup->mUnk_28);
    mUnk_144 = setup->mUnk_44;
    mUnk_f4 = setup->mUnk_2c;
    mUnk_f8 = setup->mUnk_30;
    mUnk_114 = func_02033348_inline(setup->mUnk_38);
    mUnk_116 = setup->mUnk_3a << 1;
    mUnk_118 = FX_Mul(setup->mUnk_3a, 0x2000);
    mUnk_fc = 0;
    mUnk_100 = 0;
    mUnk_104 = 0x1000000000LL / mUnk_f4;
    mUnk_108 = -0x1000000000LL / mUnk_f4;
    mUnk_10c = 0x1000000000LL / mUnk_f8;
    mUnk_110 = -0x1000000000LL / mUnk_f8;
    mUnk_138 = 0;
    mUnk_13c = 1;
    mUnk_140 = 0;
    mUnk_124.mUnk_00 = setup->mUnk_40;
    mUnk_124.mUnk_04 = setup->mUnk_41;
    mUnk_124.mUnk_08 = setup->mUnk_42;
    mUnk_124.mUnk_06 = 0;
    mUnk_124.mUnk_02 = 0;
    mUnk_11c = setup->mUnk_3c;
    mUnk_120 = setup->mUnk_3e;
    texture = setup->mUnk_00;
    texturePalette = setup->mUnk_04;
    mTexture = texture;
    mTexturePalette = texturePalette;
    mTextureWidth = 8 << texture->mWidthCode;
    mTextureHeight = 8 << texture->mHeightCode;
    sShift = GetTextureSizeShift(texture->mWidthCode);
    tShift = GetTextureSizeShift(texture->mHeightCode);
    struct EnvEffectMaterial *material = &mMaterial;
    material->mTexture = mTexture;
    material->mTexturePalette = mTexturePalette;
    material->mPolygonId = setup->mUnk_18;
    material->mRepeatMode = 3;
    material->mFlipMode = 0;
    material->mPaletteIndex = 0;
    material->mAlpha = setup->mUnk_1c;
    material->mPolygonFlags = 0;
    material->mColor = 0x7fff;
    InitAlphaRampHold(setup->mUnk_1c, &mUnk_148);
    InitMaterial(&mMaterial);
    triangleCount = setup->mUnk_0c;
    width = mUnk_ec;
    height = mUnk_f0;
    bufferSize = ((triangleCount * 2 + 3) & ~3) + triangleCount * 0x20 + 0x20;
    mQuadLists[0] = AllocMemory(bufferSize, 4);
    struct Unk02033348D *modelFile = setup->mUnk_08;
    triangle = &modelFile->mUnk_10;
    InitCommandList(&writer, mQuadLists[0], bufferSize);
    AddCommandListBegin(&writer, 0);
    for (i = 0; i < triangleCount; i++) {
        AddCommandListTexCoord(&writer, triangle->mUnk_0c << sShift, triangle->mUnk_0e << tShift);
        AddCommandListVertex(&writer, (s16) (triangle->mUnk_00 + width / 2), triangle->mUnk_02 + height / 2, 0);
        AddCommandListTexCoord(&writer, triangle->mUnk_10 << sShift, triangle->mUnk_12 << tShift);
        AddCommandListVertexXy(&writer, triangle->mUnk_04 + width / 2, triangle->mUnk_06 + height / 2);
        AddCommandListTexCoord(&writer, triangle->mUnk_14 << sShift, triangle->mUnk_16 << tShift);
        AddCommandListVertexXy(&writer, triangle->mUnk_08 + width / 2, triangle->mUnk_0a + height / 2);
        triangle++;
    }
    AddCommandListEnd(&writer);
    mQuadListSizes[0] = FinishCommandList(&writer);
    ResetScrollDelayTimer();
    mUnk_e8 = 0;
}

extern const struct AlphaRampPreset gPrimTriFadeOutRamp;
extern const struct AlphaRampPreset gPrimTriStopRamp;

void CEnvEffectPrimTri::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectPrimTri::Update(u32 frameCount) {
    CEnvEffectPrimTri *self = this;
    s32 state __attribute__((aligned(4)));
    s32 fadeFrames;
    s32 i;

    state = self->mUnk_e8;
    switch (state) {
        case 0:
            if (self->GetEffectId() >= 0xa7 && self->GetEffectId() <= 0xad) {
                self->CEnvEffectBase::SetVisible(FALSE, -1);
                self->mUnk_e8 = 2;
            } else {
                self->CEnvEffectBase::SetVisible(TRUE, -1);
                self->mUnk_e8 = 1;
            }
            break;
        case 2:
            self->CEnvEffectBase::SetVisible(FALSE, -1);
            self->mUnk_e8 = 2;
            break;
        case 3:
            InitAlphaRampFromAlpha(&gPrimTriStopRamp, &self->mUnk_148, self->mMaterial.mAlpha);
            self->mUnk_e8 = 4;
        case 4:
            if (self->mUnk_148.Advance(0) == 1) {
                self->mUnk_e8 = 2;
            } else {
                self->mMaterial.mAlpha = self->mUnk_148.mAlpha;
                self->BuildMaterial(&self->mMaterial);
            }
            fadeFrames = self->mUnk_138;
            self->mUnk_13c = fadeFrames / 0x10 + 1;
            self->mUnk_140 = self->mUnk_140 + 1;
            self->mUnk_138 = self->mUnk_138 + 1;
            break;
        case 6:
            if (self->mTimer != 0) {
                self->mUnk_148.Advance(0);
                self->mMaterial.mAlpha = self->mUnk_148.mAlpha;
                self->BuildMaterial(&self->mMaterial);
                self->mTimer = self->mTimer - 1;
            } else {
                InitAlphaRamp(&gPrimTriFadeOutRamp, &self->mUnk_148);
                self->mUnk_e8 = 7;
            }
            break;
        case 7:
            if (self->mUnk_148.Advance(0) == 1) {
                self->mUnk_e8 = 5;
                self->CEnvEffectBase::SetVisible(FALSE, -1);
            } else {
                self->mMaterial.mAlpha = self->mUnk_148.mAlpha;
                self->BuildMaterial(&self->mMaterial);
            }
            break;
    }
    for (i = 0;; i++) {
        if (frameCount == i) {
            break;
        }
        if (self->mUnk_146 != 0) {
            self->mUnk_146--;
        } else {
            self->AdvanceTextureScroll();
        }
    }
}

void CEnvEffectPrimTri::Start() {}

void CEnvEffectPrimTri::Stop() {
    CEnvEffectPrimTri *self = this;
    s32 effectId;

    effectId = self->GetEffectId();
    if (effectId == 0xb0 || effectId == 0xb1 || effectId == 0xb2 || effectId == 0xa6) {
        if (self->mUnk_e8 != 3) {
            self->mUnk_e8 = 3;
            return;
        }
        self->CEnvEffectBase::SetVisible(FALSE, -1);
        return;
    }
    self->mUnk_e8 = 2;
}

typedef s32 (*FN)(...);

void CEnvEffectPrimTri::func_v3(IDrawableListener *listener) {
    CEnvEffectPrimTri *self = this;
    s32 scaleY;
    s32 translateY;

    if (self->mQuadListSizes[0] == 0) {
        return;
    }
    if (self->mVisible != TRUE) {
        return;
    }
    G3_MtxMode(1);
    MI_SendGXCommand(3, self->mMaterialList, self->mMaterialListSize);
    G3_MtxMode(3);
    G3_Identity();
    scaleY = self->mUnk_f8;
    G3_Scale(self->mUnk_f4, scaleY, 0);
    translateY = self->mUnk_100;
    G3_Translate(self->mUnk_fc, translateY, 0);
    G3_MtxMode(1);
    MI_SendGXCommand(3, self->mQuadLists[0], self->mQuadListSizes[0]);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectPrimTri::AdvanceTextureScroll() {
    CEnvEffectPrimTri *self = this;
    Unk02033a30Z *anim;
    s32 speed;
    s32 angleIndex;
    s32 cosine;
    s32 sine;
    Unk02033a30Z *frameAnim;
    s32 speedX;
    s32 speedY;
    s32 textureWidth;
    s32 frameWidth;
    s32 fixedTextureWidth;
    s32 quarterFrameWidth;
    s32 offsetPerFrameX;
    s32 frameX;
    s32 fixedCounterX;
    s32 offsetX;
    s32 offsetPerFrameY;
    s32 frameY;
    s32 fixedCounterY;
    s32 offsetY;

    anim = &self->mUnk_124;
    if (anim->mUnk_08 == anim->mUnk_06) {
        anim->mUnk_06 = 0;
        anim->mUnk_02 = anim->mUnk_02 + 1;
        if (anim->mUnk_04 == anim->mUnk_02) {
            anim->mUnk_02 = 0;
        }
    } else {
        anim->mUnk_06++;
    }
    speed = self->mUnk_118;
    angleIndex = self->mUnk_114 >> 4 << 1;
    cosine = FX_SinCosTable_[angleIndex + 1];
    sine = FX_SinCosTable_[angleIndex];
    frameAnim = &self->mUnk_124;
    speedX = FX_Mul(speed, cosine);
    speedY = FX_Mul(speed, sine);
    if (self->mUnk_140 % self->mUnk_13c == 0) {
        self->mCounter = self->mCounter + 1;
    }
    if (frameAnim->mUnk_00 == 1) {
        textureWidth = self->mTextureWidth;
        frameWidth = textureWidth / frameAnim->mUnk_04;
        fixedTextureWidth = textureWidth * 0x1000;
        quarterFrameWidth = frameWidth / 4 * 0x1000;
        offsetPerFrameX = FX_Mul(fixedTextureWidth, quarterFrameWidth);
        frameX = frameAnim->mUnk_02 * 0x1000;
        self->mUnk_fc = FX_Mul(offsetPerFrameX, frameX);
    } else {
        fixedCounterX = self->mCounter * 0x1000;
        offsetX = FX_Mul(fixedCounterX, speedX);
        self->mUnk_fc = offsetX;
        if (self->mUnk_104 < offsetX || self->mUnk_108 > offsetX) {
            self->mUnk_fc = 0;
            self->mCounter = 0;
        }
    }
    if (frameAnim->mUnk_00 == 2) {
        offsetPerFrameY = self->mTextureWidth * frameAnim->mUnk_04 << 0xc;
        frameY = frameAnim->mUnk_02 << 0xc;
        self->mUnk_100 = FX_Mul(offsetPerFrameY, frameY);
        return;
    }
    fixedCounterY = self->mCounter << 0xc;
    offsetY = FX_Mul(fixedCounterY, speedY);
    self->mUnk_100 = offsetY;
    if (self->mUnk_10c >= offsetY && self->mUnk_110 <= offsetY) {
        return;
    }
    self->mUnk_100 = 0;
    self->mCounter = 0;
}

void CEnvEffectPrimTri::ResetScrollDelayTimer() {
    mUnk_146 = mUnk_144;
}

s32 CEnvEffectPrimTri::GetTextureSizeShift(s32 sizeCode) {
    return gTextureSizeShifts[sizeCode];
}

extern const struct AlphaRampPreset gPrimTriFadeInRamp;

void CEnvEffectPrimTri::FadeIn(s32 holdFrames) {
    CEnvEffectPrimTri *self = this;
    if (self->mUnk_e8 != 5) {
        return;
    }
    InitAlphaRamp(&gPrimTriFadeInRamp, &self->mUnk_148);
    self->CEnvEffectBase::SetVisible(TRUE, -1);
    self->mTimer = holdFrames;
    self->mUnk_e8 = 6;
}

s32 CEnvEffectPrimTri::func_v2(s32 depth, struct Vec2 *camera) {
    CEnvEffectBase::func_v2(depth, camera);
}

const struct AlphaRampPreset gPrimTriStopRamp = {2, {0, 0}, 0x1000, -16, 0};
const struct AlphaRampPreset gPrimTriFadeInRamp = {1, {0, 0}, 0, 0x400, 0x1000};

typedef s32 (*FN)(...);
