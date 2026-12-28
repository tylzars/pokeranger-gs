#include "gx_inlines.h"
#include "ov028/code_020d1b80_ov028.h"
#include "sound_ids.h"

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
    GX_SetVisiblePlane(visiblePlanes | GX_PLANEMASK_BG1);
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
            gScreenFaders.StartFadeOut(0, 4, FADE_COLOR_WHITE);
            gScreenFaders.StartFadeOut(1, 4, FADE_COLOR_WHITE);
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
