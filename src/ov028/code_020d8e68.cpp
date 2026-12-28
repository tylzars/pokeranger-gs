#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "gx_inlines.h"
#include "ov028/code_020d8888.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020dab74.h"
#include "code_02074a94.h"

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
    GX_SetVisiblePlane(visiblePlanes | 2);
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
            gScreenFaders.StartFadeOut(0, 4, 2);
            gScreenFaders.StartFadeOut(1, 4, 2);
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
