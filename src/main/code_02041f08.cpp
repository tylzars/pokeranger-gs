#include "ov003/code_020edb9c.h"
#include "unk_plain_types.h"
#include "main/code_02041f08.h"
#include "main/code_02001de8.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"

void CapturePokemonTable::Init() {
    mUnused00 = 0;
}

void CapturePokemonTable::Load(s32 unused) {
    gBinaryFileLoadManage->Load(&mFile, 0x1abe, NULL, 0);
}

void CapturePokemonTable::Unload() {
    mFile.Unload();
}

struct CapturePokemonParam *CapturePokemonTable::GetEntry(s32 pokemonId) {
    return (struct CapturePokemonParam *) mFile.GetRow(pokemonId);
}

CapturePokemonTable::~CapturePokemonTable() {}

s32 FindPokemonSkillIndex(s32 pokemonId, s32 numberOverride) {
    struct PokeParam *pokemon;
    s32 number;
    s32 group;
    s32 key;
    u16 index;
    struct PokemonSkillParam *entry;
    s32 entryGroup;
    s32 entryKey;

    pokemon = gPokeParamTable.GetEntry(pokemonId);
    number = pokemon->mSkillNumber;
    group = pokemon->mAssistKind;
    if (numberOverride != 0) {
        number = numberOverride;
    }
    key = number + gCapturePokemonTable.GetEntry(pokemonId)->mSkillKeyTens * 0xa;
    index = 0;
    if (gPokemonSkillTable.mFile.GetRowCount() > 0) {
        do {
            entry = gPokemonSkillTable.GetEntry(index);
            entryGroup = entry->mAssistKind;
            if (group == entryGroup) {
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

CapturePokemonTable gCapturePokemonTable;
