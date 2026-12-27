#include "ov002/code_020e2f54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_02105db8.h"
#include "main/scene_ids.h"

CFieldToTitleState gFieldToTitleState;

CFieldToTitleState::CFieldToTitleState() {}

void CFieldToTitleState::Enter(CFieldContext *context) {
    ScreenFaders *screenFaders = &gScreenFaders;

    if (screenFaders->IsFadedOut(0) != TRUE && screenFaders->IsFading(0) == 0) {
        screenFaders->StartFadeOut(0, 0x1e, 1);
    }
    if (screenFaders->IsFadedOut(1) != TRUE && screenFaders->IsFading(1) == 0) {
        screenFaders->StartFadeOut(1, 0x1e, 1);
    }
    context->mActiveFlags = 0xcbaff;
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
