#include "ov004/edit_keyboard_create.h"
#include "ov004/selection_objects.h"
#include "ov004/nce_oam.h"
#include "ov004/exp_heap.h"
#include "types.h"

const u8 gSelectionPairImages[6][2] = {{0xa, 0xb}, {4, 5}, {2, 3}, {0xc, 0xd}, {0xe5, 0}, {0x26, 0}};
OamRange **gSelectionObjects;

void InitSelectionObjects(void) {
    gSelectionObjects = AllocZeroedExpHeapBlock(0x10, 4);
}

void ReleaseSelectionObjects(void) {
    ReleaseSelectionObjectSlots();
    FreeExpHeapBlockAndClearPointer(&gSelectionObjects);
}

void PlaceSelectionPair(s32 pairIndex, s32 leftX, s32 rightX, s32 yPos) {
    s32 i;
    const u8 *imageIds;

    ReleaseSelectionObjectSlots();
    imageIds = gSelectionPairImages[pairIndex];
    for (i = 0; i < 2; i++) {
        gSelectionObjects[i] = CreateOamRangeFromNceImage(0, *imageIds++, 1);
        SetOamRangePriority(gSelectionObjects[i], OAM_RANGE_ALL_ENTRIES, 1);
    }
    SetOamRangePosition(gSelectionObjects[0], OAM_RANGE_ALL_ENTRIES, leftX, yPos);
    SetOamRangePosition(gSelectionObjects[1], OAM_RANGE_ALL_ENTRIES, rightX, yPos);
}

void PlaceSelectionCorners(s32 left, s32 right, s32 top, s32 bottom) {
    s32 rightX;
    s32 topY;
    s32 bottomY;
    s32 imageIndex;
    s32 slot;
    s32 screen;

    rightX = right;
    topY = top;
    bottomY = bottom;
    imageIndex = 6;
    ReleaseSelectionObjectSlots();
    slot = 0;
    screen = 0;
    do {
        gSelectionObjects[slot] = CreateOamRangeFromNceImage(screen, imageIndex, 1);
        SetOamRangePriority(gSelectionObjects[slot], OAM_RANGE_ALL_ENTRIES, 1);
        slot++;
        imageIndex++;
    } while (slot < 4);
    SetOamRangePosition(gSelectionObjects[0], OAM_RANGE_ALL_ENTRIES, left, topY);
    SetOamRangePosition(gSelectionObjects[1], OAM_RANGE_ALL_ENTRIES, rightX, topY);
    SetOamRangePosition(gSelectionObjects[2], OAM_RANGE_ALL_ENTRIES, left, bottomY);
    SetOamRangePosition(gSelectionObjects[3], OAM_RANGE_ALL_ENTRIES, rightX, bottomY);
}

void ReleaseSelectionObjectSlots(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (gSelectionObjects[i] != NULL) {
            DeleteOamRange(gSelectionObjects[i]);
            gSelectionObjects[i] = NULL;
        }
    }
}
