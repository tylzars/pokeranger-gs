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
#include "main/code_0205ea50.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_021198c8.h"
#include "main/code_020023ac.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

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
        gScreenFaders.StartFadeOut(0, 0x1e, 1);
        gScreenFaders.StartFadeOut(1, 0x1e, 1);
    }
    return FALSE;
}

void CCaptureRunawayState::Leave(CCaptureContext *context) {}

void CCaptureRunawayState::Draw() {}
