#include "main/code_0205ea50.h"
#include "main/code_02013b3c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "code_02068e10.h"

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
