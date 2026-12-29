#include "gx_inlines.h"
#include "Demo/State/DemoSkyAndTitleStates.h"
#include "Demo/DemoScene.h"

// states of CDemoSkyState
#define DEMO_SKY_STATE_SCRIPT 0
#define DEMO_SKY_STATE_START_FADE_OUT 1
#define DEMO_SKY_STATE_FADE_OUT 2
CDemoSkyState::CDemoSkyState() {}

void CDemoSkyState::Enter(CDemoContext *contextParam) {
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
    GX_SetVisiblePlane(visiblePlanes | GX_PLANEMASK_BG1);
    context->mFlags = context->mFlags | DEMO_FLAG_LOOP_SOUND;
    context->mScriptPlayer.StartFunction((s8 *) "sky_scene");
    mState = DEMO_SKY_STATE_SCRIPT;
}

void CDemoSkyState::Proc(CDemoContext *contextParam, s32 frames) {
    CDemoContext *context = contextParam;
    s32 state;

    state = mState;
    switch (state) {
        case DEMO_SKY_STATE_SCRIPT:
            if (context->mScriptPlayer.Update() == 2) {
                mState = DEMO_SKY_STATE_START_FADE_OUT;
                return;
            }
            if (PlaySoundIfInputPressed(context, 0x2fff) == TRUE) {
                mState = DEMO_SKY_STATE_START_FADE_OUT;
            }
            break;
        case DEMO_SKY_STATE_START_FADE_OUT:
            context->mFlags = context->mFlags & ~DEMO_FLAG_KEEP_STREAM;
            gScreenFaders.StartFadeOut(0, 4, FADE_COLOR_WHITE);
            gScreenFaders.StartFadeOut(1, 4, FADE_COLOR_WHITE);
            mState = DEMO_SKY_STATE_FADE_OUT;
            break;
        case DEMO_SKY_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                context->mNextState = DEMO_STATE_TITLE;
            }
            break;
    }
}

void CDemoSkyState::Leave(CDemoContext *context) {
    context->mActorDataManage.DeleteAllData();
    context->mTextureDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
    context->mScenery->Release();
}

void CDemoSkyState::Draw() {}

void CDemoSkyState::UpdateAfterVBlank() {}

CDemoSkyState gDemoSkyState;
