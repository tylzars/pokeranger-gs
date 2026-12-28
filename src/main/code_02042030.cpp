#include "unk_plain_types.h"
#include "main/code_02041f14.h"
#include "main/code_02001de8.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408_types.h"
#include "code_02068e10.h"
#include "screen_data_unpack.h"

void PokemonSkillTable::NopPokemonSkillTable() {}

void PokemonSkillTable::Unload() {
    mFile.Unload();
}

void PokemonSkillTable::Load() {
    gBinaryFileLoadManage->Load(&mFile, 0x1abf, NULL, 0);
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
