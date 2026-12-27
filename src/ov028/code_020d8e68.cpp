#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02001000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_02023f64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov028/code_020dab74.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "geometry_rotation_and_camera_matrices.h"

// states of CDemoSkyState
#define DEMO_SKY_STATE_SCRIPT 0
#define DEMO_SKY_STATE_START_FADE_OUT 1
#define DEMO_SKY_STATE_FADE_OUT 2
CDemoSkyState::CDemoSkyState() {}

void CDemoSkyState::func_v0(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    DemoScenery *scenery;
    u32 visiblePlanes;

    context->mEnableFlags = DEMO_ENABLE_ALL;
    context->mCamera.mView.mPos.mX = 0x80000;
    context->mCamera.mView.mPos.mY = 0x60000;
    context->mBackground.NopLoad();
    scenery = context->mScenery;
    scenery->mFlags = scenery->mFlags | DEMO_SCENERY_HAS_EFFECT;
    context->mScenery->Setup();
    context->mFlags = context->mFlags | DEMO_FLAG_DUAL_CAPTURE;
    visiblePlanes = GX_GetVisiblePlane();
    GX_SetVisiblePlane(visiblePlanes | 2);
    context->mFlags = context->mFlags | DEMO_FLAG_LOOP_SOUND;
    context->mScriptPlayer.StartFunction((s8 *) "sky_scene");
    mUnk_04 = DEMO_SKY_STATE_SCRIPT;
}

void CDemoSkyState::func_v1(CDemoContext *contextParam, s32 frames) {
    CDemoContext *context = contextParam;
    s32 state;

    state = mUnk_04;
    switch (state) {
        case DEMO_SKY_STATE_SCRIPT:
            if (context->mScriptPlayer.Update() == 2) {
                mUnk_04 = DEMO_SKY_STATE_START_FADE_OUT;
                return;
            }
            if (PlaySoundIfInputPressed(context, 0x2fff) == TRUE) {
                mUnk_04 = DEMO_SKY_STATE_START_FADE_OUT;
            }
            break;
        case DEMO_SKY_STATE_START_FADE_OUT:
            context->mFlags = context->mFlags & ~DEMO_FLAG_KEEP_STREAM;
            gScreenFaders.StartFadeOut(0, 4, 2);
            gScreenFaders.StartFadeOut(1, 4, 2);
            mUnk_04 = DEMO_SKY_STATE_FADE_OUT;
            break;
        case DEMO_SKY_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                context->mNextState = DEMO_STATE_TITLE;
            }
            break;
    }
}

void CDemoSkyState::func_v5(CDemoContext *context) {
    context->mActorDataManage.DeleteAllData();
    context->mTextureDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
    context->mScenery->Release();
}

void CDemoSkyState::func_v3() {}

void CDemoSkyState::func_v4() {}

CDemoSkyState gDemoSkyState;
