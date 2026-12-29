#include "Capture/State/CaptureCheckReleaseState.h"
#include "Capture/State/CaptureIntrusionStateProc.h"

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
    gScreenFaders.StartFadeOut(0, 5, FADE_COLOR_BLACK);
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
