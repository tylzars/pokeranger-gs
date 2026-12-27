#include "unk_plain_types.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d4068.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d7ec0.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "registers.h"
#include "code_0206ac44.h"
#include "main/code_0200148c.h"

CWaterEventState gWaterEventState;

CWaterEventState::CWaterEventState() {}

void CWaterEventState::Enter(CWaterContext *context) {
    struct Unkov023_020d5ed8 *background;

    context->mEnableFlags = 0x7fff;
    if (context->mProgress == WATER_PROGRESS_START) {
        background = &context->mBackground;
        if (background) {
            background->func_ov023_020d5f00();
            background->func_ov023_020d5f58();
        }
        context->mScriptPlayer.func_ov023_020d7ec0();
    }
    context->mScriptPlayer.func_ov023_020d7efc(context->GetEventFunctionName());
}

void CWaterEventState::Proc(CWaterContext *context, s32 frames) {
    s32 progress;

    progress = context->mProgress;
    switch (progress) {
        default:
            break;
        case WATER_PROGRESS_PLAY:
            break;
        case WATER_PROGRESS_START:
            if (context->mScriptPlayer.func_ov023_020d7fc8() != 2) {
                return;
            }
            context->mNextState = WATER_STATE_NORMAL;
            break;
        case WATER_PROGRESS_CLEAR:
        case 4:
            if (context->mScriptPlayer.func_ov023_020d7fc8() != 2) {
                return;
            }
            context->StoreGaugeValue();
            context->mNextState = WATER_STATE_INFO;
            break;
        case WATER_PROGRESS_GAME_OVER:
            if (context->mScriptPlayer.func_ov023_020d7fc8() == 2) {
                context->mNextState = WATER_STATE_GAME_OVER;
            }
            break;
    }
}

void CWaterEventState::Leave(CWaterContext *a1) {}

void CWaterEventState::Draw() {}
