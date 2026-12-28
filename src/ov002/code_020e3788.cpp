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
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "code_02074a94.h"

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
