#include "main/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/edit.h"
#include "ov004/oam_buffers.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_0227f660.h"
#include "ov004/nce_oam.h"
#include "ov004/pointer_stack.h"
#include "ov004/exp_heap.h"
#include "types.h"
#include "code_02079c48.h"
#include "mi_memory.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "code_020680f0.h"
#include "code_020792f0.h"

extern "C" {

void InitOamRanges(void) {
    s32 bufferIndex;

    gOamRanges = (OamRanges *) AllocZeroedExpHeapBlock((2 * sizeof(OamRanges)), 4);
    for (bufferIndex = 0; bufferIndex < 2; bufferIndex++) {
        gOamRanges[bufferIndex].mFreeRanges =
            CreateFilledPointerStack(0x20, &gOamRanges[bufferIndex], sizeof(OamRange));
        gOamRanges[bufferIndex].mNodeList = CreateNodeList();
        gOamRanges[bufferIndex].mListStart.mEntries = GetOamBufferEntry(bufferIndex, OAM_RANGE_FIRST_ENTRY);
        gOamRanges[bufferIndex].mListEnd.mEntries = GetOamBufferEntry(bufferIndex, OAM_BUFFER_LAST_ENTRY) + 1;
        AddNodeToListFront(gOamRanges[bufferIndex].mNodeList, &gOamRanges[bufferIndex].mListStart);
        AddNodeToListBack(gOamRanges[bufferIndex].mNodeList, &gOamRanges[bufferIndex].mListEnd);
    }
}

OamRanges *gOamRanges;

void ReleaseOamRanges(void) {
    s32 index;

    for (index = 0; index < 2; index++) {
        DeleteNodeList(gOamRanges[index].mNodeList);
        DeletePointerStack(gOamRanges[index].mFreeRanges);
    }
    FreeExpHeapBlockAndClearPointer(&gOamRanges);
}

OamRange *CreateOamRange(u32 screen, s32 entryCount, s32 fromFront) {
    OamRange *range = (OamRange *) PopPointerStack(gOamRanges[screen].mFreeRanges);
    OamRange *node;
    u32 savedIrqMask = OS_DisableIrqMask(0x1u);

    if (fromFront != 0) {
        for (node = &gOamRanges[screen].mListStart; node != &gOamRanges[screen].mListEnd; node = node->mNext) {
            OamRange *neighbor = node->mNext;
            OamEntry *start = node->mEntries + node->mEntryCount;

            if (start + entryCount <= neighbor->mEntries) {
                range->mEntries = start;
                AddNodeBefore(neighbor, range);
                break;
            }
        }
        if (node == &gOamRanges[screen].mListEnd) {
            OS_Terminate();
        }
    } else {
        for (node = &gOamRanges[screen].mListEnd; node != &gOamRanges[screen].mListStart; node = node->mPrev) {
            OamRange *neighbor = node->mPrev;
            OamEntry *start = node->mEntries - entryCount;

            if (start >= neighbor->mEntries + neighbor->mEntryCount) {
                range->mEntries = start;
                AddNodeBefore(node, range);
                break;
            }
        }
        if (node == &gOamRanges[screen].mListStart) {
            OS_Terminate();
        }
    }
    OS_EnableIrqMask(savedIrqMask);
    range->mEntryCount = entryCount;
    return range;
}

void DeleteOamRange(OamRange *range) {
    s32 screen;
    OamEntry *entries;
    s32 entryIndex;

    screen = 0;
    entries = range->mEntries;
    for (entryIndex = 0; entryIndex < range->mEntryCount; entryIndex++) {
        entries->mAttr01 = (entries->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
        entries++;
    }
    RemoveNodeFromList(range);
    if (range >= gOamRanges[1].mRanges) {
        screen = 1;
    }
    PushPointerStack(gOamRanges[screen].mFreeRanges, range);
}

OamEntry *GetOamRangeEntry(OamRange *range, int index) {
    return &range->mEntries[index];
}

u8 GetOamRangeEntryCount(OamRange *range) {
    return range->mEntryCount;
}

static inline u32 SetOamRangeEffect_inline(u32 attr01, u32 effect) {
    attr01 &= OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
    return attr01 | effect;
}

void SetOamRangeEffect(OamRange *range, s32 index, u32 effect, u32 affineIndex) {
    OamEntry *entries = range->mEntries;
    s32 entryIndex;

    if (index >= 0) {
        if (effect != OAM_ENTRY_EFFECT_AFFINE && effect != OAM_ENTRY_EFFECT_AFFINE_BOTH_BITS) {
            entries[index].mAttr01 = SetOamRangeEffect_inline(entries[index].mAttr01, effect);
        } else {
            entries[index].mAttr01 = SetOamRangeEffect_inline(entries[index].mAttr01, effect) | (affineIndex << 25);
        }
    } else {
        for (entryIndex = 0; entryIndex < range->mEntryCount; entryIndex++) {
            if (effect != OAM_ENTRY_EFFECT_AFFINE && effect != OAM_ENTRY_EFFECT_AFFINE_BOTH_BITS) {
                entries[entryIndex].mAttr01 = SetOamRangeEffect_inline(entries[entryIndex].mAttr01, effect);
            } else {
                entries[entryIndex].mAttr01 =
                    SetOamRangeEffect_inline(entries[entryIndex].mAttr01, effect) | (affineIndex << 25);
            }
        }
    }
}

void SetOamRangeMode(OamRange *range, s32 index, u32 mode, u32 palette) {
    OamEntry *entries = range->mEntries;
    s32 entryIndex;

    if (index >= 0) {
        entries[index].mAttr01 = (entries[index].mAttr01 & OAM_ENTRY_NOT_MODE_MASK) | (mode << 10);
        entries[index].mAttr2 = (entries[index].mAttr2 & OAM_ENTRY_NOT_PALETTE_MASK) | (palette << 12);
    } else {
        for (entryIndex = 0; entryIndex < range->mEntryCount; entryIndex++) {
            entries[entryIndex].mAttr01 = (entries[entryIndex].mAttr01 & OAM_ENTRY_NOT_MODE_MASK) | (mode << 10);
            entries[entryIndex].mAttr2 = (entries[entryIndex].mAttr2 & OAM_ENTRY_NOT_PALETTE_MASK) | (palette << 12);
        }
    }
}

void SetOamRangePosition(OamRange *range, s32 index, u32 xPos, u32 yPos) {
    OamEntry *entries = range->mEntries;
    s32 entryIndex;

    if (index >= 0) {
        SetOamPosition(&entries[index], xPos, yPos);
    } else {
        s32 firstX;
        s32 firstY;
        s32 deltaX;
        s32 deltaY;

        GetOamPosition(&entries[0], (u32 *) &firstX, (u32 *) &firstY);
        deltaX = xPos - firstX;
        deltaY = yPos - firstY;
        SetOamPosition(&entries[0], xPos, yPos);
        for (entryIndex = 1; entryIndex < range->mEntryCount; entryIndex++) {
            s32 entryX;
            s32 entryY;

            GetOamPosition(&entries[entryIndex], (u32 *) &entryX, (u32 *) &entryY);
            SetOamPosition(&entries[entryIndex], entryX + deltaX, entryY + deltaY);
        }
    }
}

void SetOamRangePriority(OamRange *range, s32 index, u32 priority) {
    OamEntry *entries = range->mEntries;
    s32 entryIndex;

    if (index >= 0) {
        entries[index].mAttr2 = (entries[index].mAttr2 & OAM_ENTRY_NOT_PRIORITY_MASK) | (priority << 10);
    } else {
        for (entryIndex = 0; entryIndex < range->mEntryCount; entryIndex++) {
            entries[entryIndex].mAttr2 = (entries[entryIndex].mAttr2 & OAM_ENTRY_NOT_PRIORITY_MASK) | (priority << 10);
        }
    }
}

NceImage *gNceFiles[2];

void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos) {
    OamEntry *entries;

    entries = range->mEntries;
    *xPos = (entries[index].mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 0x10;
    *yPos = entries[index].mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

void LoadNceFile(u32 slot, const u8 *path) {
    u32 size;

    gNceFiles[slot] = (NceImage *) LoadFile(path, &size, 4);
}

void FreeNceFile(u32 slot) {
    DeleteLoadedFile(gNceFiles[slot]);
    gNceFiles[slot] = NULL;
}

void CopyNceImageToOamEntries(u32 slot, u32 imageIndex, OamEntry *destination) {
    NceImage *file;
    struct NceOamEntry *source;
    s32 i;
    s32 entryCount;
    u8 buffer[8];

    file = gNceFiles[slot];
    entryCount = file[imageIndex].mEntryCount;
    source = OFFSET_PTR(struct NceOamEntry, file, file[imageIndex].mEntriesOffset);
    MIi_CpuClear32(0, buffer, 8);
    for (i = 0; i < entryCount; i++) {
        MIi_CpuCopy16(source, buffer, 6);
        MIi_CpuCopy32(buffer, &destination[i], 8);
        source++;
    }
}

OamEntry *CreateOamEntryFromNceImage(s32 screen, s32 imageIndex) {
    OamEntry *entry;

    entry = CreateOamEntry(screen);
    CopyNceImageToOamEntries(screen, imageIndex, entry);
    return entry;
}

OamRange *CreateOamRangeFromNceImage(u32 screen, u32 imageIndex, s32 fromFront) {
    OamRange *range = CreateOamRange(screen, gNceFiles[screen][imageIndex].mEntryCount, fromFront);

    CopyNceImageToOamEntries(screen, imageIndex, GetOamRangeEntry(range, 0));
    return range;
}
}
