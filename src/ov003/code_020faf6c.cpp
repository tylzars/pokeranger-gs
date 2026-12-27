#include "ov003/code_020f3408.h"
#include "ov003/code_020fa7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "main/code_02006cf8.h"
#include "main/code_020218b4.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_0206149c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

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
