#include "main/code_0205ea50.h"
#include "Graphics/LargeBmpMap.h"

TargetObjectParamTable gTargetObjectParamTable;

void TargetObjectParamTable::NopTargetObjectParamTable() {}

void TargetObjectParamTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

struct TargetObjectParam *TargetObjectParamTable::GetEntry(s32 index) {
    return (struct TargetObjectParam *) mFile.GetRow(index);
}
