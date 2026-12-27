#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "ov002/code_0210e584.h"
#include "main/code_02003060.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "ov002/code_02110c48.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020df450.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0204b960.h"
#include "main/code_02044308.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_020ffa8c.h"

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
            context->mNextStateId = 1;
            context->mNextStateArg = 0;
            break;
    }
}

void CCommuFieldMapJumpState::Leave(CFieldContext *context) {
    context->mJumpMapId = 0xffff;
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
