#include "ov004/code_02290c0c.h"
#include "code_02079d64.h"
#include "code_0208cacc.h"
#include "code_02090f90.h"
#include "ov004/exp_heap.h"

void *_Z19func_ov004_022975e8ji(u32 size, s32 alignment);
extern struct ApStore *gApStore;
BOOL func_ov004_022744ac(struct ApStore *a0, s32 *a1, void *a2);

void WriteApEntryToNvram(s32 entryIndex) {
    u32 setType = gApStore->mPages[entryIndex].mEntry.mSetType;
    u32 entryBit = 1 << entryIndex;
    BOOL stateBitSet = FALSE;
    s32 entryFlags[4];
    void *workBuffer;
    ApStore *store;
    s32 slotIndex;
    MI_CpuFill8(entryFlags, 0, sizeof(entryFlags));
    entryFlags[entryIndex] = 1;
    if (entryIndex <= 2) {
        store = gApStore;
        if ((store->mPages[0].mEntry.mEntrySetBits & entryBit) != 0) {
            stateBitSet = TRUE;
        }
        if (setType == AP_SET_TYPE_EMPTY && stateBitSet != FALSE) {
            store->mPages[0].mEntry.mEntrySetBits = store->mPages[0].mEntry.mEntrySetBits & ~entryBit;
            gApStore->mPages[1].mEntry.mEntrySetBits = gApStore->mPages[1].mEntry.mEntrySetBits & ~entryBit;
            entryFlags[1] = 1;
            entryFlags[0] = 1;
        } else if (setType != AP_SET_TYPE_EMPTY && stateBitSet == FALSE) {
            store->mPages[0].mEntry.mEntrySetBits = store->mPages[0].mEntry.mEntrySetBits | entryBit;
            gApStore->mPages[1].mEntry.mEntrySetBits = gApStore->mPages[1].mEntry.mEntrySetBits | entryBit;
            entryFlags[1] = 1;
            entryFlags[0] = 1;
        }
    }
    for (slotIndex = 0; slotIndex < 4; slotIndex++) {
        if (entryFlags[slotIndex] != 0) {
            gApStore->mPages[slotIndex].mCrc =
                MATH_CalcCRC16(&gApStore->mWorkCopy.mCrcTable, gApStore->mPages[slotIndex].mEntry.mIspId, 0xfe);
        }
    }
    workBuffer = _Z19func_ov004_022975e8ji(0x100, HEAP_ALIGN_CACHE_LINE);
    func_ov004_022744ac(gApStore, entryFlags, workBuffer);
    FreeExpHeapBlockAndClearPointer(&workBuffer);
}

void ParseAddressText(const char *input, u8 *output) {
    u8 group[4];
    s32 groupIndex;
    s32 charIndex;
    u8 *cursor;
    MI_CpuFill8(group, 0, 4);
    for (groupIndex = 0; groupIndex < 4; groupIndex++) {
        MI_CpuCopy8(input + groupIndex * 3, group, 3);
        charIndex = 0;
        cursor = group;
        for (; charIndex < 3; charIndex++) {
            if (*cursor != 0) {
                break;
            }
            *cursor = ' ';
            cursor++;
        }
        output[groupIndex] = StrtolBase10(group);
    }
}

s32 ParseHexDigit(u32 value) {
    if (value <= '9') {
        return value - '0';
    }
    if (value <= 'F') {
        return value - '7';
    }
    return value - 'W';
}
