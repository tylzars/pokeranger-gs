#include "unk_plain_types.h"
#include "main/code_020646d4.h"
#include "main/code_0202b3ec.h"

MultiQuestResult gMultiQuestResult;

void MultiQuestResult::Reset() {

    mQuestId = -1;
    mQuestState = MULTI_QUEST_STATE_NONE;
    for (u32 i = 0; i < 9; i++) {
        mPartnerPokemonIds[i] = -1;
    }
    mPoints = 0;
    mIsParent = FALSE;
}

BOOL MultiQuestResult::AddPartnerPokemonId(s32 pokemonId) {
    u32 i;

    for (i = 0; i < 9; i++) {
        if (mPartnerPokemonIds[i] < 0) {
            mPartnerPokemonIds[i] = pokemonId;
            return TRUE;
        }
    }
    return FALSE;
}
