#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"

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
    context->mNextStateId = FIELD_STATE_NORMAL;
    context->mNextStateArg = 0;
    if (mIsReleasing != FALSE) {
        return;
    }
    gSaveData.GetBlock()->mIsPartyAbsorbed = TRUE;
}

void CFieldPartyAbsorbState::DrawState() {}

void CFieldPartyAbsorbState::Leave(CFieldContext *context) {}

CFieldPartyAbsorbState gFieldPartyAbsorbState;
