#include "Scene/SkyToFieldScene.h"
#include "Scene/scene_ids.h"

struct CaptureData gCaptureData;

void InitCaptureData(struct CaptureData *data) {
    s32 i;

    i = 0;
    data->mPokemonCount = i;
    data->mPlayerCount = 1;
    data->mOwnAid = i;
    data->mSetup.mSeqKind = i;
    data->mSetup.mCaptureBgIndex = CAPTURE_BG_INDEX_NONE;
    data->mSetup.mWeather = i;
    data->mSetup.mFlags = i;
    data->mSetup.mUsesPartner = TRUE;
    data->mSetup.mTutorialIndex = i;
    data->mSetup.mMessageIndex = 1;
    data->mOutcome.mResult = i;
    data->mSetup.mReturnSceneId = SCENE_ID_FIELD;
    for (; i < 4; i++) {
        data->mPlayers[i].mLevel = 1;
        data->mPlayers[i].mLevelPoints = 1;
        data->mPlayers[i].mPower = 0xa;
        data->mPlayers[i].mGaugeValue = 0xa;
        data->mPlayers[i].mGaugeMax = 0xa;
        data->mPlayers[i].mPartyCount = 0;
        data->mPlayers[i].mPichuSkillCount = 0;
        data->mPlayers[i].mUnk_1a = 0;
        data->mPlayers[i].mMultiPartnerIndex = CAPTURE_PARTY_INDEX_NONE;
        data->mPlayers[i].mSignPartnerIndex = CAPTURE_PARTY_INDEX_NONE;
        data->mPlayers[i].mHasFullSignScore = 0;
        data->mPlayers[i].mSecondGaugeValue = 0;
        data->mPlayers[i].mSecondGaugeMax = 0xf;
        data->mPlayers[i].mLineLength = 0x1c0;
        for (s32 j = 0; j < 7; j++) {
            data->mPlayers[i].mCustomUpgradeLevels[j] = 0;
        }
    }
}

void CaptureData::AddPokemon(s32 pokemonId, s32 flagIndex, s32 value, u16 extraValue) {
    s32 index;
    struct CapturePokemonEntry *entries;
    struct CapturePokemonEntry *entry;

    index = mPokemonCount;
    entries = mPokemon;
    mPokemonCount = index + 1;
    entries[index].mObjectId = flagIndex;
    entry = &entries[index];
    entry->mPokemonId = pokemonId;
    entry->mGuardState = value;
    entry->mUnused08 = extraValue;
}

void CaptureData::AddPokemonWrapper(s32 pokemonId, s32 value) {
    AddPokemon(pokemonId, 0, value, 0);
}
