#include "ov003/code_020f3408.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02116654.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_021159bc.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

CSkyExitState gSkyExitState;

CSkyExitState::CSkyExitState() {}

void CSkyExitState::Enter(CSkyContext *context) {
    context->mFlags = context->mFlags & ~SKY_CONTEXT_PARTS_UPDATE;
}

void CSkyExitState::Proc(CSkyContext *context, s32 frames) {
    s32 sceneId;

    if (gScreenFaders.IsFading(0) != 0) {
        return;
    }
    sceneId = context->mExitSceneId;
    if (sceneId < 0) {
        sceneId = SCENE_ID_RETRY;
    }
    context->StoreGaugeValue();
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = sceneId;
    }
}

void CSkyExitState::Leave(CSkyContext *context) {}

void CSkyExitState::Draw() {}
