#include "Commu/Field/CommuFieldAuthoringEventState.h"
#include "Commu/Field/CommuFieldState.h"
#include "Field/State/FieldTargetClearState.h"
#include "sound_ids.h"

CCommuFieldAuthoringEventState gCommuFieldAuthoringEventState;

s32 gUnusedCommuActorLoadCount[2];

// Follows gCommuFieldAuthoringEventState: the rest of its script stack.
u32 gCommuScriptStackRest[0x7f];

void CCommuFieldAuthoringEventState::Enter(CFieldContext *contextArg) {
    CFieldContext *context = contextArg;
    struct CommuPlayerState *state;

    mUsesFade = context->mScriptUsesFade;
    mState = COMMU_EVENT_STATE_WAIT_PLAYERS;
    context->mActiveFlags = (FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED) &
                            ~(FIELD_ACTIVE_PARTY_UPDATE | FIELD_ACTIVE_PARTY_DRAW | FIELD_ACTIVE_WILD_DRAW);
    mScriptRunner.Init(mScriptStack, 0x80);
    context->GetPlayer(-1)->SetFacingMode(ACTOR_FACING_MOVE, NULL);
    mUnused54 = 0;
    state = &gCommuData.mPlayers[(u8) gCommuDataManager->GetAid()].mPlayerState;
    state->mState &= COMMU_PLAYER_MOVE_MASK;
    state->mState |= COMMU_PLAYER_IN_EVENT;
}

static inline BOOL IsPlayerInEvent(u8 aid) {
    return (GetPlayerState(aid)->mState & COMMU_PLAYER_IN_EVENT) ? TRUE : FALSE;
}

static inline void ClearPlayerInEvent(u8 aid) {
    GetPlayerState(aid)->mState &= COMMU_PLAYER_MOVE_MASK;
}

void CCommuFieldAuthoringEventState::Proc(CFieldContext *context, s32 frameStep) {
    CCommuContext *commuContext = (CCommuContext *) context;

    commuContext->GetPlayer(-1)->GetPosition();
    if (mState >= 2 && mState < COMMU_EVENT_STATE_WAIT_FADE_OUT &&
        mScriptRunner.ExecInstructions(0xfffff) == SCRIPT_RUN_ENDED) {
        if (mState != COMMU_EVENT_STATE_TO_CAPTURE) {
            mState = COMMU_EVENT_STATE_FINISH;
        }
    }
    switch (mState) {
        case COMMU_EVENT_STATE_RESET_CAMERA: {
            Vec2 cameraOffset = commuContext->mCamera.mOffset;
            if (cameraOffset.mX != 0 || cameraOffset.mY != 0) {
                Vec2 zeroOffset;
                zeroOffset.mX = 0;
                zeroOffset.mY = 0;
                commuContext->mCamera.SetGoalOffset(zeroOffset, 0x4000);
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
            commuContext->mActiveFlags =
                (FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED) &
                ~(FIELD_ACTIVE_PARTY_UPDATE | FIELD_ACTIVE_PARTY_DRAW | FIELD_ACTIVE_WILD_DRAW);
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
                gScreenFaders.StartFadeIn(0, 16, FADE_COLOR_BLACK);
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
            gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
            commuContext->mActiveFlags = (FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED) &
                                         ~(FIELD_ACTIVE_EVENT_ACTOR_UPDATE | FIELD_ACTIVE_EVENT_ACTOR_DRAW);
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
            if (commuContext->mNextStateId != FIELD_STATE_NONE) {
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
                commuContext->mNextStateId = FIELD_STATE_NORMAL;
                commuContext->mNextStateArg = 0;
            } else {
                s32 pokemonCount = gCommuData.mOwnPokemonCount;
                for (s32 i = 0; i < pokemonCount; i++) {
                    gCommuData.mPlayerPokemon[aid].mPokemonIds[i] = gCommuData.mOwnPokemonIds[i];
                    gCommuData.mPlayerPokemon[aid].mOwners[i] = aid;
                }
                gCommuData.mPlayerPokemon[aid].mCount = pokemonCount;
                commuContext->mNextStateId = FIELD_STATE_COMMU_CLEAR;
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
    (context->GetPlayer(-1))->SetFacingMode(ACTOR_FACING_FIXED, NULL);
}
