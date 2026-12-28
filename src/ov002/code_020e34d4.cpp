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
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"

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
