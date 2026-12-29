#include "gx_inlines.h"
#include "Demo/State/DemoMenuStates.h"
#include "Scene/scene_ids.h"
#include "sound_ids.h"

CDemoGameTitleState::CDemoGameTitleState() {}

void CDemoGameTitleState::Enter(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    DemoScenery *scenery;

    context->mEnableFlags = DEMO_ENABLE_ALL;
    context->mCamera.mView.mPos.mX = 0x80000;
    context->mCamera.mView.mPos.mY = 0x60000;
    context->mBackground.LoadBg();
    scenery = context->mScenery;
    scenery->mFlags = scenery->mFlags | DEMO_SCENERY_HAS_EFFECT;
    context->mScenery->Setup();
    context->mFlags = context->mFlags | DEMO_FLAG_DUAL_CAPTURE;
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1);
    GXS_SetVisiblePlane(0);
    gSoundManager.LoadSeqGroupTwin(GRP_BGM_TITLE_MINI);
    gSoundManager.StartSeq(SEQ_BGM_TITLE_MINI, 0);
    context->mFlags = context->mFlags | DEMO_FLAG_LOOP_SOUND;
    mState = DEMO_GAME_TITLE_STATE_SCRIPT;
}

void CDemoGameTitleState::Proc(CDemoContext *context, s32 frames) {
    s32 nextSceneId;
    s32 exitSceneId;

    if (mState != DEMO_GAME_TITLE_STATE_SCRIPT) {
        return;
    }
    if (context->mScriptPlayer.Update() != 2) {
        return;
    }
    context->mFlags = context->mFlags & ~DEMO_FLAG_LOOP_SOUND;
    NopReleaseResources(context);
    exitSceneId = context->mExitSceneId;
    nextSceneId = context->mNextSceneId;
    if (exitSceneId < 0) {
        exitSceneId = SCENE_ID_DEMO;
    }
    if (nextSceneId < 0) {
        context->mNextSceneId = exitSceneId;
    }
}

void CDemoGameTitleState::Leave(CDemoContext *context) {}

void CDemoGameTitleState::Draw() {}

void CDemoGameTitleState::UpdateAfterVBlank() {}

void CDemoGameTitleState::NopReleaseResources(CDemoContext *context) {}

CDemoGameTitleState gDemoGameTitleState;
