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
#include "main/scene_ids.h"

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
