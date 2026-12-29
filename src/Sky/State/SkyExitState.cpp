#include "Sky/State/SkyStates.h"
#include "Sky/Script/SkySyscalls.h"
#include "Scene/scene_ids.h"

CSkyExitState gSkyExitState;

CSkyExitState::CSkyExitState() {}

void CSkyExitState::Enter(CSkyContext *context) {
    context->mFlags = context->mFlags & ~SKY_CONTEXT_PARTS_UPDATE;
}

void CSkyExitState::Proc(CSkyContext *context, s32 frames) {
    s32 sceneId;

    if (gScreenFaders.IsFading(0) != 0) {
        return;
    }
    sceneId = context->mExitSceneId;
    if (sceneId < 0) {
        sceneId = SCENE_ID_RETRY;
    }
    context->StoreGaugeValue();
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = sceneId;
    }
}

void CSkyExitState::Leave(CSkyContext *context) {}

void CSkyExitState::Draw() {}
