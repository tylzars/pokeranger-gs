#include "ov003/code_020fc174.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020fcd54.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"

CCaptureIntrusionState::CCaptureIntrusionState() {
    mIntrusionFrames = 0;
    mIntrusionState = CAPTURE_INTRUSION_STATE_NONE;
    mUnused10 = 0;
    mScrollX = 0;
    mIcons = NULL;
    mIconCount = 0;
}

void CCaptureIntrusionState::Init(CCaptureContext *context) {
    context->ResetForIntrusion();
    gScreenFaders.StartFadeOut(0, 5, 1);
    mIsHostDone = FALSE;
    SetIntrusionState(CAPTURE_INTRUSION_STATE_SETUP);
}

void CCaptureIntrusionState::Leave(CCaptureContext *context) {
    if (mIcons != NULL) {
        delete mIcons;
        mIcons = NULL;
    }
    mIconCount = 0;
}

struct CaptureIntrusionIcon *CCaptureIntrusionState::FindFreeIcon() {
    s32 i;

    for (i = 0; i < mIconCount; i++) {
        if (IsCaptureIntrusionIconFree(&mIcons[i].mState) != FALSE) {
            return &mIcons[i];
        }
    }
    return NULL;
}

void CCaptureIntrusionState::Proc(CCaptureContext *context, s32 frames) {
    u8 command[12];
    s32 i;

    ProcMain(context, frames, gCaptureCommandManage, command);
    for (i = 0; i < mIconCount; i++) {
        UpdateCaptureIntrusionIcon(&mIcons[i]);
    }
}

void CCaptureIntrusionState::SetIntrusionState(s32 state) {
    mIntrusionFrames = 0;
    mIntrusionState = state;
}

CCaptureIntrusionState gCaptureIntrusionState;
