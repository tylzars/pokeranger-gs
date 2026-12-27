#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "main/code_0203577c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "registers.h"
#include "g3_inlines.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02026a44.h"
#include "main/code_02036460.h"
#include "main/code_02029ac4.h"
#include "main/code_0202f9c8.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"

typedef s32 (*FN)(...);

CEnvEffectVolcanoFilter::CEnvEffectVolcanoFilter() {}

void CEnvEffectVolcanoFilter::Setup(void *data) {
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

void CEnvEffectVolcanoFilter::Advance() {
    mScrollDistance = mScrollDistance + 0x10;
}

void CEnvEffectVolcanoFilter::SubmitDraw(IDrawableListener *listener) {
    CEnvEffectVolcanoFilter *self = this;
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
        G3_MtxMode(3);
        G3_Identity();
        scaleY = self->mScaleY;
        G3_Scale(self->mScaleX, scaleY, 0);
        distance = self->mScrollDistance;
        scroll = distance / 2;
        offsetY = -(scroll % 0x800) * 0x1000;
        offsetX = (scroll % 0x800) * 0x1000;
        G3_Translate(offsetX, offsetY, 0);
        G3_MtxMode(1);
        MI_SendGXCommand(3, self->mQuadLists[0], self->mQuadListSizes[0]);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectVolcanoFilter::FadeOut(s32 frameCount) {
    StartFade(FALSE, frameCount);
}

void CEnvEffectVolcanoFilter::FadeIn(s32 frameCount) {
    StartFade(TRUE, frameCount);
}

s32 CEnvEffectVolcanoFilter::SetupDraw(s32 depth, struct Vec2 *position) {
    CEnvEffectBase::SetupDraw(depth, position);
}

CEnvEffectVolcanoFilter::~CEnvEffectVolcanoFilter() {}

typedef s32 (*FN)(...);
