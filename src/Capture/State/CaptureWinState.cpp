#include "Capture/Pokemon/CapturePokemonManage.h"
#include "Capture/State/CaptureStates.h"
#include "Capture/CaptureCommandManage.h"
#include "Capture/Player/CapturePlayer.h"
#include "sound_ids.h"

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
            (gCaptureData.mSetup.mFlags & CAPTURE_SETUP_BOSS) == 0) {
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
