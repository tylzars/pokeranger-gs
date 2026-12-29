#include "Commu/Field/CommuPlayer.h"
#include "Commu/Field/CommuFieldState.h"
#include "Commu/CommuDataManager.h"
#include "Commu/Field/CommuFieldStates.h"

void CCommuFieldMapJumpState::Enter(CFieldContext *context) {
    mJumpStep = COMMU_JUMP_STEP_START;
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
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
            faders->StartFadeOut(0, 0xf, FADE_COLOR_BLACK);
            faders->StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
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
    gScreenFaders.StartFadeIn(0, 0x10, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x10, FADE_COLOR_BLACK);
    mJumpStep = COMMU_JUMP_STEP_WAIT_FADE_IN;
}

void CCommuFieldMapJumpState::DrawState() {}

CCommuFieldMapJumpState gCommuFieldMapJumpState;
