#include "main/code_0204123c.h"
#include "main/code_0206149c.h"
#include "main/scene_ids.h"

struct CaptureData gCaptureData;

void InitCaptureData(struct CaptureData *data) {
    s32 i;

    i = 0;
    data->mPokemonCount = i;
    data->mPlayerCount = 1;
    data->mOwnAid = i;
    data->mSetup.mSeqKind = i;
    data->mSetup.mUnk_02 = 0xffff;
    data->mSetup.mUnk_04 = i;
    data->mSetup.mFlags = i;
    data->mSetup.mUnk_0c = 1;
    data->mSetup.mTutorialIndex = i;
    data->mSetup.mMessageIndex = 1;
    data->mOutcome.mResult = i;
    data->mSetup.mUnk_08 = SCENE_ID_FIELD;
    for (; i < 4; i++) {
        data->mPlayers[i].mLevel = 1;
        data->mPlayers[i].mLevelPoints = 1;
        data->mPlayers[i].mUnk_04 = 0xa;
        data->mPlayers[i].mGaugeValue = 0xa;
        data->mPlayers[i].mGaugeMax = 0xa;
        data->mPlayers[i].mPartyCount = 0;
        data->mPlayers[i].mUnk_19 = 0;
        data->mPlayers[i].mUnk_1a = 0;
        data->mPlayers[i].mUnk_1b = 0xff;
        data->mPlayers[i].mUnk_1c = 0xff;
        data->mPlayers[i].mUnk_1d = 0;
        data->mPlayers[i].mSecondGaugeValue = 0;
        data->mPlayers[i].mSecondGaugeMax = 0xf;
        data->mPlayers[i].mUnk_06 = 0x1c0;
        for (s32 j = 0; j < 7; j++) {
            data->mPlayers[i].mUnk_11[j] = 0;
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
    entries[index].mUnk_00 = flagIndex;
    entry = &entries[index];
    entry->mPokemonId = pokemonId;
    entry->mGuardState = value;
    entry->mUnused08 = extraValue;
}

void CaptureData::AddPokemonWrapper(s32 pokemonId, s32 value) {
    AddPokemon(pokemonId, 0, value, 0);
}
