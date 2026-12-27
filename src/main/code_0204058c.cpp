#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_02000b98.h"
#include "main/code_02009e6c.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "code_02079d64.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "unk_virtuals.h"

BOOL CMapPlacementDataLayerEventRect::LoadData(u8 *data) {
    s32 i;
    s32 entryCount;

    MI_CpuCopy8(data, &entryCount, 4);
    data += 4;
    mEntries = (struct MapEventRectPlacement *) AllocMemory(entryCount * 0xa, 4);
    i = 0;
    mEntryCount = entryCount;
    for (; i < entryCount; data += 0xa, i++) {
        MI_CpuCopy8(data, &mEntries[i].mX, 2);
        MI_CpuCopy8(data + 2, &mEntries[i].mY, 2);
        MI_CpuCopy8(data + 4, &mEntries[i].mWidth, 2);
        MI_CpuCopy8(data + 6, &mEntries[i].mHeight, 2);
        MI_CpuCopy8(data + 8, &mEntries[i].mScriptNumber, 2);
    }
    return TRUE;
}

void CMapPlacementDataLayerEventRect::Release() {
    void *entries;

    entries = mEntries;
    if (entries != NULL) {
        FreeMemory(entries);
        mEntries = NULL;
    }
    mEntryCount = 0;
}
