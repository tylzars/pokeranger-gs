#include "main/code_02036460.h"
#include "main/code_02013b3c.h"
#include "main/code_02028e3c.h"
#include "main/code_0203068c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200b4c0.h"
#include "main/code_0202bfd0.h"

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
    mState = SURFACE_WATER_STATE_HIDDEN;
    mUnused154 = 0;
    CEnvEffectBase::SetVisible(FALSE, -1);
}

const u8 gSurfaceWaterFlashRamp[12] = {3, 0, 0, 0, 0, 0, 0, 1, 0, 8, 0, 0};

void CEnvEffectPrimTriSurfaceWater::Update(u32 frameCount) {
    s32 state;
    s32 timer;

    state = mState;
    switch (state) {
        case SURFACE_WATER_STATE_HIDDEN:
            CEnvEffectBase::SetVisible(FALSE, -1);
            break;
        case SURFACE_WATER_STATE_START:
            InitAlphaRamp((const struct AlphaRampPreset *) gSurfaceWaterFlashRamp, &mFlashRamp);
            mMaterial.mAlpha = mFlashRamp.mAlpha;
            CEnvEffectBase::SetVisible(TRUE, -1);
            mTimer = 0x3b;
            mState = SURFACE_WATER_STATE_FLASH;
            break;
        case SURFACE_WATER_STATE_FLASH:
            timer = mTimer;
            if (timer == 0) {
                mState = SURFACE_WATER_STATE_HIDDEN;
            } else {
                mTimer = timer - 1;
            }
            mFlashRamp.Advance(0);
            mMaterial.mAlpha = mFlashRamp.mAlpha;
            BuildMaterial(&mMaterial);
            break;
    }
    CEnvEffectPrimTri::AdvanceTextureScroll();
}

void CEnvEffectPrimTriSurfaceWater::Start() {
    if (mState == SURFACE_WATER_STATE_FLASH) {
        mTimer = 0x3b;
    } else {
        mState = SURFACE_WATER_STATE_START;
    }
}

void CEnvEffectPrimTriSurfaceWater::SubmitDraw(IDrawableListener *listener) {
    CEnvEffectPrimTri::SubmitDraw(listener);
}

void CEnvEffectPrimTriSurfaceWater::Release() {
    CEnvEffectPrimTri::Release();
}

CEnvEffectPrimTriSurfaceWater::~CEnvEffectPrimTriSurfaceWater() {}
