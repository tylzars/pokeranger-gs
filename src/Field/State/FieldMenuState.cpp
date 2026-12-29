#include "Field/State/FieldToSceneStates.h"
#include "Commu/Field/CommuMessageBar.h"
#include "Scene/scene_ids.h"

CFieldMenuState gFieldMenuState;

CFieldMenuState::CFieldMenuState() {}

void CFieldMenuState::Enter(CFieldContext *context) {
    context->mUpper->mUsesFade = FALSE;
    gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
    if (gScreenFaders.IsFadedOut(1) != TRUE) {
        gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
    }
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW;
}

void CFieldMenuState::Leave(CFieldContext *context) {
    gSignSceneData.SetCaptureBgIndex(context->GetCaptureBgIndex());
}

void CFieldMenuState::Proc(CFieldContext *context, s32 frameStep) {
    if (gScreenFaders.IsFading(0) != 0) {
        return;
    }
    if (gScreenFaders.IsFading(1) != 0) {
        return;
    }
    gSaveData.SetSceneArg(0, 0);
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_FIELD_MENU;
    }
}

void CFieldMenuState::DrawState() {}
