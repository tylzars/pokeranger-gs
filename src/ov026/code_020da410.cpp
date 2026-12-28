#include "ov026/code_020d98fc.h"
#include "main/code_020023ac.h"

PartnerListTable gPartnerListTable;

void PartnerListTable::NopPartnerListTable() {}

void PartnerListTable::Unload() {
    mRows.Unload();
}

void PartnerListTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

struct PartnerListRow *PartnerListTable::GetEntry(s32 index) {
    return (struct PartnerListRow *) ((CCsv2BinData *) this)->GetRow(index);
}
