#include "main/code_0205c43c.h"
#include "Field/State/FieldMapJumpState.h"

void CFieldMapJumpState::Enter(CFieldContext *context) {
    mState = MAP_JUMP_STATE_DELAY;
    context->mActiveFlags =
        FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_TARGET_LOGIC | FIELD_ACTIVE_UNTESTED;
    mTimer = context->mNextStateArg;
}

void CFieldMapJumpState::Proc(CFieldContext *context, s32 frameStep) {
    ScreenFaders *screenFaders = &gScreenFaders;

    switch (mState) {
        case MAP_JUMP_STATE_DELAY:
            if (mTimer-- > 0) {
                return;
            }
            mState = MAP_JUMP_STATE_START_FADE;
        case MAP_JUMP_STATE_START_FADE: {
            mSavedUpperUsesFade = context->mUpper->mUsesFade;
            context->mUpper->mUsesFade = FALSE;
            if (screenFaders->IsFadedOut(0) != TRUE) {
                screenFaders->StartFadeOut(0, 15, FADE_COLOR_BLACK);
            }
            if (screenFaders->IsFadedOut(1) != TRUE) {
                screenFaders->StartFadeOut(1, 15, FADE_COLOR_BLACK);
            }

            s32 seqArcIndex = (gFieldMapDataManage.GetRow(context->mMapId))->mSeqArcNumber;

            if (seqArcIndex >= 0) {
                gSoundManager.StopSeqArc(seqArcIndex, 15);
            }
            mState = MAP_JUMP_STATE_WAIT_FADE;
            break;
        }
        case MAP_JUMP_STATE_WAIT_FADE:
            if (screenFaders->IsFading(0) == 0 && screenFaders->IsFading(1) == 0) {
                mState = MAP_JUMP_STATE_JUMP;
            }
            break;
        case MAP_JUMP_STATE_JUMP: {
            gBinaryFileLoadManage->CancelAllLoads();
            gBinaryFileLoadManage->SetAsync(FALSE, "FieldMapJumpState.cpp", 0x6a, __FUNCTION__);
            if (mSavedUpperUsesFade != FALSE) {
                context->mUpper->mUsesFade = TRUE;
            }

            struct FieldMapDataRow *fromMap = gFieldMapDataManage.GetRow(context->mMapId);
            struct FieldMapDataRow *toMap = gFieldMapDataManage.GetRow(context->mJumpMapId);

            if (context->mJumpStartPoint >= 0) {
                context->JumpToStartPoint(context->mJumpMapId, context->mJumpStartPoint, NULL);
            } else {
                context->JumpToPosition(context->mJumpMapId, context->mJumpX, context->mJumpY,
                                        context->mJumpFacingAngle, 0);
            }
            if (fromMap->GetParty() != toMap->GetParty()) {
                gSaveData.GetBlock()->mIsPartyAbsorbed = FALSE;
                if (gSaveData.GetBlock()->mIsPartyHidden == FALSE) {
                    gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_POKEMON);
                }
            }
            gBinaryFileLoadManage->SetAsync(TRUE, "FieldMapJumpState.cpp", 0x8d, __FUNCTION__);

            char scriptName[0x20];

            gSaveData.GetNextScriptFunction(scriptName);
            if (scriptName[0] != 0) {
                context->SetScriptFunction(scriptName, gSaveData.GetBlock()->mNextScriptUsesFade, 0);
                context->SetNextState(FIELD_STATE_AUTHORING_EVENT, 0);
                mState = MAP_JUMP_STATE_SCRIPT;
                gSaveData.ClearNextScriptFunction();
            } else {
                context->mUpper->mUsesFade = TRUE;
                screenFaders->StartFadeIn(0, 16, FADE_COLOR_BLACK);
                screenFaders->StartFadeIn(1, 16, FADE_COLOR_BLACK);
                context->SetNextState(FIELD_STATE_NORMAL, 0);
            }
            break;
        }
        case MAP_JUMP_STATE_WAIT_FADE_IN:
            if (screenFaders->IsFading(0) == 0) {
                mState = MAP_JUMP_STATE_END;
            }
            break;
        case MAP_JUMP_STATE_END:
            context->SetNextState(FIELD_STATE_NORMAL, 0);
            break;
        case MAP_JUMP_STATE_SCRIPT:
            break;
    }
}

void CFieldMapJumpState::Leave(CFieldContext *context) {
    context->mJumpMapId = FIELD_JUMP_MAP_NONE;
    context->mJumpStartPoint = 0;
    context->mJumpX = 0;
    context->mJumpY = 0;
}

void CFieldMapJumpState::DrawState() {}

FieldMapJumpStateHolder gFieldMapJumpState;
