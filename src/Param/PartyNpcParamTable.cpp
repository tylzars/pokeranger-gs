#include "main/code_0205ea50.h"
#include "Graphics/LargeBmpMap.h"

PartyNpcParamTable gPartyNpcParamTable;

void PartyNpcParamTable::NopPartyNpcParamTable() {}

void PartyNpcParamTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

PartyNpcParam *PartyNpcParamTable::GetEntry(s32 partyNpcId) {
    return (PartyNpcParam *) mFile.GetRow(partyNpcId);
}
