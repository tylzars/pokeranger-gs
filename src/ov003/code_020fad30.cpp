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

CCaptureLoseState gCaptureLoseState;

CCaptureLoseState::CCaptureLoseState() {}

void CCaptureLoseState::Init(CCaptureContext *context) {
    CapturePlayerManage *playerManage;

    context->mProgress = CAPTURE_PROGRESS_END;
    playerManage = gCapturePlayerManage;
    if (playerManage != NULL) {
        playerManage->StopPichuSupportTwin();
    }
    mLoseFrames = 0;
    mLoseState = CAPTURE_LOSE_STATE_WAIT;
}

void CCaptureLoseState::Proc(CCaptureContext *context, s32 frames) {
    CaptureCommand command;

    ProcMain(context, frames, gCaptureCommandManage, &command);
}

BOOL CCaptureLoseState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                 CaptureCommand *command) {
    s32 state;
    s32 waitFrames;
    s32 fadeFrames;

    state = mLoseState;
    switch (state) {
        case CAPTURE_LOSE_STATE_WAIT:
            waitFrames = mLoseFrames + 1;
            mLoseFrames = waitFrames;
            if (waitFrames == 0x96) {
                mLoseFrames = 0;
                mLoseState = CAPTURE_LOSE_STATE_FADE_OUT;
            }
            break;
        case CAPTURE_LOSE_STATE_FADE_OUT:
            fadeFrames = mLoseFrames + 1;
            mLoseFrames = fadeFrames;
            if (fadeFrames == 0x48) {
                command->mCommand = CAPTURE_COMMAND_LEAVE;
                commandManage->StoreCommand(command, 1);
                return TRUE;
            }
            if (fadeFrames == 0xa) {
                gScreenFaders.StartFadeOut(0, 0x3c, 2);
                gScreenFaders.StartFadeOut(1, 0x3c, 2);
            }
            break;
    }
    return FALSE;
}

void CCaptureLoseState::Leave(CCaptureContext *context) {
    gMessageFiles.Unload(0x10000e9);
}

void CCaptureLoseState::Draw() {}
