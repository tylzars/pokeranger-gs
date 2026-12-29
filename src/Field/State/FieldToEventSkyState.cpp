#include "Field/State/FieldToSceneStates.h"
#include "Scene/scene_ids.h"

CFieldToEventSkyState gFieldToEventSkyState;

CFieldToEventSkyState::CFieldToEventSkyState() {}

void CFieldToEventSkyState::Enter(CFieldContext *context) {}

void CFieldToEventSkyState::Leave(CFieldContext *context) {}

void CFieldToEventSkyState::Proc(CFieldContext *context, s32 frameStep) {
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_SKY_GAME;
    }
}

void CFieldToEventSkyState::DrawState() {}
