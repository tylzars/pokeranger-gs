#include "ov002/code_020e2f54.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_02105db8.h"
#include "main/code_0204e55c.h"
#include "main/scene_ids.h"

CFieldMenuState gFieldMenuState;

CFieldMenuState::CFieldMenuState() {}

void CFieldMenuState::Enter(CFieldContext *context) {
    context->mUpper->mUsesFade = FALSE;
    gScreenFaders.StartFadeOut(0, 0x1e, 1);
    if (gScreenFaders.IsFadedOut(1) != TRUE) {
        gScreenFaders.StartFadeOut(1, 0x1e, 1);
    }
    context->mActiveFlags = 0x82aaa;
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
