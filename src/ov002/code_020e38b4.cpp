#include "ov002/code_020e2f54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_02105db8.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "code_02074a94.h"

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
