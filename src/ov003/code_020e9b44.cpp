#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_020096fc.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/oam_entry.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"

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
