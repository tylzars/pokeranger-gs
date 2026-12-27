#include "ov002/code_0211192c.h"
#include "main/code_02046f1c.h"
#include "main/code_020528fc.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02110c48.h"
#include "main/code_02043bdc.h"
#include "ov002/code_0210e584.h"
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
