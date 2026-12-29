#include "EnvEffect/Filter/EnvEffectSnowFilter.h"
#include "mi_dma_itcm.h"
#include "Graphics/DLChainProcessorRelease.h"
#include "g3_inlines.h"

CEnvEffectSnowFilter::CEnvEffectSnowFilter() {}

void CEnvEffectSnowFilter::Setup(void *data) {
    struct FilterSetup *setup = (struct FilterSetup *) data;
    s32 alpha;

    mState = setup->mState;
    mEffectId = setup->mEffectId;
    mScaleX = setup->mScaleX;
    mScaleY = setup->mScaleY;
    mMaterial.mColor = setup->mColor;
    alpha = setup->mAlpha;
    mMaxAlpha = mMaterial.mAlpha = alpha;
    CEnvEffectFilterBase::SetupFilter(setup);
    mMaterial.mRepeatMode = G3_TEX_REPEAT_ST;
    mMaterial.mFlipMode = G3_TEX_FLIP_NONE;
    BuildMaterial(&mMaterial);
    mScrollDistance = 0;
    mScaleX = setup->mScaleX;
    mScaleY = setup->mScaleY;
    this->CEnvEffectBase::SetVisible(TRUE, -1);
}

void CEnvEffectSnowFilter::Advance() {
    mScrollDistance = mScrollDistance + 0x10;
}

void CEnvEffectSnowFilter::SubmitDraw(IDrawableListener *listener) {
    CEnvEffectSnowFilter *self = this;
    u32 alpha;
    u32 maxAlpha;
    s32 scaleY;
    s32 distance;
    s32 scroll __attribute__((aligned(4)));
    s32 offsetX;
    s32 offsetY;

    if (self->mQuadListSizes[0] != 0 && self->mVisible == TRUE) {
        alpha = self->mAlpha;
        maxAlpha = self->mMaxAlpha;
        if (alpha > maxAlpha) {
            self->mMaterial.mAlpha = maxAlpha;
        } else {
            self->mMaterial.mAlpha = alpha;
        }
        self->BuildMaterial(&self->mMaterial);
        MI_SendGXCommand(3, self->mMaterialList, self->mMaterialListSize);
        G3_MtxMode(GX_MTXMODE_TEXTURE);
        G3_Identity();
        scaleY = self->mScaleY;
        G3_Scale(self->mScaleX, scaleY, 0);
        distance = self->mScrollDistance;
        scroll = distance / 0x10;
        offsetY = -(scroll % 0x800) * FIXED12_UNIT;
        offsetX = (scroll % 0x800) * FIXED12_UNIT;
        G3_Translate(offsetX, offsetY, 0);
        G3_MtxMode(GX_MTXMODE_POSITION);
        MI_SendGXCommand(3, self->mQuadLists[0], self->mQuadListSizes[0]);
        G3_MtxMode(GX_MTXMODE_TEXTURE);
        G3_Identity();
        G3_MtxMode(GX_MTXMODE_POSITION);
    }
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectSnowFilter::FadeOut(s32 frameCount) {
    StartFade(FALSE, frameCount);
}

void CEnvEffectSnowFilter::FadeIn(s32 frameCount) {
    StartFade(TRUE, frameCount);
}

s32 CEnvEffectSnowFilter::SetupDraw(s32 depth, struct Vec2 *position) {
    CEnvEffectBase::SetupDraw(depth, position);
}

CEnvEffectSnowFilter::~CEnvEffectSnowFilter() {}
