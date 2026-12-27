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
