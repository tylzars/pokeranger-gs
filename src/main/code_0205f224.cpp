#include "main/code_0205ea50.h"
#include "main/code_02013b3c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "code_02068e10.h"

u8 gStationedParamDataManage[4];
PokeParamTable gPokeParamTable;

void PokeParamTable::NopPokeParamTable() {}

void PokeParamTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

PokeParam *PokeParamTable::GetEntry(s32 pokemonId) {
    return (PokeParam *) mFile.GetRow(pokemonId);
}
