#include "Water/WaterEnemyAndPlayerSyscalls.h"
#include "ov023/code_020d0d98.h"

CWaterEventState gWaterEventState;

CWaterEventState::CWaterEventState() {}

void CWaterEventState::Enter(CWaterContext *context) {
    struct WaterBackground *background;

    context->mEnableFlags = WATER_ENABLE_ALL;
    if (context->mProgress == WATER_PROGRESS_START) {
        background = &context->mBackground;
        if (background) {
            background->Reset();
            background->StartWave();
        }
        context->mScriptPlayer.Start();
    }
    context->mScriptPlayer.StartFunction(context->GetEventFunctionName());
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
            if (context->mScriptPlayer.Update() != 2) {
                return;
            }
            context->mNextState = WATER_STATE_NORMAL;
            break;
        case WATER_PROGRESS_CLEAR:
        case 4:
            if (context->mScriptPlayer.Update() != 2) {
                return;
            }
            context->StoreGaugeValue();
            context->mNextState = WATER_STATE_INFO;
            break;
        case WATER_PROGRESS_GAME_OVER:
            if (context->mScriptPlayer.Update() == 2) {
                context->mNextState = WATER_STATE_GAME_OVER;
            }
            break;
    }
}

void CWaterEventState::Leave(CWaterContext *context) {}

void CWaterEventState::Draw() {}
