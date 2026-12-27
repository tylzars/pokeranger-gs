#include "unk_plain_types.h"
#include "ov002/code_020dbab8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_02028e3c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_020dbcd4.h"
#include "ov002/code_020ed988.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_02108724.h"
#include "main/code_0200148c.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022000.h"
#include "main/code_02029ac4.h"
#include "main/code_0204f230.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0211bfe4.h"
#include "unk_virtuals.h"
#include "ov002/code_020ddb80.h"
#include "main/code_02025fc4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0205f000.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "mi_memory.h"
#include "main/code_02003060.h"
#include "main/code_02023108.h"
#include "main/code_0201071c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020de7f0.h"
#include "ov002/code_020e9be0.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02023f64.h"
#include "main/code_02055370.h"
#include "main/code_02024b24.h"
#include "ov002/code_020e457c.h"
#include "main/code_02062d28.h"
#include "main/code_02053858.h"
#include "main/code_0201d73c.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0202b3ec.h"
#include "main/code_0206149c.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204e55c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020db61c.h"

typedef s32 (*FN)(...);

extern u8 data_ov002_02120fa8[];

extern u8 data_ov002_02120fa8[];

typedef s32 (*FN)(...);

void CFieldMapJumpState::Enter(CFieldContext *context) {
    mState = 0;
    context->mActiveFlags = 0xcbbff;
    mTimer = context->mNextStateArg;
}

void CFieldMapJumpState::Proc(CFieldContext *context, s32 frameStep) {
    ScreenFaders *screenFaders = &gScreenFaders;

    switch (mState) {
        case 0:
            if (mTimer-- > 0) {
                return;
            }
            mState = 1;
        case 1: {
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
            mState = 2;
            break;
        }
        case 2:
            if (screenFaders->IsFading(0) == 0 && screenFaders->IsFading(1) == 0) {
                mState = 3;
            }
            break;
        case 3: {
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
            if (fromMap->func_ov002_020dfacc_inline() != toMap->func_ov002_020dfacc_inline()) {
                gSaveData.GetSaveValue_inline()->mIsPartyAbsorbed = FALSE;
                if (gSaveData.GetSaveValue_inline()->mIsPartyHidden == FALSE) {
                    gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_POKEMON);
                }
            }
            gBinaryFileLoadManage->SetAsync(TRUE, "FieldMapJumpState.cpp", 0x8d, __FUNCTION__);

            char scriptName[0x20];

            gSaveData.GetNextScriptFunction(scriptName);
            if (scriptName[0] != 0) {
                context->SetScriptFunction(scriptName, gSaveData.GetSaveValue_inline()->mUnk_00_2, 0);
                context->func_ov002_020dfacc_inline(7, 0);
                mState = 6;
                gSaveData.ClearNextScriptFunction();
            } else {
                context->mUpper->mUsesFade = TRUE;
                screenFaders->StartFadeIn(0, 16, 1);
                screenFaders->StartFadeIn(1, 16, 1);
                context->func_ov002_020dfacc_inline(1, 0);
            }
            break;
        }
        case 4:
            if (screenFaders->IsFading(0) == 0) {
                mState = 5;
            }
            break;
        case 5:
            context->func_ov002_020dfacc_inline(1, 0);
            break;
        case 6:
            break;
    }
}

void CFieldMapJumpState::Leave(CFieldContext *context) {
    context->mJumpMapId = 0xffff;
    context->mJumpStartPoint = 0;
    context->mJumpX = 0;
    context->mJumpY = 0;
}

void CFieldMapJumpState::DrawState() {}

FieldMapJumpStateHolder gFieldMapJumpState;
