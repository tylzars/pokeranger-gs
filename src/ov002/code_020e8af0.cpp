#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"

CFieldPartyAbsorbState::CFieldPartyAbsorbState() {}

void CFieldPartyAbsorbState::Enter(CFieldContext *context) {

    mUnused04 = 0;
    mStateFrames = 0;
    context->mActiveFlags = 0xcbaff;
    if (gSaveData.GetBlock()->mIsPartyAbsorbed == FALSE) {
        gFieldPartyManage.SetAbsorbing(TRUE, ABSORB_PARTY_POKEMON);
        mIsReleasing = FALSE;
        return;
    }
    gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_POKEMON);
    mIsReleasing = TRUE;
    gSaveData.GetBlock()->mIsPartyAbsorbed = FALSE;
    context->mActiveFlags = context->GetActiveFlags() & ~FIELD_ACTIVE_PARTY_DRAW;
    context->mActiveFlags = context->GetActiveFlags() | FIELD_ACTIVE_PARTY_UPDATE;
}

void CFieldPartyAbsorbState::Proc(CFieldContext *context, s32 frameStep) {
    s32 frames;

    frames = mStateFrames + 1;
    mStateFrames = frames;
    if (frames == 2) {
        context->mActiveFlags = context->GetActiveFlags() | FIELD_ACTIVE_PARTY_DRAW;
    }
    if (gFieldPartyManage.IsAbsorbChangePending() != FALSE) {
        return;
    }
    context->mNextStateId = 1;
    context->mNextStateArg = 0;
    if (mIsReleasing != FALSE) {
        return;
    }
    gSaveData.GetBlock()->mIsPartyAbsorbed = TRUE;
}

void CFieldPartyAbsorbState::DrawState() {}

void CFieldPartyAbsorbState::Leave(CFieldContext *context) {}

CFieldPartyAbsorbState gFieldPartyAbsorbState;
