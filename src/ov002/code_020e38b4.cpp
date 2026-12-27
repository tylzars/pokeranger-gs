#include "ov002/code_020e2f54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_02105db8.h"
#include "main/scene_ids.h"

CFieldRestartState gFieldRestartState;

CFieldRestartState::CFieldRestartState() {}

void CFieldRestartState::Enter(CFieldContext *context) {
    ScreenFaders *screenFaders = &gScreenFaders;

    if (screenFaders->IsFadedOut(0) != TRUE) {
        screenFaders->StartFadeOut(0, 0xf, 1);
    }
    if (screenFaders->IsFadedOut(1) == TRUE) {
        return;
    }
    screenFaders->StartFadeOut(1, 0xf, 1);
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
