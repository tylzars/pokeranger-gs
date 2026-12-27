#include "unk_plain_types.h"
#include "main/code_020646d4.h"
#include "code_02078944.h"
#include "code_0208dcd8.h"
#include "code_02090620.h"
#include "code_02090988.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0202b3ec.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "main/code_020667e0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "main/code_02053fac.h"
#include "types.h"
#include "main/data_020a96b0.h"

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
