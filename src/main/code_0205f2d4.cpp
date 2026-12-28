#include "main/code_0205ea50.h"
#include "main/code_02013b3c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "code_02068e10.h"

PartyNpcParamTable gPartyNpcParamTable;

void PartyNpcParamTable::NopPartyNpcParamTable() {}

void PartyNpcParamTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

PartyNpcParam *PartyNpcParamTable::GetEntry(s32 partyNpcId) {
    return (PartyNpcParam *) mFile.GetRow(partyNpcId);
}
