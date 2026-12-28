#include "main/code_0205ea50.h"
#include "main/code_02013b3c.h"

PartyNpcParamTable gPartyNpcParamTable;

void PartyNpcParamTable::NopPartyNpcParamTable() {}

void PartyNpcParamTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

PartyNpcParam *PartyNpcParamTable::GetEntry(s32 partyNpcId) {
    return (PartyNpcParam *) mFile.GetRow(partyNpcId);
}
