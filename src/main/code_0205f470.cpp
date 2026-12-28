#include "main/code_0205ea50.h"
#include "main/code_02013b3c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "code_02068e10.h"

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
