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
#include "unk_virtuals.h"
#include "registers.h"
#include "g3_inlines.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02026a44.h"
#include "main/code_0202bfd0.h"

const struct Unk0209bdb8 data_0209c146 = {3, {0, 0}, 0x100, 0x400, 0xc00};
const struct Unk0209bdb8 data_0209c13c = {3, {0, 0}, 0x100, 0x200, 0x400};

CEnvEffectRuinThunderFilter::CEnvEffectRuinThunderFilter() {}

void CEnvEffectRuinThunderFilter::Setup(void *p) {
    struct Unk02033dd8B *a1 = (struct Unk02033dd8B *) p;
    mEffectId = a1->mUnk_28;
    func_02030dc8(&data_0209c13c, &mAlphaRamp);
    mMaterial.mAlpha = 1;
    mMaterial.mColor = 0x7fff;
    CEnvEffectFilterBase::SetupFilter(a1);
    if (a1->mUnk_24 == 5) {
        mState = 3;
    } else {
        mState = 0;
    }
}

extern const struct Unk0209bdb8 data_0209c146;

void CEnvEffectRuinThunderFilter::Advance() {
    CEnvEffectRuinThunderFilter *a0 = this;
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;
    u16 v5;

    a0->CEnvEffectBase::SetVisible(1, -1);
    v1 = a0->mState;
    switch (v1) {
        case 3:
            a0->mUnk_14c = 0x100;
            a0->mMaterial.mAlpha = 8;
            a0->mMaterial.mColor = 0;
            a0->mState = 4;
            break;
        case 4:
            if (a0->mUnk_14c == 0) {
                func_02030dc8(&data_0209c146, &a0->mAlphaRamp);
                a0->mMaterial.mColor = 0x7fff;
                a0->mMaterial.mAlpha = a0->mAlphaRamp.mAlpha;
                a0->mState = 5;
            }
            break;
        case 5:
            if (a0->mAlphaRamp.func_02030e3c(0) == 1) {
                a0->mMaterial.mAlpha = a0->mAlphaRamp.mAlpha;
                a0->mState = 3;
            }
            break;
        case 0:
            a0->mMaterial.mAlpha = 0x10;
            a0->mMaterial.mColor = 0;
            a0->mUnk_14c = (MATH_Rand16_i(&gRandContext, 0x2) + 2) * 0x1e;
            a0->mState = 1;
            break;
        case 1:
            v3 = a0->mUnk_14c;
            if (v3 != 0) {
                a0->mUnk_14c = v3 - 1;
            } else {
                func_02030dc8(&data_0209c13c, &a0->mAlphaRamp);
                a0->mMaterial.mColor = 0x7fff;
                a0->mMaterial.mAlpha = a0->mAlphaRamp.mAlpha;
                a0->mState = 2;
            }
            break;
        case 2:
            if (a0->mAlphaRamp.func_02030e3c(0) == 1) {
                v4 = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
                v5 = (v4 >> 0x10) * 0x20 >> 0x10;
                gRandContext.mValue = v4;
                if (v5 == 0x19) {
                    a0->mState = 1;
                } else {
                    a0->mState = 0;
                }
            } else {
                a0->mMaterial.mAlpha = a0->mAlphaRamp.mAlpha;
            }
            break;
    }
    a0->BuildMaterial(&a0->mMaterial);
}

void CEnvEffectRuinThunderFilter::Start() {
    mUnk_14c = 0;
    mState = 4;
}

s32 CEnvEffectRuinThunderFilter::func_v2(s32 a1, struct Unk020031ac *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectRuinThunderFilter::func_v3(IDrawableListener *a1) {
    CEnvEffectFilterBase::func_v3(a1);
}

CEnvEffectRuinThunderFilter::~CEnvEffectRuinThunderFilter() {}
