#include "ov004/oam_buffers.h"
#include "ov004/obj_char_ranges.h"
#include "ov004/pointer_stack.h"
#include "ov004/exp_heap.h"
#include "types.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "code_020792f0.h"

struct ObjCharRanges *gObjCharRanges;

void InitObjCharRanges(void) {
    s32 screen;

    gObjCharRanges = AllocZeroedExpHeapBlock((2 * sizeof(ObjCharRanges)), 4);
    for (screen = 0; screen < 2; screen++) {
        gObjCharRanges[screen].mFreeRanges =
            CreateFilledPointerStack(0x20, &gObjCharRanges[screen], sizeof(ObjCharRange));
        gObjCharRanges[screen].mList = CreateNodeList();
        gObjCharRanges[screen].mListStart.mStart = OBJ_CHAR_RANGE_FIRST_UNIT;
        gObjCharRanges[screen].mListEnd.mStart = OBJ_CHAR_RANGE_END_UNIT;
        AddNodeToListFront(gObjCharRanges[screen].mList, &gObjCharRanges[screen].mListStart);
        AddNodeToListBack(gObjCharRanges[screen].mList, &gObjCharRanges[screen].mListEnd);
    }
}

ObjCharRange *CreateObjCharRange(s32 screen, s32 charCount, s32 fromFront, s32 *outStart) {
    ObjCharRange *range;
    ObjCharRange *node;
    ObjCharRange *neighbor;
    ObjCharRanges *ranges;
    s32 start;
    u32 savedIrqMask;
    s32 unitCount;

    range = (ObjCharRange *) PopPointerStack(gObjCharRanges[screen].mFreeRanges);
    unitCount = (charCount + 3 & ~3) >> 2;
    range->mLength = unitCount;
    savedIrqMask = OS_DisableIrqMask(1);
    if (fromFront != 0) {
        ranges = gObjCharRanges;
        node = &ranges[screen].mListStart;
        if (node != &ranges[screen].mListEnd) {
            do {
                neighbor = node->mNext;
                start = node->mStart + node->mLength;
                if (start + unitCount <= neighbor->mStart) {
                    range->mStart = start;
                    AddNodeBefore(neighbor, range);
                    break;
                }
                node = neighbor;
            } while (node != &ranges[screen].mListEnd);
        }
        if (node == &gObjCharRanges[screen].mListEnd) {
            OS_Terminate();
        }
    } else {
        ranges = gObjCharRanges;
        node = &ranges[screen].mListEnd;
        if (node != &ranges[screen].mListStart) {
            do {
                neighbor = node->mPrev;
                start = node->mStart - unitCount;
                if (start >= neighbor->mStart + neighbor->mLength) {
                    range->mStart = start;
                    AddNodeBefore(node, range);
                    break;
                }
                node = neighbor;
            } while (node != &ranges[screen].mListStart);
        }
        if (node == &gObjCharRanges[screen].mListStart) {
            OS_Terminate();
        }
    }
    *outStart = range->mStart;
    OS_EnableIrqMask(savedIrqMask);
    return range;
}

void DeleteObjCharRange(ObjCharRange *range) {
    ObjCharRanges *ranges;
    s32 screen = 0;

    RemoveNodeFromList(range);
    ranges = gObjCharRanges;
    if ((u32) range >= (u32) ranges + sizeof(ObjCharRanges)) {
        screen = 1;
    }
    PushPointerStack(ranges[screen].mFreeRanges, range);
}
