#include "main/code_0205ea50.h"
#include "Graphics/LargeBmpMap.h"

BrowserTable gBrowserTable;

void BrowserTable::NopBrowserTable() {}

void BrowserTable::Unload() {
    mFile.Unload();
}

void BrowserTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

BrowserRow *BrowserTable::GetEntry(s32 index) {
    return (BrowserRow *) mFile.GetRow(index);
}
