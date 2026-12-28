#include "ov003/code_020f3408.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_02006ae4.h"
#include "main/code_02022580.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_021018e4.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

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
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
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
