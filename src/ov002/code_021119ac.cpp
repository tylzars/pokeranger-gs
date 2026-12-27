#include "ov002/code_0211192c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02110c48.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "main/code_0204e55c.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020ffa8c.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "ov002/code_0210b420.h"
#include "main/code_02024b24.h"
#include "main/code_02029ac4.h"
#include "ov002/code_020db61c.h"
#include "main/code_02012fcc.h"
#include "main/code_02062d28.h"
#include "main/scene_ids.h"

CCommuFieldAreaChangeState gCommuFieldAreaChangeState;

CCommuFieldAreaChangeState::CCommuFieldAreaChangeState() {
    mState = COMMU_AREA_CHANGE_STATE_START_FADE;
}

CCommuFieldAreaChangeState::~CCommuFieldAreaChangeState() {}

void CCommuFieldAreaChangeState::Enter(CFieldContext *context) {
    mState = COMMU_AREA_CHANGE_STATE_START_FADE;
    context->mActiveFlags = 0xcbaff;
}

void CCommuFieldAreaChangeState::Leave(CFieldContext *context) {}

void CCommuFieldAreaChangeState::Proc(CFieldContext *context, s32 frameStep) {
    CCommuDataManager *dataManager = gCommuDataManager;
    ScreenFaders *faders = &gScreenFaders;
    s32 aid = dataManager->GetAid();

    switch (mState) {
        case COMMU_AREA_CHANGE_STATE_START_FADE:
            (faders)->StartFadeOut(0, 0xf, 1);
            (faders)->StartFadeOut(1, 0xf, 1);
            mState = COMMU_AREA_CHANGE_STATE_WAIT_FADE;
            break;
        case COMMU_AREA_CHANGE_STATE_WAIT_FADE:
            if (faders->IsFading(0) == FALSE) {
                mState = COMMU_AREA_CHANGE_STATE_REQUEST;
            }
            break;
        case COMMU_AREA_CHANGE_STATE_REQUEST:
            if (gCommuDataManager->GetPlayerMode(aid) != COMMU_MODE_AREA_CHANGE_SCENE) {
                SetRequest(COMMU_REQUEST_AREA_CHANGE_SCENE, 0);
                SetRequestArg(1);
                break;
            }
            mState = COMMU_AREA_CHANGE_STATE_CHANGE;
        case COMMU_AREA_CHANGE_STATE_CHANGE:
            if (context->mNextSceneId < 0) {
                context->mNextSceneId = SCENE_ID_COMMU_AREA_CHANGE;
            }
            break;
    }
}

void CCommuFieldAreaChangeState::DrawState() {}
