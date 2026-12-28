#include "unk_plain_types.h"
#include "ov002/code_020dbab8.h"
#include "main/code_020528fc.h"
#include "main/code_02055f40.h"
#include "ov002/code_020da1d0.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020ed988.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_02105db8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02055370.h"
#include "main/code_02053858.h"
#include "ov002/code_020df450.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

void CFieldMapJumpState::Enter(CFieldContext *context) {
    mState = MAP_JUMP_STATE_DELAY;
    context->mActiveFlags = 0xcbbff;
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
                screenFaders->StartFadeOut(0, 15, 1);
            }
            if (screenFaders->IsFadedOut(1) != TRUE) {
                screenFaders->StartFadeOut(1, 15, 1);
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
                screenFaders->StartFadeIn(0, 16, 1);
                screenFaders->StartFadeIn(1, 16, 1);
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
