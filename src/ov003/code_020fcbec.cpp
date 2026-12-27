#include "ov003/code_020fc174.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0201f814.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fb4a8.h"
#include "ov003/code_020fcd54.h"
#include "main/code_02006ae4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205aab0.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"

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
