#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"
#include "main/code_0203577c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"

CEnvEffectPrimTriSurfaceWater::CEnvEffectPrimTriSurfaceWater() {}

void CEnvEffectPrimTriSurfaceWater::Reset() {
    CEnvEffectPrimTri::Reset();
}

void CEnvEffectPrimTriSurfaceWater::Setup(void *a1) {
    CEnvEffectPrimTri::Setup(a1);
    mUnk_e8 = 0;
    mUnk_154 = 0;
    CEnvEffectBase::SetVisible(0, -1);
}

const u8 data_0209c1b4[12] = {3, 0, 0, 0, 0, 0, 0, 1, 0, 8, 0, 0};

void CEnvEffectPrimTriSurfaceWater::Update(u32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_e8;
    switch (v1) {
        case 0:
            CEnvEffectBase::SetVisible(0, -1);
            break;
        case 1:
            func_02030dc8((const struct Unk0209bdb8 *) data_0209c1b4, &mUnk_158);
            mMaterial.mAlpha = mUnk_158.mAlpha;
            CEnvEffectBase::SetVisible(1, -1);
            mTimer = 0x3b;
            mUnk_e8 = 2;
            break;
        case 2:
            v2 = mTimer;
            if (v2 == 0) {
                mUnk_e8 = 0;
            } else {
                mTimer = v2 - 1;
            }
            mUnk_158.func_02030e3c(0);
            mMaterial.mAlpha = mUnk_158.mAlpha;
            BuildMaterial(&mMaterial);
            break;
    }
    CEnvEffectPrimTri::AdvanceTextureScroll();
}

void CEnvEffectPrimTriSurfaceWater::Start() {
    if (mUnk_e8 == 2) {
        mTimer = 0x3b;
    } else {
        mUnk_e8 = 1;
    }
}

void CEnvEffectPrimTriSurfaceWater::func_v3(IDrawableListener *a1) {
    CEnvEffectPrimTri::func_v3(a1);
}

void CEnvEffectPrimTriSurfaceWater::Release() {
    CEnvEffectPrimTri::Release();
}

CEnvEffectPrimTriSurfaceWater::~CEnvEffectPrimTriSurfaceWater() {}
