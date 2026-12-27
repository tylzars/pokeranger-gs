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

static inline u16 DegreesToAngle(s32 degrees) {
    return DEG_TO_ANGLE(degrees << 0xc);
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
    mUnused134 = 0;
    mDepthCount = 4;
    SetRectAndPivot(0x40, 0x40, 0x80, 0x80, ENV_PIVOT_CENTER);
}

void CEnvEffectPrimTri::Setup(void *data) {
    struct PrimTriSetup *setup = (struct PrimTriSetup *) data;
    CTexture *texture;
    s32 sShift;
    s32 tShift;
    s32 triangleCount;
    s32 width;
    s32 height;
    struct PrimTriTriangle *triangle;
    s16 bufferSize;
    struct TexturePalette *texturePalette;
    s32 i;
    struct CommandListWriter writer __attribute__((aligned(4)));

    mMeshWidth = setup->mWidth;
    mMeshHeight = setup->mHeight;
    SetEffectId(setup->mEffectId);
    mScrollDelay = setup->mScrollDelay;
    mTexScaleX = setup->mTexScaleX;
    mTexScaleY = setup->mTexScaleY;
    mScrollAngle = DegreesToAngle(setup->mScrollDegrees);
    mDoubledScrollSpeed = setup->mScrollSpeed << 1;
    mScrollSpeed = FX_Mul(setup->mScrollSpeed, 0x2000);
    mScrollX = 0;
    mScrollY = 0;
    mMaxScrollX = 0x1000000000LL / mTexScaleX;
    mMinScrollX = -0x1000000000LL / mTexScaleX;
    mMaxScrollY = 0x1000000000LL / mTexScaleY;
    mMinScrollY = -0x1000000000LL / mTexScaleY;
    mStopFrames = 0;
    mScrollPeriod = 1;
    mScrollTicks = 0;
    mFrameAnim.mKind = setup->mFrameAnimKind;
    mFrameAnim.mFrameCount = setup->mFrameCount;
    mFrameAnim.mFrameDelay = setup->mFrameDelay;
    mFrameAnim.mTicks = 0;
    mFrameAnim.mFrameIndex = 0;
    mUnused11C = setup->mUnk_3c;
    mUnused120 = setup->mUnk_3e;
    texture = setup->mTexture;
    texturePalette = setup->mTexturePalette;
    mTexture = texture;
    mTexturePalette = texturePalette;
    mTextureWidth = 8 << texture->mWidthCode;
    mTextureHeight = 8 << texture->mHeightCode;
    sShift = GetTextureSizeShift(texture->mWidthCode);
    tShift = GetTextureSizeShift(texture->mHeightCode);
    struct EnvEffectMaterial *material = &mMaterial;
    material->mTexture = mTexture;
    material->mTexturePalette = mTexturePalette;
    material->mPolygonId = setup->mPolygonId;
    material->mRepeatMode = G3_TEX_REPEAT_ST;
    material->mFlipMode = G3_TEX_FLIP_NONE;
    material->mPaletteIndex = 0;
    material->mAlpha = setup->mAlpha;
    material->mPolygonFlags = 0;
    material->mColor = 0x7fff;
    InitAlphaRampHold(setup->mAlpha, &mAlphaRamp);
    InitMaterial(&mMaterial);
    triangleCount = setup->mTriangleCount;
    width = mMeshWidth;
    height = mMeshHeight;
    bufferSize = ((triangleCount * 2 + 3) & ~3) + triangleCount * 0x20 + 0x20;
    mQuadLists[0] = AllocMemory(bufferSize, 4);
    struct PrimTriModelFile *modelFile = setup->mModelFile;
    triangle = &modelFile->mTriangles;
    InitCommandList(&writer, mQuadLists[0], bufferSize);
    AddCommandListBegin(&writer, 0);
    for (i = 0; i < triangleCount; i++) {
        AddCommandListTexCoord(&writer, triangle->mFirstTexS << sShift, triangle->mFirstTexT << tShift);
        AddCommandListVertex(&writer, (s16) (triangle->mFirstX + width / 2), triangle->mFirstY + height / 2, 0);
        AddCommandListTexCoord(&writer, triangle->mSecondTexS << sShift, triangle->mSecondTexT << tShift);
        AddCommandListVertexXy(&writer, triangle->mSecondX + width / 2, triangle->mSecondY + height / 2);
        AddCommandListTexCoord(&writer, triangle->mThirdTexS << sShift, triangle->mThirdTexT << tShift);
        AddCommandListVertexXy(&writer, triangle->mThirdX + width / 2, triangle->mThirdY + height / 2);
        triangle++;
    }
    AddCommandListEnd(&writer);
    mQuadListSizes[0] = FinishCommandList(&writer);
    ResetScrollDelayTimer();
    mState = PRIM_TRI_STATE_INIT;
}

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

    state = self->mState;
    switch (state) {
        case PRIM_TRI_STATE_INIT:
            if (self->GetEffectId() >= 0xa7 && self->GetEffectId() <= 0xad) {
                self->CEnvEffectBase::SetVisible(FALSE, -1);
                self->mState = PRIM_TRI_STATE_HIDDEN;
            } else {
                self->CEnvEffectBase::SetVisible(TRUE, -1);
                self->mState = PRIM_TRI_STATE_SHOWN;
            }
            break;
        case PRIM_TRI_STATE_HIDDEN:
            self->CEnvEffectBase::SetVisible(FALSE, -1);
            self->mState = PRIM_TRI_STATE_HIDDEN;
            break;
        case PRIM_TRI_STATE_STOP:
            InitAlphaRampFromAlpha(&gPrimTriStopRamp, &self->mAlphaRamp, self->mMaterial.mAlpha);
            self->mState = PRIM_TRI_STATE_STOPPING;
        case PRIM_TRI_STATE_STOPPING:
            if (self->mAlphaRamp.Advance(0) == 1) {
                self->mState = PRIM_TRI_STATE_HIDDEN;
            } else {
                self->mMaterial.mAlpha = self->mAlphaRamp.mAlpha;
                self->BuildMaterial(&self->mMaterial);
            }
            fadeFrames = self->mStopFrames;
            self->mScrollPeriod = fadeFrames / 0x10 + 1;
            self->mScrollTicks = self->mScrollTicks + 1;
            self->mStopFrames = self->mStopFrames + 1;
            break;
        case PRIM_TRI_STATE_FADE_IN_HOLD:
            if (self->mTimer != 0) {
                self->mAlphaRamp.Advance(0);
                self->mMaterial.mAlpha = self->mAlphaRamp.mAlpha;
                self->BuildMaterial(&self->mMaterial);
                self->mTimer = self->mTimer - 1;
            } else {
                InitAlphaRamp(&gPrimTriFadeOutRamp, &self->mAlphaRamp);
                self->mState = PRIM_TRI_STATE_FADING_OUT;
            }
            break;
        case PRIM_TRI_STATE_FADING_OUT:
            if (self->mAlphaRamp.Advance(0) == 1) {
                self->mState = PRIM_TRI_STATE_FADED_OUT;
                self->CEnvEffectBase::SetVisible(FALSE, -1);
            } else {
                self->mMaterial.mAlpha = self->mAlphaRamp.mAlpha;
                self->BuildMaterial(&self->mMaterial);
            }
            break;
    }
    for (i = 0;; i++) {
        if (frameCount == i) {
            break;
        }
        if (self->mScrollDelayTimer != 0) {
            self->mScrollDelayTimer--;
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
        if (self->mState != PRIM_TRI_STATE_STOP) {
            self->mState = PRIM_TRI_STATE_STOP;
            return;
        }
        self->CEnvEffectBase::SetVisible(FALSE, -1);
        return;
    }
    self->mState = PRIM_TRI_STATE_HIDDEN;
}

typedef s32 (*FN)(...);

void CEnvEffectPrimTri::SubmitDraw(IDrawableListener *listener) {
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
    scaleY = self->mTexScaleY;
    G3_Scale(self->mTexScaleX, scaleY, 0);
    translateY = self->mScrollY;
    G3_Translate(self->mScrollX, translateY, 0);
    G3_MtxMode(1);
    MI_SendGXCommand(3, self->mQuadLists[0], self->mQuadListSizes[0]);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectPrimTri::AdvanceTextureScroll() {
    CEnvEffectPrimTri *self = this;
    TexFrameAnim *anim;
    s32 speed;
    s32 angleIndex;
    s32 cosine;
    s32 sine;
    TexFrameAnim *frameAnim;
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

    anim = &self->mFrameAnim;
    if (anim->mFrameDelay == anim->mTicks) {
        anim->mTicks = 0;
        anim->mFrameIndex = anim->mFrameIndex + 1;
        if (anim->mFrameCount == anim->mFrameIndex) {
            anim->mFrameIndex = 0;
        }
    } else {
        anim->mTicks++;
    }
    speed = self->mScrollSpeed;
    angleIndex = self->mScrollAngle >> 4 << 1;
    cosine = FX_SinCosTable_[angleIndex + 1];
    sine = FX_SinCosTable_[angleIndex];
    frameAnim = &self->mFrameAnim;
    speedX = FX_Mul(speed, cosine);
    speedY = FX_Mul(speed, sine);
    if (self->mScrollTicks % self->mScrollPeriod == 0) {
        self->mCounter = self->mCounter + 1;
    }
    if (frameAnim->mKind == TEX_FRAME_ANIM_KIND_X) {
        textureWidth = self->mTextureWidth;
        frameWidth = textureWidth / frameAnim->mFrameCount;
        fixedTextureWidth = textureWidth * 0x1000;
        quarterFrameWidth = frameWidth / 4 * 0x1000;
        offsetPerFrameX = FX_Mul(fixedTextureWidth, quarterFrameWidth);
        frameX = frameAnim->mFrameIndex * 0x1000;
        self->mScrollX = FX_Mul(offsetPerFrameX, frameX);
    } else {
        fixedCounterX = self->mCounter * 0x1000;
        offsetX = FX_Mul(fixedCounterX, speedX);
        self->mScrollX = offsetX;
        if (self->mMaxScrollX < offsetX || self->mMinScrollX > offsetX) {
            self->mScrollX = 0;
            self->mCounter = 0;
        }
    }
    if (frameAnim->mKind == TEX_FRAME_ANIM_KIND_Y) {
        offsetPerFrameY = self->mTextureWidth * frameAnim->mFrameCount << 0xc;
        frameY = frameAnim->mFrameIndex << 0xc;
        self->mScrollY = FX_Mul(offsetPerFrameY, frameY);
        return;
    }
    fixedCounterY = self->mCounter << 0xc;
    offsetY = FX_Mul(fixedCounterY, speedY);
    self->mScrollY = offsetY;
    if (self->mMaxScrollY >= offsetY && self->mMinScrollY <= offsetY) {
        return;
    }
    self->mScrollY = 0;
    self->mCounter = 0;
}

void CEnvEffectPrimTri::ResetScrollDelayTimer() {
    mScrollDelayTimer = mScrollDelay;
}

s32 CEnvEffectPrimTri::GetTextureSizeShift(s32 sizeCode) {
    return gTextureSizeShifts[sizeCode];
}

void CEnvEffectPrimTri::FadeIn(s32 holdFrames) {
    CEnvEffectPrimTri *self = this;
    if (self->mState != PRIM_TRI_STATE_FADED_OUT) {
        return;
    }
    InitAlphaRamp(&gPrimTriFadeInRamp, &self->mAlphaRamp);
    self->CEnvEffectBase::SetVisible(TRUE, -1);
    self->mTimer = holdFrames;
    self->mState = PRIM_TRI_STATE_FADE_IN_HOLD;
}

s32 CEnvEffectPrimTri::SetupDraw(s32 depth, struct Vec2 *camera) {
    CEnvEffectBase::SetupDraw(depth, camera);
}

const struct AlphaRampPreset gPrimTriStopRamp = {2, {0, 0}, 0x1000, -16, 0};
const struct AlphaRampPreset gPrimTriFadeInRamp = {1, {0, 0}, 0, 0x400, 0x1000};

typedef s32 (*FN)(...);
