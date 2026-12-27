#include "main/code_0206149c.h"
#include "registers.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_plain_types.h"
#include "main/scene_ids.h"

static inline s32 GetMapKindParty(s32 mapKind) {
    switch (mapKind) {
        case 1:
            return 1;
        case 7:
            return 2;
        case 0xa:
            return 3;
        default:
            return 0;
    }
}
static inline void Set48(u8 value) {
    gSaveData.GetBlock()->mUnk_48 = value;
}
static inline void Set3e(u8 gauge) {
    gSaveData.GetBlock()->mSecondGauge = gauge;
}

static inline struct CapturePokemonEntry *GetCaptureEntry(struct CaptureData *captureData, u32 index) {
    struct CapturePokemonEntry *entries = captureData->mPokemon;
    return &entries[index];
}

s32 CCaptureToFieldScene::Update() {
    struct CaptureOutcome *outcome = &gCaptureData.mOutcome;
    SaveData *saveData = &gSaveData;
    struct CaptureData *captureData = &gCaptureData;
    struct CaptureRecordUpdate *recordUpdate = &outcome->mRecordUpdate;
    if (outcome->mResult != CAPTURE_OUTCOME_NONE) {
        u8 mapKind = captureData->mSetup.mMapKind;
        for (s32 position = 6; position >= 0; position--) {
            if (recordUpdate->mIsPartyRemoved[position] != FALSE) {
                RemovePartyPokemonAt(saveData, position, GetMapKindParty(mapKind));
            }
        }
        Set48(outcome->mRecordUpdate.mUnk_0b);
        if (outcome->mResult == CAPTURE_OUTCOME_WIN) {
            for (u32 pokemonIndex = 0; pokemonIndex < captureData->mPokemonCount; pokemonIndex++) {
                PokeParam *pokemonRow =
                    gPokeParamTable.GetEntry(GetCaptureEntry(captureData, pokemonIndex)->mPokemonId);
                s32 objectId = GetCaptureEntry(captureData, pokemonIndex)->mObjectId;
                if (objectId != 0) {
                    gSaveData.GetBlock()->mDisabledWildPokemonBits |= 1 << (u16) objectId;
                    if (mapKind != 0xff) {
                        BOOL addsToParty = outcome->mAddsToParty;
                        if (addsToParty != FALSE) {
                            saveData->AddPartyPokemon(GetCaptureEntry(captureData, pokemonIndex)->mPokemonId,
                                                      GetCaptureEntry(captureData, pokemonIndex)->mObjectId,
                                                      GetMapKindParty(mapKind));
                        }
                    }
                }
                saveData->AddCaptureCount(pokemonRow->mBrowserNumber, 1);
                if (recordUpdate->mBrowserState == BROWSER_ENTRY_CAUGHT_RANK_0 &&
                    saveData->GetBrowserState(pokemonRow->mBrowserNumber) != BROWSER_ENTRY_CAUGHT_RANK_0) {
                    saveData->AddCustomPoints(1);
                }
                saveData->SetBrowserState(pokemonRow->mBrowserNumber, recordUpdate->mBrowserState, FALSE);
            }
            saveData->SetLevel(recordUpdate->mLevel);
            saveData->SetLevelPoints(recordUpdate->mLevelPoints);
            saveData->SetUndamaged(recordUpdate->mIsUndamaged);
        } else {
            saveData->mFlags = (saveData->mFlags & ~1) | 1;
            saveData->SetUndamaged(0);
            for (u32 pokemonIndex = 0; pokemonIndex < captureData->mPokemonCount; pokemonIndex++) {
                saveData->SetBrowserState(
                    (gPokeParamTable.GetEntry(GetCaptureEntry(captureData, pokemonIndex)->mPokemonId))->mBrowserNumber,
                    BROWSER_ENTRY_MET, FALSE);
            }
        }
        saveData->SetGaugeValue(recordUpdate->mGaugeValue);
        Set3e(recordUpdate->mSecondGaugeValue);
        return saveData->GetPartyCount(GetMapKindParty(mapKind)) >= 8 ? SCENE_ID_RELEASE : SCENE_ID_FIELD;
    }
    return SCENE_ID_FIELD;
}

s32 CCaptureToFieldSceneP::Update() {
    CaptureData *captureData;
    SaveData *saveData;
    s32 position;
    s32 mapKind;
    s32 party;
    SaveData *save;

    captureData = &gCaptureData;
    saveData = &gSaveData;
    if (captureData->mOutcome.mResult != CAPTURE_OUTCOME_NONE) {
        mapKind = captureData->mSetup.mMapKind;
        for (position = 6; position >= 0; position--) {
            switch (mapKind) {
                case 1:
                    party = 1;
                    break;
                case 7:
                    party = 2;
                    break;
                case 0xa:
                    party = 3;
                    break;
                default:
                    party = 0;
                    break;
            }
            RemovePartyPokemonAt(saveData, position, party);
        }
        saveData->SetGaugeValue(0);
        save = &gSaveData;
        save->GetBlock()->mSecondGauge = 0;
    }
    return SCENE_ID_FIELD;
}
