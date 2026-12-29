#include "Capture/CaptureCommandManage.h"
#include "Capture/CaptureBuffers.h"
#include "Capture/Assist/CapturePartyAssist.h"

s32 FindAssistSkillIndex(s32 pokemonId, s32 numberOverride) {
    struct PokeParam *pokemon;
    s32 assistKind;
    s32 number;
    s32 key;
    u16 index;
    struct PokemonSkillParam *entry;
    s32 entryKind;
    s32 entryKey;

    pokemon = gPokeParamTable.GetEntry(pokemonId);
    assistKind = pokemon->mAssistKind;
    if (!gCurrentCaptureContext->IsSinglePlay() && assistKind == POKE_ASSIST_RECOVER) {
        assistKind = 3;
    }
    number = pokemon->mSkillNumber;
    if (numberOverride != 0) {
        number = numberOverride;
    }
    key = number + gCapturePokemonTable.GetEntry(pokemonId)->mSkillKeyTens * 0xa;
    index = 0;
    if (gPokemonSkillTable.mFile.GetRowCount() > 0) {
        do {
            entry = gPokemonSkillTable.GetEntry(index);
            entryKind = entry->mAssistKind;
            if (assistKind == entryKind) {
                entryKey = entry->mLevel;
                if (key == entryKey) {
                    return index;
                }
            }
            index++;
        } while (gPokemonSkillTable.mFile.GetRowCount() > index);
    }
    return 0;
}

CapturePartyAssist::CapturePartyAssist() {
    mBoostFlags = 0;
    mSkill = NULL;
    mScriptBlock = NULL;
    mUnusedF0 = 0;
}

CapturePartyAssist::~CapturePartyAssist() {
    Release();
}

void CapturePartyAssist::Init(CCapturePlayer *player, CPokemonSkill *skill) {
    Release();
    mBoostFlags = 0;
    mActorDataManage.Init(0xa);
    mPlayer = player;
    mExitEffect.mUsesFixedSortKey = TRUE;
    mExitEffect.mFixedSortKey = 0x849;
    mSkill = skill;
    skill->Init(0x10, &mActorDataManage);
    mScriptBlock = NULL;
    mScriptRunner.Init(mScriptStack, 0x20);
    mEntryActor = NULL;
    mShowsEntryActor = FALSE;
    mIsPartnerAssist = FALSE;
    mActStep = CAPTURE_PARTY_ASSIST_ACT_WAIT;
}
