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
#include "main/scene_ids.h"

CFieldToCaptureState gFieldToCaptureState;
CFieldToCaptureStateP gFieldToCaptureStateP;

CFieldToCaptureState::CFieldToCaptureState() {}

static inline BOOL func_ov002_020df760_inline2(u16 a0, s32 a1) {
    return a0 != a1;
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
    captureData->mPlayers[0].mLevelPoints = gSaveData.GetSaveValue_inline5();
    player = &captureData->mPlayers[0];
    player->mPower = saveData->func_0205d804();
    player->mLineLength = saveData->func_0205d860();
    player->mLevel = gSaveData.GetSaveValue_inline3();
    player->mGaugeValue = gSaveData.GetSaveValue_inline4();
    player->mGaugeMax = saveData->GetGaugeMax();
    player->mSecondGaugeValue = gSaveData.GetSaveValue_inline()->mSecondGauge;
    player->mSecondGaugeMax = saveData->GetSecondGaugeMax();
    player->mMaxChargeLevel = gSaveData.GetSaveValue_inline()->mUnk_3f;
    player->mIsUndamaged = saveData->mUnk_0c;
    for (i = 0; i < 7; i++) {
        player->mCustomUpgradeLevels[i] = gSaveData.GetSaveValue_inline()->mCustomUpgradeLevels[i];
    }
    mapKind = context->mMapKind;
    usesExtraValues = FALSE;
    showsPartner = FALSE;
    if (func_ov002_020df760_inline2(mapKind, 1) && gSaveData.GetSaveValue_inline()->mShowsPartner) {
        showsPartner = TRUE;
    }
    if (showsPartner && func_ov002_020df760_inline2(mapKind, 10)) {
        usesExtraValues = TRUE;
    }
    setup->mUsesPartner = usesExtraValues;
    if (setup->mUsesPartner) {
        player->mPichuSkillCount = gSaveData.GetSaveValue_inline()->mUnk_47;
        player->mUnk_1a = gSaveData.GetSaveValue_inline()->mUnk_48;
    }
    player->mMultiPartnerIndex = 0xff;
    player->mSignPartnerIndex = 0xff;
    player->mHasFullSignScore = 0;
    partySaveData = &gSaveData;
    partyIndex = 0;
    switch (context->mMapKind) {
        case 1:
            partyIndex = 1;
            break;
        case 7:
            partyIndex = 2;
            break;
        case 10:
            partyIndex = 3;
            break;
    }
    for (j = 0; j < partySaveData->GetPartyCount(partyIndex); j++) {
        player->mPartyPokemonIds[j] = partySaveData->GetPartyPokemonId(j, partyIndex);
        objectId = partySaveData->GetPartyObjectId(j, partyIndex);
        isSpecialEntry = FALSE;
        if (objectId == 0x58010fff) {
            isSpecialEntry = TRUE;
            player->mMultiPartnerIndex = j;
        } else if (((objectId >> 16) & 0xfff) == 0x803) {
            isSpecialEntry = TRUE;
            player->mSignPartnerIndex = j;
        }
        if (isSpecialEntry) {
            player->mHasFullSignScore = gSaveData.GetSaveValue_inline()->mHasFullSignScore;
        }
    }
    player->mPartyCount = partySaveData->GetPartyCount(partyIndex);
    mUnk_04 = 0;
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
