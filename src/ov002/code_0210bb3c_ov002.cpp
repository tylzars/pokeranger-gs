#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020db61c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "main/code_02045bb4.h"
#include "main/code_020422a4.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020fb254.h"
#include "unk_virtuals.h"
#include "main/code_0204f230.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_0210d3ec.h"
#include "main/code_02062d28.h"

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
    isQuestStateSet = gCommuData.mQuestState != 0;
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
