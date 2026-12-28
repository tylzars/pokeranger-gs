#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "gx_inlines.h"
#include "ov028/code_020d9310.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"
#include "sound_ids.h"
#include "code_0206ca58.h"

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
    GX_SetVisiblePlane(0x3);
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
