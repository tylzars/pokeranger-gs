#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"

CFieldPartyAbsorbState::CFieldPartyAbsorbState() {}

void CFieldPartyAbsorbState::Enter(CFieldContext *context) {
    Unkov026_020df464 *saveBlock;
    s32 wordOffset;

    mUnk_04 = 0;
    mStateFrames = 0;
    context->mActiveFlags = 0xcbaff;
    if (gSaveData.GetSaveValue_inline()->mIsPartyAbsorbed == 0) {
        gFieldPartyManage.SetAbsorbing(TRUE, ABSORB_PARTY_POKEMON);
        mIsReleasing = FALSE;
        return;
    }
    gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_POKEMON);
    mIsReleasing = TRUE;
    saveBlock = (gSaveData.mBlock);
    wordOffset = gSaveData.mWordOffset;
    saveBlock->mUnk_00[wordOffset] = saveBlock->mUnk_00[wordOffset] & ~0x100;
    context->mActiveFlags = context->GetActiveFlags() & ~0x20;
    context->mActiveFlags = context->GetActiveFlags() | 0x10;
}

void CFieldPartyAbsorbState::Proc(CFieldContext *context, s32 frameStep) {
    s32 frames;
    Unkov026_020df464 *saveBlock;
    s32 wordOffset;

    frames = mStateFrames + 1;
    mStateFrames = frames;
    if (frames == 2) {
        context->mActiveFlags = context->GetActiveFlags() | 0x20;
    }
    if (gFieldPartyManage.IsAbsorbChangePending() != FALSE) {
        return;
    }
    context->mNextStateId = 1;
    context->mNextStateArg = 0;
    if (mIsReleasing != FALSE) {
        return;
    }
    saveBlock = (gSaveData.mBlock);
    wordOffset = gSaveData.mWordOffset;
    saveBlock->mUnk_00[wordOffset] = saveBlock->mUnk_00[wordOffset] | 0x100;
}

void CFieldPartyAbsorbState::DrawState() {}

void CFieldPartyAbsorbState::Leave(CFieldContext *context) {}

CFieldPartyAbsorbState gFieldPartyAbsorbState;
