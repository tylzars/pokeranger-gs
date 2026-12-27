#include "main/code_0205ea50.h"
#include "main/code_0205f88c.h"

PokePortTable gPokePortTable;

void PokePortTable::Unload() {
    mFile.Unload();
}

void PokePortTable::Load() {
    gBinaryFileLoadManage->Load(&mFile, 0x2539, 0, 0);
}

struct PokePortRow *PokePortTable::GetEntry(u16 pokePortId) {
    return (struct PokePortRow *) mFile.GetRow(pokePortId);
}
