#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "main/code_02012fcc.h"
#include "code_02069b44.h"
#include "code_020697b0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02045bb4.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "mi_memory.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "code_0208cf44.h"
#include "mi_dma_itcm.h"
#include "main/code_0200e724.h"
#include "ov002/code_021131dc.h"
#include "ov002/code_020dcee0.h"
#include "registers.h"

CCommuFieldAuthoringEventState gCommuFieldAuthoringEventState;

s32 gUnusedCommuActorLoadCount[2];

// Follows gCommuFieldAuthoringEventState: the rest of its script stack.
u32 gCommuScriptStackRest[0x7f];

void CCommuFieldAuthoringEventState::Enter(CFieldContext *contextArg) {
    CFieldContext *context = contextArg;
    struct CommuPlayerState *state;

    mUsesFade = context->mScriptUsesFade;
    mState = COMMU_EVENT_STATE_WAIT_PLAYERS;
    context->mActiveFlags = 0xcb2cf;
    mScriptRunner.Init(mScriptStack, 0x80);
    context->GetPlayer(-1)->SetFacingMode(1, NULL);
    mUnused54 = 0;
    state = &gCommuData.mPlayers[(u8) gCommuDataManager->GetAid()].mPlayerState;
    state->mState &= 0x7f;
    state->mState |= 0x80;
}

static inline BOOL IsPlayerInEvent(u8 aid) {
    return (GetPlayerState(aid)->mState & 0x80) ? TRUE : FALSE;
}

static inline void ClearPlayerInEvent(u8 aid) {
    GetPlayerState(aid)->mState &= 0x7f;
}

void CCommuFieldAuthoringEventState::Proc(CFieldContext *context, s32 frameStep) {
    CCommuContext *commuContext = (CCommuContext *) context;

    commuContext->GetPlayer(-1)->GetPosition();
    if (mState >= 2 && mState < COMMU_EVENT_STATE_WAIT_FADE_OUT && mScriptRunner.ExecInstructions(0xfffff) == 2) {
        if (mState != COMMU_EVENT_STATE_TO_CAPTURE) {
            mState = COMMU_EVENT_STATE_FINISH;
        }
    }
    switch (mState) {
        case COMMU_EVENT_STATE_RESET_CAMERA: {
            Vec2 cameraOffset = *&commuContext->mCamera.mOffset;
            if (cameraOffset.mX != 0 || cameraOffset.mY != 0) {
                Vec2 zeroOffset;
                zeroOffset.mX = 0;
                zeroOffset.mY = 0;
                commuContext->mCamera.SetGoalOffset(*&zeroOffset, 0x4000);
                return;
            }
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mState = COMMU_EVENT_STATE_WAIT_PLAYERS;
            commuContext->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            if (mUsesFade == FALSE) {
                return;
            }
            commuContext->mActiveFlags = 0xcb2cf;
            return;
        }
        case COMMU_EVENT_STATE_WAIT_FADE:
            if (!gScreenFaders.IsFading(0)) {
                mState = COMMU_EVENT_STATE_RUN_SCRIPT;
            }
            return;
        case COMMU_EVENT_STATE_WAIT_PLAYERS: {
            CCommuDataManager *dataManager = gCommuDataManager;
            if (!dataManager->IsIdle() && gCommuData.mQuestState != COMMU_QUEST_STATE_CLEARED) {
                s32 ownAid = dataManager->GetAid();
                s32 i;
                for (i = 0; i < 4; i++) {
                    if (i != ownAid && dataManager->IsConnected(i) && !IsPlayerInEvent(i)) {
                        break;
                    }
                }
                if (i < 4) {
                    return;
                }
            }
            commuContext->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            gUnusedCommuActorLoadCount[0] = 0;
            gUnusedCommuActorLoadCount[1] = 0;
            struct ScriptBlock *block = commuContext->mQuestScript.GetScriptBlock();
            if ((block == NULL || !mScriptRunner.StartNamedFunction(block, commuContext->GetScriptFunction())) &&
                gScreenFaders.GetBrightness(0)) {
                gScreenFaders.StartFadeIn(0, 16, 1);
            }
            commuContext->ClearScriptFunction();
            mState = COMMU_EVENT_STATE_RUN_SCRIPT;
            return;
        }
        case COMMU_EVENT_STATE_WAIT_FADE_OUT:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mState = COMMU_EVENT_STATE_WAIT_FADE_IN;
            gScreenFaders.StartFadeIn(0, 30, 1);
            commuContext->mActiveFlags = 0xc8aff;
            return;
        case COMMU_EVENT_STATE_WAIT_FADE_IN:
            if (!gScreenFaders.IsFading(0)) {
                mState = COMMU_EVENT_STATE_FINISH;
            }
            return;
        case COMMU_EVENT_STATE_FINISH: {
            CCommuDataManager *manager = gCommuDataManager;
            s32 aid = manager->GetAid();
            ClearPlayerInEvent(aid);
            if (commuContext->mNextStateId != 0) {
                return;
            }
            if (gCommuData.mQuestState != COMMU_QUEST_STATE_CLEARED) {
                if (!manager->IsIdle()) {
                    s32 i;
                    for (i = 0; i < 4; i++) {
                        if (i != aid && manager->IsConnected(i) && IsPlayerInEvent(i)) {
                            break;
                        }
                    }
                    if (i < 4) {
                        return;
                    }
                }
                commuContext->mNextStateId = 1;
                commuContext->mNextStateArg = 0;
            } else {
                s32 pokemonCount = gCommuData.mOwnPokemonCount;
                for (s32 i = 0; i < pokemonCount; i++) {
                    gCommuData.mPlayerPokemon[aid].mPokemonIds[i] = gCommuData.mOwnPokemonIds[i];
                    gCommuData.mPlayerPokemon[aid].mOwners[i] = aid;
                }
                gCommuData.mPlayerPokemon[aid].mCount = pokemonCount;
                commuContext->mNextStateId = 10;
                commuContext->mNextStateArg = 0;
            }
            return;
        }
        case COMMU_EVENT_STATE_TO_CAPTURE: {
            gSoundManager.LoadSeqGroup(GRP_FAN_ENCOUNT_01);
            gSoundManager.StartSeq(SEQ_FAN_ENCOUNT_01, 0);
            struct ScriptBlock *toCaptureBlock = commuContext->mCommonScript.GetScriptBlock();
            if (toCaptureBlock != NULL) {
                mScriptRunner.StartNamedFunction(toCaptureBlock, "sToCapture");
            }
            mUsesFade = FALSE;
            mState = COMMU_EVENT_STATE_RUN_SCRIPT;
            break;
        }
    }
}

void CCommuFieldAuthoringEventState::DrawState() {}

void CCommuFieldAuthoringEventState::Leave(CFieldContext *context) {
    gFieldEventActorManage.RemoveAllActors();
    context->mStateDataManage.DeleteAllData();
    (context->GetPlayer(-1))->SetFacingMode(0, NULL);
}
