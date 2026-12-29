#include "Field/Map/MapPlacementDataLayerEventRect.h"
#include "System/NitroStartUp.h"
#include "cpu_byte_fill_copy.h"
#include "main/alloc_memory.h"

BOOL CMapPlacementDataLayerEventRect::LoadData(u8 *data) {
    s32 i;
    s32 entryCount;

    MI_CpuCopy8(data, &entryCount, 4);
    data += 4;
    mEntries = (struct MapEventRectPlacement *) AllocMemory(entryCount * sizeof(*mEntries), 4);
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
