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
#include "main/scene_ids.h"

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
                if (dataManager->IsConnected(i) != 0 && (GetPlayerState(i)->mState & 0x7f) != PLAYER_MOVE_GAME_OVER) {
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
            faders->StartFadeOut(1, 0x3c, 1);
            faders->StartFadeOut(0, 0x3c, 1);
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
    context->mJumpMapId = 0xffff;
    context->mJumpStartPoint = 0;
    context->mJumpX = 0;
    context->mJumpY = 0;
}

void CCommuFieldGameOverState::DrawState() {}

CCommuFieldGameOverState gCommuFieldGameOverState;
