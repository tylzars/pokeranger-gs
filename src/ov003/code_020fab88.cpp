#include "ov003/code_020f3408.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_02006ae4.h"
#include "main/code_02022580.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_021198c8.h"

CCaptureWinState gCaptureWinState;

CCaptureWinState::CCaptureWinState() {}

void CCaptureWinState::Init(CCaptureContext *context) {
    CCaptureWinState *self = this;
    if (!context->IsSinglePlay()) {
        gSoundManager.ResetToResultGroup();
        gSoundManager.LoadGroup(GRP_EVE_ACTIONSIGN_01);
    }
    gSoundManager.LoadSeqGroup(GRP_FAN_CAP_END);
    gSoundManager.StartSeq(SEQ_FAN_CAP_END, 0);
    context->ResetCapture();
    gCapturePokemonManage->RemoveAllPokemon();
    context->mProgress = CAPTURE_PROGRESS_END;
    (gCapturePlayerManage)->StopPichuSupport();
    self->mWinFrames = 0;
}

void CCaptureWinState::Proc(CCaptureContext *context, s32 frames) {
    u8 command[12];

    ProcMain(context, frames, gCaptureCommandManage, command);
}

BOOL CCaptureWinState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                u8 *command) {
    s32 unused;
    BonusPointsDisplay *bonusDisplay;

    if (context->mIsCommu == FALSE) {
        mWinFrames++;
        if (mWinFrames == 0x96 && IsCaptureHost()) {
            context->RequestState(CAPTURE_STATE_RESULT);
        }
    } else {
        mWinFrames++;
        if (mWinFrames == 0x96 && IsCaptureHost()) {
            context->RequestState(CAPTURE_STATE_REWARD);
        }
        if (mWinFrames == 0xa && (bonusDisplay = context->mBonusPointsDisplay) != NULL &&
            (gCaptureData.mSetup.mFlags & 1) == 0) {
            bonusDisplay->Start(gCapturePokemonManage->mLastEarnedPoints);
        }
        if (mWinFrames == 0x78) {
            gSoundManager.LoadSeqGroup(GRP_FAN_CAP_END);
        }
    }
    return FALSE;
}

void CCaptureWinState::Draw() {}

void CCaptureWinState::Leave(CCaptureContext *context) {}
