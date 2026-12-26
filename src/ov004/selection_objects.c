#include "ov004/selection_objects.h"
#include "ov004/code_0227e120.h"
#include "types.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0227db34.h"
#include "code_02075988.h"
#include "code_020757a8.h"

void *AllocZeroedExpHeapBlock(u32 size, s32 alignment);
extern OamRange **gSelectionObjects;

void InitSelectionObjects(void) {
    gSelectionObjects = AllocZeroedExpHeapBlock(0x10, 4);
}

OamRange **gSelectionObjects;

void ReleaseSelectionObjectSlots(void);

void *AllocZeroedExpHeapBlock(u32 a0, s32 a1);
void DeleteOamRange(OamRange *a0);
void SetOamRangePosition(OamRange *a0, s32 a1, u32 a2, u32 a3);
void SetOamRangePriority(OamRange *a0, s32 a1, u32 a2);
u32 GetMode(void);

const u8 gSelectionPairImages[6][2] = {{0xa, 0xb}, {4, 5}, {2, 3}, {0xc, 0xd}, {0xe5, 0}, {0x26, 0}};

void ReleaseSelectionObjects(void) {
    ReleaseSelectionObjectSlots();
    FreeExpHeapBlockAndClearPointer(&gSelectionObjects);
}

void PlaceSelectionPair(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i;

    ReleaseSelectionObjectSlots();
    for (i = 0; i < 2; i++) {
        gSelectionObjects[i] = CreateOamRangeFromNceImage(0, gSelectionPairImages[a0][i], 1);
        SetOamRangePriority(gSelectionObjects[i], -1, 1);
    }
    SetOamRangePosition(gSelectionObjects[0], -1, a1, a3);
    SetOamRangePosition(gSelectionObjects[1], -1, a2, a3);
}

void PlaceSelectionCorners(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 j = 6;
    s32 i;

    ReleaseSelectionObjectSlots();
    for (i = 0; i < 4; i++, j++) {
        gSelectionObjects[i] = CreateOamRangeFromNceImage(0, j, 1);
        SetOamRangePriority(gSelectionObjects[i], -1, 1);
    }
    SetOamRangePosition(gSelectionObjects[0], -1, a0, a2);
    SetOamRangePosition(gSelectionObjects[1], -1, a1, a2);
    SetOamRangePosition(gSelectionObjects[2], -1, a0, a3);
    SetOamRangePosition(gSelectionObjects[3], -1, a1, a3);
}

void ReleaseSelectionObjectSlots(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (gSelectionObjects[i] != 0) {
            DeleteOamRange(gSelectionObjects[i]);
            gSelectionObjects[i] = 0;
        }
    }
}
