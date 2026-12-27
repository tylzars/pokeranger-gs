#include "ov002/code_020e2f54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_02105db8.h"
#include "main/scene_ids.h"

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
