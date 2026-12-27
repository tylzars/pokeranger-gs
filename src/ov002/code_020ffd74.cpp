#include "unk_plain_types.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_02020bd4.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "main/code_02055f40.h"
#include "ov002/code_020f6224.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"

CFieldWildPokemonManage gFieldWildPokemonManage;

void CFieldWildPokemonManage::Draw() {
    u32 slot;
    CFieldWildPokemon *pokemon;

    CFieldActorManage::Draw();
    if (!mActors) {
        return;
    }
    slot = 0;
    for (; slot < mCapacity; slot++) {
        pokemon = (CFieldWildPokemon *) mActors[slot];
        if (pokemon && pokemon->mEnabled != 0) {
            pokemon->mSkill.Draw();
        }
    }
}
