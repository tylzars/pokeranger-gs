#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02013b3c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_02110c48.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "main/code_02053858.h"
#include "main/code_02055f40.h"
#include "ov002/code_020f88ac.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

void CCommuFieldMapJumpState::Enter(CFieldContext *context) {
    mJumpStep = COMMU_JUMP_STEP_START;
    context->mActiveFlags = 0xcbaff;
}

void CCommuFieldMapJumpState::Proc(CFieldContext *context, s32 frameStep) {
    ScreenFaders *faders = &gScreenFaders;
    CCommuPlayer *player;
    CCommuDataManager *dataManager;
    s32 aid;
    struct Vec2 *position;
    struct Vec2 *goalPosition;
    class CCommuFieldUpper *upper;
    s32 *positionX;

    player = (CCommuPlayer *) context->GetPlayer(-1);
    dataManager = gCommuDataManager;
    aid = dataManager->GetAid();
    switch (mJumpStep) {
        case COMMU_JUMP_STEP_START:
            faders->StartFadeOut(0, 0xf, 1);
            faders->StartFadeOut(1, 0xf, 1);
            mJumpStep = COMMU_JUMP_STEP_WAIT_FADE_OUT;
            break;
        case COMMU_JUMP_STEP_WAIT_FADE_OUT:
            if (faders->IsFading(0) == FALSE) {
                mJumpStep = COMMU_JUMP_STEP_JUMP;
            }
            break;
        case COMMU_JUMP_STEP_JUMP:
            gBinaryFileLoadManage->CancelAllLoads();
            gBinaryFileLoadManage->SetAsync(0, "CommuFieldMapJumpState.cpp", 0x55, __FUNCTION__);
            context->JumpToStartPoint(context->mJumpMapId, context->mJumpStartPoint, dataManager);
            mJumpStep = COMMU_JUMP_STEP_WAIT_PLAYERS;
            context->RestoreTargetStates(dataManager);
            position = (player->GetPosition());
            player->mPlacedPosition.mX = position->mX;
            player->mPlacedPosition.mY = position->mY;
            goalPosition = (player->GetPosition());
            player->mMover.mGoal.mX = goalPosition->mX;
            player->mMover.mGoal.mY = goalPosition->mY;
            upper = ((CCommuContext *) context)->mCommuUpper;
            if (upper != NULL) {
                upper->ReloadMapScreen();
                positionX = (int *) (player->GetPosition());
                upper->ScrollMapTo(*positionX >> 0xc, player->GetPosition()->mY >> 0xc);
            }
            gBinaryFileLoadManage->SetAsync(1, "CommuFieldMapJumpState.cpp", 0x6c, __FUNCTION__);
            mJumpStep = COMMU_JUMP_STEP_WAIT_PLAYERS;
            break;
        case COMMU_JUMP_STEP_WAIT_PLAYERS:
            if (dataManager->GetPlayerMode(aid) != COMMU_MODE_FIELD) {
                SetRequest(COMMU_REQUEST_FIELD, 0);
                gCommuData.mRequestArg = context->mJumpMapId & 0xff;
                if (aid == 0) {
                    return;
                }
                gCommuData.mPlayerCommands[aid].mCommand = COMMU_COMMAND_NONE;
                SetLocalCommand(aid, COMMU_COMMAND_NONE, FALSE);
                return;
            }
            StartJumpFadeIn();
            break;
        case COMMU_JUMP_STEP_WAIT_FADE_IN:
            if (faders->IsFading(0) == FALSE) {
                mJumpStep = COMMU_JUMP_STEP_END;
            }
            break;
        case COMMU_JUMP_STEP_END:
            context->mNextStateId = FIELD_STATE_NORMAL;
            context->mNextStateArg = 0;
            break;
    }
}

void CCommuFieldMapJumpState::Leave(CFieldContext *context) {
    context->mJumpMapId = FIELD_JUMP_MAP_NONE;
    context->mJumpStartPoint = 0;
    context->mJumpX = 0;
    context->mJumpY = 0;
    gCommuDataManager->mElapsedFrames = 1;
}

void CCommuFieldMapJumpState::StartJumpFadeIn() {
    gScreenFaders.StartFadeIn(0, 0x10, 1);
    gScreenFaders.StartFadeIn(1, 0x10, 1);
    mJumpStep = COMMU_JUMP_STEP_WAIT_FADE_IN;
}

void CCommuFieldMapJumpState::DrawState() {}

CCommuFieldMapJumpState gCommuFieldMapJumpState;
