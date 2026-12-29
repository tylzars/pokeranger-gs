#include "Field/State/FieldToSceneStates.h"
#include "Scene/scene_ids.h"

CFieldToTitleState gFieldToTitleState;

CFieldToTitleState::CFieldToTitleState() {}

void CFieldToTitleState::Enter(CFieldContext *context) {
    ScreenFaders *screenFaders = &gScreenFaders;

    if (screenFaders->IsFadedOut(0) != TRUE && screenFaders->IsFading(0) == 0) {
        screenFaders->StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
    }
    if (screenFaders->IsFadedOut(1) != TRUE && screenFaders->IsFading(1) == 0) {
        screenFaders->StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
    }
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
}

void CFieldToTitleState::Leave(CFieldContext *context) {
    gSaveData.StopPlayTime();
}

void CFieldToTitleState::Proc(CFieldContext *context, s32 frameStep) {
    if (gScreenFaders.IsFading(0) != 0) {
        return;
    }
    if (gScreenFaders.IsFading(0) != 0) {
        return;
    }
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_DEMO;
    }
}

void CFieldToTitleState::DrawState() {}
