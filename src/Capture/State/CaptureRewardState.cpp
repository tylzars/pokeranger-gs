#include "Capture/State/CaptureStates.h"
#include "sound_ids.h"

CCaptureRewardState gCaptureRewardState;

CCaptureRewardState::CCaptureRewardState() {}

void CCaptureRewardState::Init(CCaptureContext *context) {
    CCaptureRewardState *self = this;
    self->mRewardState = CAPTURE_REWARD_STATE_START_FADE;
    self->mUnused08 = 0;
    gSoundManager.LoadGroup(GRP_FAN_CAP_BRIDGE);
    gSoundManager.StartSeq(SEQ_FAN_CAP_LEVELUP, 0);
}

void CCaptureRewardState::Proc(CCaptureContext *context, s32 frames) {
    u8 command[12];

    ProcMain(context, frames, gCaptureCommandManage, command);
}

BOOL CCaptureRewardState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                   u8 *command) {
    s32 state;

    state = mRewardState;
    switch (state) {
        case CAPTURE_REWARD_STATE_START_FADE:
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mRewardState = CAPTURE_REWARD_STATE_WAIT_FADE;
            break;
        case CAPTURE_REWARD_STATE_WAIT_FADE:
            if (gScreenFaders.IsFading(0) == FALSE) {
                context->RequestState(CAPTURE_STATE_LEAVE);
                return TRUE;
            }
            break;
        case 2:
            break;
    }
    return FALSE;
}

void CCaptureRewardState::Leave(CCaptureContext *context) {}

void CCaptureRewardState::Draw() {}
