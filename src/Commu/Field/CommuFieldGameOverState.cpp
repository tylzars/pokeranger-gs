#include "Commu/CommuDataManager.h"
#include "Commu/Field/CommuFieldStates.h"
#include "Scene/scene_ids.h"
#include "sound_ids.h"

void CCommuFieldGameOverState::Enter(CFieldContext *context) {
    mGameOverStep = COMMU_GAME_OVER_STEP_WAIT_PLAYERS;
    mWaitFrames = 0;
    gCommuData.mIsTimerRunning = FALSE;
    mWaitFrames = 0;
    gSoundManager.StopSeq(0);
    gSoundManager.LoadSeqGroupTwin(GRP_BGM_GAMEOVER);
    gSoundManager.StartSeq(SEQ_BGM_GAMEOVER, 0);
    context->GetPlayer(-1)->StartGameOver();
}

void CCommuFieldGameOverState::Proc(CFieldContext *context, s32 frameStep) {
    ScreenFaders *faders = &gScreenFaders;
    CCommuDataManager *dataManager;
    BOOL isHost;
    s32 i;

    context->GetPlayer(-1);
    dataManager = GetCommuDataManager();
    switch (mGameOverStep) {
        case COMMU_GAME_OVER_STEP_WAIT_PLAYERS:
            isHost = dataManager->GetAid() == 0;
            for (i = 0; i < 4; i++) {
                if (dataManager->IsConnected(i) != 0 &&
                    (GetPlayerState(i)->mState & COMMU_PLAYER_MOVE_MASK) != PLAYER_MOVE_GAME_OVER) {
                    break;
                }
            }
            if (i < 4) {
                break;
            }
            if (isHost != FALSE) {
                dataManager->SendFieldSignal(1);
            }
            mGameOverStep = COMMU_GAME_OVER_STEP_DELAY;
            gCommuData.mQuestState = COMMU_QUEST_STATE_ENDED;
            break;
        case COMMU_GAME_OVER_STEP_DELAY:
            mWaitFrames++;
            isHost = dataManager->GetAid() == 0;
            if (isHost != FALSE) {
                for (i = 1; i < 4; i++) {
                    if (dataManager->IsConnected(i) != 0 && dataManager->GetPlayerMode((u8) i) != COMMU_MODE_SYNC) {
                        break;
                    }
                }
                if (i < 4) {
                    dataManager->SendFieldSignal(1);
                    break;
                }
            }
            if (mWaitFrames < 0xf0) {
                break;
            }
            gCommuData.mSyncSteps[dataManager->GetAid()] = COMMU_SYNC_STEP_SEND_LIST;
            SetRequest(COMMU_REQUEST_SYNC, 0);
            mGameOverStep = COMMU_GAME_OVER_STEP_WAIT_FADE_OUT;
            faders->StartFadeOut(1, 0x3c, FADE_COLOR_BLACK);
            faders->StartFadeOut(0, 0x3c, FADE_COLOR_BLACK);
            break;
        case COMMU_GAME_OVER_STEP_WAIT_FADE_OUT:
            if (faders->IsFading(0) != FALSE) {
                break;
            }
            if (faders->IsFading(1) != FALSE) {
                break;
            }
            CCommuDataManager *manager = GetCommuDataManager();
            if (manager->IsDisconnected() != 0) {
                mGameOverStep = COMMU_GAME_OVER_STEP_DISCONNECT;
                break;
            }
            s32 j;
            for (j = 0; j < 4; j++) {
                if (manager->IsConnected(j) != 0 && gCommuData.mPlayerCommands[j].mCommand != COMMU_COMMAND_SYNC) {
                    break;
                }
            }
            if (j >= 4) {
                gCommuData.mSyncSteps[manager->GetAid()] = COMMU_SYNC_STEP_NONE;
                if (context->mNextSceneId < 0) {
                    context->mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_FAILURE;
                }
                mGameOverStep = COMMU_GAME_OVER_STEP_END;
            } else {
                SetRequest(COMMU_REQUEST_SYNC, 0);
            }
            break;
        case COMMU_GAME_OVER_STEP_DISCONNECT:
            dataManager->Disconnect();
            mGameOverStep = COMMU_GAME_OVER_STEP_WAIT_DISCONNECT;
            break;
        case COMMU_GAME_OVER_STEP_WAIT_DISCONNECT:
            if (dataManager->IsIdle() == 0) {
                break;
            }
            gCommuData.mSyncSteps[dataManager->GetAid()] = COMMU_SYNC_STEP_NONE;
            gCommuData.mFailReason = COMMU_FAIL_DISCONNECTED;
            if (context->mNextSceneId < 0) {
                context->mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_FAILURE;
            }
            mGameOverStep = COMMU_GAME_OVER_STEP_END;
            break;
        case 2:
        case 3:
        case 4:
        case COMMU_GAME_OVER_STEP_END:
            break;
    }
}

void CCommuFieldGameOverState::Leave(CFieldContext *context) {
    context->mJumpMapId = FIELD_JUMP_MAP_NONE;
    context->mJumpStartPoint = 0;
    context->mJumpX = 0;
    context->mJumpY = 0;
}

void CCommuFieldGameOverState::DrawState() {}

CCommuFieldGameOverState gCommuFieldGameOverState;
