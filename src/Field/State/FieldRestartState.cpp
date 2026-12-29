#include "Field/State/FieldToSceneStates.h"
#include "Scene/scene_ids.h"

CFieldRestartState gFieldRestartState;

CFieldRestartState::CFieldRestartState() {}

void CFieldRestartState::Enter(CFieldContext *context) {
    ScreenFaders *screenFaders = &gScreenFaders;

    if (screenFaders->IsFadedOut(0) != TRUE) {
        screenFaders->StartFadeOut(0, 0xf, FADE_COLOR_BLACK);
    }
    if (screenFaders->IsFadedOut(1) == TRUE) {
        return;
    }
    screenFaders->StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
}

void CFieldRestartState::Leave(CFieldContext *context) {}

void CFieldRestartState::Proc(CFieldContext *context, s32 frameStep) {
    if (gScreenFaders.IsFading(0) != 0) {
        return;
    }
    if (gScreenFaders.IsFading(1) != 0) {
        return;
    }
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_FIELD;
    }
}

void CFieldRestartState::DrawState() {}
