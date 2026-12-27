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

// CEnvEffectPrimTriSurfaceWater.mState
#define SURFACE_WATER_STATE_HIDDEN 0
#define SURFACE_WATER_STATE_START 1
#define SURFACE_WATER_STATE_FLASH 2
CEnvEffectPrimTriSurfaceWater::CEnvEffectPrimTriSurfaceWater() {}

void CEnvEffectPrimTriSurfaceWater::Reset() {
    CEnvEffectPrimTri::Reset();
}

void CEnvEffectPrimTriSurfaceWater::Setup(void *data) {
    CEnvEffectPrimTri::Setup(data);
    mUnk_e8 = SURFACE_WATER_STATE_HIDDEN;
    mUnk_154 = 0;
    CEnvEffectBase::SetVisible(FALSE, -1);
}

const u8 gSurfaceWaterFlashRamp[12] = {3, 0, 0, 0, 0, 0, 0, 1, 0, 8, 0, 0};

void CEnvEffectPrimTriSurfaceWater::Update(u32 frameCount) {
    s32 state;
    s32 timer;

    state = mUnk_e8;
    switch (state) {
        case SURFACE_WATER_STATE_HIDDEN:
            CEnvEffectBase::SetVisible(FALSE, -1);
            break;
        case SURFACE_WATER_STATE_START:
            func_02030dc8((const struct Unk0209bdb8 *) gSurfaceWaterFlashRamp, &mFlashRamp);
            mMaterial.mAlpha = mFlashRamp.mAlpha;
            CEnvEffectBase::SetVisible(TRUE, -1);
            mTimer = 0x3b;
            mUnk_e8 = SURFACE_WATER_STATE_FLASH;
            break;
        case SURFACE_WATER_STATE_FLASH:
            timer = mTimer;
            if (timer == 0) {
                mUnk_e8 = SURFACE_WATER_STATE_HIDDEN;
            } else {
                mTimer = timer - 1;
            }
            mFlashRamp.func_02030e3c(0);
            mMaterial.mAlpha = mFlashRamp.mAlpha;
            BuildMaterial(&mMaterial);
            break;
    }
    CEnvEffectPrimTri::AdvanceTextureScroll();
}

void CEnvEffectPrimTriSurfaceWater::Start() {
    if (mUnk_e8 == SURFACE_WATER_STATE_FLASH) {
        mTimer = 0x3b;
    } else {
        mUnk_e8 = SURFACE_WATER_STATE_START;
    }
}

void CEnvEffectPrimTriSurfaceWater::func_v3(IDrawableListener *listener) {
    CEnvEffectPrimTri::func_v3(listener);
}

void CEnvEffectPrimTriSurfaceWater::Release() {
    CEnvEffectPrimTri::Release();
}

CEnvEffectPrimTriSurfaceWater::~CEnvEffectPrimTriSurfaceWater() {}
