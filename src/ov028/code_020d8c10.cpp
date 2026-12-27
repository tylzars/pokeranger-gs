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

CDemoWaterState::CDemoWaterState() {}

void CDemoWaterState::Enter(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    u32 visiblePlanes;

    mMap.mDrawSortKey = 0x80000000;
    context->mCamera.mView.mPos.mX = 0x100000;
    context->mCamera.mView.mPos.mY = 0x270000;
    mMap.LoadMap(0, 1, 0, 0x100, 0x2f0);
    mMap.SetSortKeys(0x8000000a, 0x8000001e, 0x8000001f, 0x801, 0x80000000);
    context->mFlags = context->mFlags | DEMO_FLAG_DUAL_CAPTURE;
    visiblePlanes = GX_GetVisiblePlane();
    GX_SetVisiblePlane(visiblePlanes | 2);
    context->mFlags = context->mFlags | DEMO_FLAG_KEEP_STREAM;
    context->mScriptPlayer.StartFunction((s8 *) "water_scene");
    mState = DEMO_WATER_STATE_SCRIPT;
}

// non-matching: sched
void CDemoWaterState::Proc(CDemoContext *contextArg, s32 frames) {
    CDemoContext *context = contextArg;
    s32 cameraX;
    s32 state;

    cameraX = context->mCamera.mView.mPos.mX;
    mMap.ScrollToCenter(frames, cameraX >> 0xc, (context->mCamera.mView.mPos.mY >> 0xc) + 0x60, cameraX,
                        context->mCamera.mView.mPos.mY);
    state = mState;
    switch (state) {
        case DEMO_WATER_STATE_SCRIPT:
            if (context->mScriptPlayer.Update() == 2) {
                context->mNextState = DEMO_STATE_SKY;
                return;
            }
            if (PlaySoundIfInputPressed(context, 0x2fff) != TRUE) {
                return;
            }
            context->mFlags = context->mFlags & ~DEMO_FLAG_KEEP_STREAM;
            gSoundManager.StopSeqArc(SE_ENV_SEA_02, 4);
            gScreenFaders.StartFadeOut(0, 4, 2);
            gScreenFaders.StartFadeOut(1, 4, 2);
            mState = DEMO_WATER_STATE_FADE_OUT;
            break;
        case DEMO_WATER_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                context->mNextState = DEMO_STATE_TITLE;
            }
            break;
    }
}

void CDemoWaterState::Leave(CDemoContext *context) {
    mMap.ReleaseDataWrapper();
    context->mActorDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
}

void CDemoWaterState::Draw() {
    mMap.AddDrawablesAt(&gCurrentDemoContext->mCamera.mView.mPos);
}

CDemoWaterState gDemoWaterState;
