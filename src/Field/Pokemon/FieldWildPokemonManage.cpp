#include "Field/Pokemon/FieldWildPokemonManage.h"
#include "Actor/SkillEffectRecord.h"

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
