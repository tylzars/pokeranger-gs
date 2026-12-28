#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02053fac.h"
#include "main/code_0204e55c.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "ov002/code_0210d3ec.h"
#include "main/code_020023ac.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_02051c24.h"
#include "main/code_02053858.h"
#include "main/code_02055f40.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f88ac.h"
#include "code_02074a94.h"

CCommuFieldState::CCommuFieldState() {
    mPlayerControl = &mCommuPlayerControl;
    mUnused88 = 0;
    mUnused8C = 0;
}

void CCommuFieldState::Proc(CFieldContext *baseContext, s32 frames) {
    CCommuContext *context = (CCommuContext *) baseContext;
    CCommuDataManager *dataManage;
    BOOL isQuestStateSet;
    CFieldPlayerControl *control;

    dataManage = gCommuDataManager;
    dataManage->GetAid();
    isQuestStateSet = gCommuData.mQuestState != COMMU_QUEST_STATE_PLAYING;
    if (isQuestStateSet) {
        return;
    }
    context->mActiveFlags = 0xffefcfff;
    control = mPlayerControl;
    if (control) {
        control->UpdateMovement(context);
    }
    context->mCamera.mTargetActor = context->GetPlayer(-1);
    context->mCamera.mMoveFrameCount = 0;
    context->UpdateWarpPoints(frames);
    CPlayerGauge *gauge = context->mPlayerGauge;
    s32 gaugeState = gauge->mState;
    if (gaugeState == PLAYER_GAUGE_STATE_SHOWN) {
        return;
    }
    if (gaugeState != PLAYER_GAUGE_STATE_HIDDEN) {
        return;
    }
    gauge->mStateFrames = 0;
    gauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
}

void CCommuFieldState::UpdateAfterField(CFieldContext *context, s32 frames) {
    ((CCommuContext *) context)->CheckStateChange();
}

void CCommuContext::SetCaptureBgIndex(s32 bgIndex) {
    mCaptureBgIndex = bgIndex;
}

void CCommuContext::SetCaptureSeqKind(s32 seqKind) {
    mCaptureSeqKind = seqKind;
}

void CCommuFieldState::Leave(CFieldContext *context) {
    CFieldPlayer *player;

    this->CFieldNormalStateBase::Leave(context);
    player = context->GetPlayer(-1);
    player->ResetMoveState();
}

CCommuFieldState gCommuFieldState;
