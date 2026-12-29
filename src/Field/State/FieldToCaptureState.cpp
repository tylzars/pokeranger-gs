#include "Field/State/FieldMapJumpState.h"
#include "Scene/SkyToFieldScene.h"
#include "Commu/Field/CommuMessageBar.h"
#include "Scene/scene_ids.h"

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
    context->mActiveFlags = FIELD_ACTIVE_ALL_DRAW | FIELD_ACTIVE_ACTORS_UPDATE | FIELD_ACTIVE_UNTESTED;
    setup = &gCaptureData.mSetup;
    setup->mReturnSceneId = SCENE_ID_CAPTURE_TO_FIELD;
    saveData = &gSaveData;
    captureData = &gCaptureData;
    if (setup->mCaptureBgIndex == CAPTURE_BG_INDEX_NONE) {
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
    if (IsDifferent(mapKind, MAP_KIND_UNDERSEA) && gSaveData.GetBlock()->mShowsPartner) {
        showsPartner = TRUE;
    }
    if (showsPartner && IsDifferent(mapKind, MAP_KIND_LOBBY)) {
        usesExtraValues = TRUE;
    }
    setup->mUsesPartner = usesExtraValues;
    if (setup->mUsesPartner) {
        player->mPichuSkillCount = gSaveData.GetBlock()->mPichuSkillCount;
        player->mUnk_1a = gSaveData.GetBlock()->mUnk_48;
    }
    player->mMultiPartnerIndex = CAPTURE_PARTY_INDEX_NONE;
    player->mSignPartnerIndex = CAPTURE_PARTY_INDEX_NONE;
    player->mHasFullSignScore = 0;
    partySaveData = &gSaveData;
    partyIndex = 0;
    switch (context->mMapKind) {
        case MAP_KIND_UNDERSEA:
            partyIndex = 1;
            break;
        case MAP_KIND_PARTY_2:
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
