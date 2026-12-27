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

void CCommuFieldClearState::Enter(CFieldContext *context) {
    if (gCommuData.mExitKind == COMMU_EXIT_KIND_LOST_AFTER_END) {
        mClearStep = COMMU_CLEAR_STEP_DISCONNECT;
    } else {
        mClearStep = COMMU_CLEAR_STEP_SYNC;
    }
    gCommuDataManager->SendFieldSignal(4);
    mUnused14 = 0;
}

static inline s32 GetSyncStep(CCommuDataManager *manager, s32 aid) {
    if (aid < 0) {
        aid = manager->GetAid();
    }
    return gCommuData.mSyncSteps[aid];
}

void CCommuFieldClearState::Proc(CFieldContext *context, s32 frameStep) {
    ScreenFaders *faders = &gScreenFaders;
    CCommuDataManager *dataManager;
    BOOL canLeave;
    s32 i;

    context->GetPlayer(-1);
    dataManager = GetCommuDataManager();
    switch (mClearStep) {
        case COMMU_CLEAR_STEP_SYNC:
            gCommuData.mSyncSteps[dataManager->GetAid()] = COMMU_SYNC_STEP_SEND_LIST;
            mClearStep = COMMU_CLEAR_STEP_WAIT_PLAYERS;
            break;
        case COMMU_CLEAR_STEP_WAIT_PLAYERS:
            canLeave = FALSE;
            if (dataManager->IsDisconnected() != 0) {
                mClearStep = COMMU_CLEAR_STEP_DISCONNECT;
                break;
            }
            if (dataManager->GetAid() == 0) {
                if (dataManager->GetPlayerMode(0) != COMMU_MODE_SYNC) {
                    for (i = 1; i < 4; i++) {
                        if (dataManager->IsConnected(i) != 0) {
                            if (gCommuData.mPlayerCommands[i].mCommand != COMMU_COMMAND_SYNC ||
                                GetSyncStep(dataManager, i) != COMMU_SYNC_STEP_SEND_LIST) {
                                break;
                            }
                        }
                    }
                    if (i >= 4) {
                        SetRequest(COMMU_REQUEST_SYNC, 0);
                    }
                } else {
                    canLeave = TRUE;
                }
            } else if (dataManager->GetPlayerMode(0) == COMMU_MODE_SYNC) {
                canLeave = TRUE;
            } else {
                SetRequest(COMMU_REQUEST_SYNC, 0);
            }
            if (canLeave == FALSE) {
                break;
            }
            if (faders->IsFading(0) != FALSE) {
                break;
            }
            gCommuData.mSyncSteps[dataManager->GetAid()] = COMMU_SYNC_STEP_NONE;
            if (context->mNextSceneId < 0) {
                context->mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_RESULT;
            }
            mClearStep = COMMU_CLEAR_STEP_END;
            break;
        case COMMU_CLEAR_STEP_DISCONNECT:
            dataManager->Disconnect();
            mClearStep = COMMU_CLEAR_STEP_WAIT_DISCONNECT;
        case COMMU_CLEAR_STEP_WAIT_DISCONNECT:
            if (dataManager->IsIdle() == 0) {
                break;
            }
            if (faders->IsFading(0) != FALSE) {
                break;
            }
            gCommuData.mSyncSteps[dataManager->GetAid()] = COMMU_SYNC_STEP_NONE;
            if (context->mNextSceneId < 0) {
                context->mNextSceneId = SCENE_ID_MULTI_PLAY_QUEST_RESULT;
            }
            mClearStep = COMMU_CLEAR_STEP_END;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case COMMU_CLEAR_STEP_END:
            break;
    }
}

void CCommuFieldClearState::Leave(CFieldContext *context) {
    context->mJumpMapId = 0xffff;
    context->mJumpStartPoint = 0;
    context->mJumpX = 0;
    context->mJumpY = 0;
}

void CCommuFieldClearState::DrawState() {}

CCommuFieldClearState gCommuFieldClearState;
