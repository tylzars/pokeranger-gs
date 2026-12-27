#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020218b4.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_02028e3c.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "ov003/code_02119bf8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"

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
