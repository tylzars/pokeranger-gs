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

void CWaterEventState::Enter(CWaterContext *a1) {
    struct Unkov023_020d5ed8 *v1;

    a1->mEnableFlags = 0x7fff;
    if (a1->mProgress == WATER_PROGRESS_START) {
        v1 = &a1->mBackground;
        if (v1) {
            v1->func_ov023_020d5f00();
            v1->func_ov023_020d5f58();
        }
        a1->mScriptPlayer.func_ov023_020d7ec0();
    }
    a1->mScriptPlayer.func_ov023_020d7efc(a1->GetEventFunctionName());
}

void CWaterEventState::Proc(CWaterContext *a1, s32 a2) {
    s32 v1;

    v1 = a1->mProgress;
    switch (v1) {
        default:
            break;
        case WATER_PROGRESS_PLAY:
            break;
        case WATER_PROGRESS_START:
            if (a1->mScriptPlayer.func_ov023_020d7fc8() != 2) {
                return;
            }
            a1->mNextState = WATER_STATE_NORMAL;
            break;
        case WATER_PROGRESS_CLEAR:
        case 4:
            if (a1->mScriptPlayer.func_ov023_020d7fc8() != 2) {
                return;
            }
            a1->StoreGaugeValue();
            a1->mNextState = WATER_STATE_INFO;
            break;
        case WATER_PROGRESS_GAME_OVER:
            if (a1->mScriptPlayer.func_ov023_020d7fc8() == 2) {
                a1->mNextState = WATER_STATE_GAME_OVER;
            }
            break;
    }
}

void CWaterEventState::Leave(CWaterContext *a1) {}

void CWaterEventState::Draw() {}
