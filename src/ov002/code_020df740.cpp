#include "unk_plain_types.h"
#include "ov002/code_020dbab8.h"
#include "main/code_020528fc.h"
#include "main/code_02055f40.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020ed988.h"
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
#include "main/code_0204e55c.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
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

CFieldToCaptureState gFieldToCaptureState;
CFieldToCaptureStateP gFieldToCaptureStateP;

CFieldToCaptureState::CFieldToCaptureState() {}

static inline BOOL IsDifferent(u16 value, s32 other) {
    return value != other;
}

void CFieldToCaptureState::Enter(CFieldContext *contextArg) {
    CFieldContext *context;
    SaveData *partySaveData;
    SaveData *saveData;
    s32 j;
    s32 partyIndex;
    struct CaptureData *captureData;
    u32 objectId;
    BOOL usesExtraValues;
    BOOL showsPartner;
    s32 i;
    u16 mapKind;
    struct CaptureSetup *setup;
    BOOL isSpecialEntry;
    struct CapturePlayerEntry *player;

    context = contextArg;
    context->mActiveFlags = 0xcbaff;
    setup = &gCaptureData.mSetup;
    setup->mReturnSceneId = SCENE_ID_CAPTURE_TO_FIELD;
    saveData = &gSaveData;
    captureData = &gCaptureData;
    if (setup->mCaptureBgIndex == 0xffff) {
        setup->mCaptureBgIndex = context->GetCaptureBgIndex();
    }
    gSignSceneData.SetCaptureBgIndex(setup->mCaptureBgIndex);
    setup->mMapKind = context->mMapKind;
    captureData->mPlayers[0].mLevelPoints = gSaveData.GetLevelPoints();
    player = &captureData->mPlayers[0];
    player->mPower = saveData->GetPower();
    player->mLineLength = saveData->GetLineLength();
    player->mLevel = gSaveData.GetLevel();
    player->mGaugeValue = gSaveData.GetGauge();
    player->mGaugeMax = saveData->GetGaugeMax();
    player->mSecondGaugeValue = gSaveData.GetBlock()->mSecondGauge;
    player->mSecondGaugeMax = saveData->GetSecondGaugeMax();
    player->mMaxChargeLevel = gSaveData.GetBlock()->mMaxChargeLevel;
    player->mIsUndamaged = saveData->mUndamaged;
    for (i = 0; i < 7; i++) {
        player->mCustomUpgradeLevels[i] = gSaveData.GetBlock()->mCustomUpgradeLevels[i];
    }
    mapKind = context->mMapKind;
    usesExtraValues = FALSE;
    showsPartner = FALSE;
    if (IsDifferent(mapKind, 1) && gSaveData.GetBlock()->mShowsPartner) {
        showsPartner = TRUE;
    }
    if (showsPartner && IsDifferent(mapKind, 10)) {
        usesExtraValues = TRUE;
    }
    setup->mUsesPartner = usesExtraValues;
    if (setup->mUsesPartner) {
        player->mPichuSkillCount = gSaveData.GetBlock()->mPichuSkillCount;
        player->mUnk_1a = gSaveData.GetBlock()->mUnk_48;
    }
    player->mMultiPartnerIndex = 0xff;
    player->mSignPartnerIndex = 0xff;
    player->mHasFullSignScore = 0;
    partySaveData = &gSaveData;
    partyIndex = 0;
    switch (context->mMapKind) {
        case MAP_KIND_UNDERSEA:
            partyIndex = 1;
            break;
        case 7:
            partyIndex = 2;
            break;
        case MAP_KIND_LOBBY:
            partyIndex = 3;
            break;
    }
    for (j = 0; j < partySaveData->GetPartyCount(partyIndex); j++) {
        player->mPartyPokemonIds[j] = partySaveData->GetPartyPokemonId(j, partyIndex);
        objectId = partySaveData->GetPartyObjectId(j, partyIndex);
        isSpecialEntry = FALSE;
        if (objectId == MULTI_PARTNER_OBJECT_ID) {
            isSpecialEntry = TRUE;
            player->mMultiPartnerIndex = j;
        } else if (((objectId >> 16) & 0xfff) == 0x803) {
            isSpecialEntry = TRUE;
            player->mSignPartnerIndex = j;
        }
        if (isSpecialEntry) {
            player->mHasFullSignScore = gSaveData.GetBlock()->mHasFullSignScore;
        }
    }
    player->mPartyCount = partySaveData->GetPartyCount(partyIndex);
    mUnused04 = 0;
}

void CFieldToCaptureState::Leave(CFieldContext *context) {}

void CFieldToCaptureState::Proc(CFieldContext *context, s32 frameStep) {
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_BOSS_PRODUCE;
    }
}

void CFieldToCaptureState::DrawState() {}

void CFieldToCaptureStateP::Enter(CFieldContext *context) {
    CFieldToCaptureState::Enter(context);
    gCaptureData.mPlayers[0].mPower = 0;
}
