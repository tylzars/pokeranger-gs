#include "main/code_0205ea50.h"
#include "Graphics/LargeBmpMap.h"

BrowserNameOrderTable gBrowserNameOrderTable;

void BrowserNameOrderTable::Unload() {
    mFile.Unload();
}

void BrowserNameOrderTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

struct BrowserNameOrderRow *BrowserNameOrderTable::GetEntry(s32 index) {
    return (struct BrowserNameOrderRow *) mFile.GetRow(index);
}
