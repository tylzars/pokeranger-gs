#include "Param/CapturePokemonTable.h"
#include "System/BinaryFileLoadManage.h"
#include "game_files.h"

void PokemonSkillTable::NopPokemonSkillTable() {}

void PokemonSkillTable::Unload() {
    mFile.Unload();
}

void PokemonSkillTable::Load() {
    gBinaryFileLoadManage->Load(&mFile, FILE_POKEMON_SKILL_TABLE, NULL, 0);
}

struct PokemonSkillParam *PokemonSkillTable::GetEntry(s32 index) {
    return (struct PokemonSkillParam *) mFile.GetRow(index);
}

struct PokemonSkillParam *PokemonSkillTable::FindEntry(s32 group, s32 key) {
    u16 index;
    struct PokemonSkillParam *entry;
    s32 entryGroup;
    s32 entryKey;

    index = 0;
    if (mFile.GetRowCount() > 0) {
        do {
            entry = GetEntry(index);
            entryGroup = entry->mAssistKind;
            if (group == entryGroup) {
                entryKey = entry->mLevel;
                if (key == entryKey) {
                    return entry;
                }
            }
            index++;
        } while (mFile.GetRowCount() > index);
    }
    return NULL;
}

PokemonSkillTable gPokemonSkillTable;
