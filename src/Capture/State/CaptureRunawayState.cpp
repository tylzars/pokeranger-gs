#include "Capture/State/CaptureStates.h"
#include "Capture/CaptureCommandManage.h"
#include "Capture/Player/CapturePlayer.h"

CCaptureRunawayState gCaptureRunawayState;

CCaptureRunawayState::CCaptureRunawayState() {}

void CCaptureRunawayState::Init(CCaptureContext *context) {
    CapturePlayerManage *playerManage;

    context->mProgress = CAPTURE_PROGRESS_END;
    playerManage = gCapturePlayerManage;
    if (playerManage != NULL) {
        playerManage->StopPichuSupportTwin();
    }
    mRunawayFrames = 0;
}

void CCaptureRunawayState::Proc(CCaptureContext *context, s32 frames) {
    CaptureCommand command;

    ProcMain(context, frames, gCaptureCommandManage, &command);
}

BOOL CCaptureRunawayState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                    CaptureCommand *command) {
    s32 runawayFrames;

    runawayFrames = mRunawayFrames + 1;
    mRunawayFrames = runawayFrames;
    if (runawayFrames == 0x3c) {
        command->mCommand = CAPTURE_COMMAND_LEAVE;
        commandManage->StoreCommand(command, 1);
        return TRUE;
    }
    if (runawayFrames == 0x1e) {
        gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
        gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
    }
    return FALSE;
}

void CCaptureRunawayState::Leave(CCaptureContext *context) {}

void CCaptureRunawayState::Draw() {}
