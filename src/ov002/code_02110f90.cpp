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
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "main/code_02053858.h"
#include "main/code_02055f40.h"
#include "ov002/code_020f88ac.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

void CCommuFieldClearState::Enter(CFieldContext *context) {
    if (gCommuData.mExitKind == COMMU_EXIT_KIND_LOST_AFTER_END) {
        mClearStep = COMMU_CLEAR_STEP_DISCONNECT;
    } else {
        mClearStep = COMMU_CLEAR_STEP_SYNC;
    }
    gCommuDataManager->SendFieldSignal(COMMU_SIGNAL_QUEST_CLEAR);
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
    context->mJumpMapId = FIELD_JUMP_MAP_NONE;
    context->mJumpStartPoint = 0;
    context->mJumpX = 0;
    context->mJumpY = 0;
}

void CCommuFieldClearState::DrawState() {}

CCommuFieldClearState gCommuFieldClearState;
