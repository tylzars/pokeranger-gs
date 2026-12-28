#include "main/code_0205ea50.h"
#include "main/code_02013b3c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "code_02068e10.h"

MultiPartnerTable gMultiPartnerTable;

void MultiPartnerTable::NopMultiPartnerTable() {}

void MultiPartnerTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

struct MultiPartnerParam *MultiPartnerTable::GetEntry(s32 index) {
    return (struct MultiPartnerParam *) mFile.GetRow(index);
}

s32 MultiPartnerTable::FindIndex(s32 pokemonId) {
    s32 result;
    s32 row;

    result = -1;
    for (row = 0; row < mFile.GetRowCount(); row++) {
        if (pokemonId == GetEntry(row)->mPokemonId) {
            result = row;
            break;
        }
    }
    return result;
}
