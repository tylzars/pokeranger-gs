#include "main/code_0205ea50.h"
#include "Graphics/LargeBmpMap.h"
#include "game_files.h"

PokePortTable gPokePortTable;

void PokePortTable::Unload() {
    mFile.Unload();
}

void PokePortTable::Load() {
    gBinaryFileLoadManage->Load(&mFile, FILE_POKE_PORT_TABLE, 0, 0);
}

struct PokePortRow *PokePortTable::GetEntry(u16 pokePortId) {
    return (struct PokePortRow *) mFile.GetRow(pokePortId);
}
