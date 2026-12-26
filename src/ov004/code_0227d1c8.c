#include "main/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/oam_buffers.h"
#include "ov004/nce_oam.h"
#include "ov004/exp_heap.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "code_020724c8.h"

const u8 gAnimatedIconPalettes[3] = {0xe, 4, 5};
AnimatedIcon *gAnimatedIcon;

void CreateAnimatedIcon(int index) {
    AnimatedIcon *object;
    OamEntry *innerObject;

    object = AllocZeroedExpHeapBlock(sizeof(AnimatedIcon), 4);
    gAnimatedIcon = object;
    object->mPaletteIndex = index;
    gAnimatedIcon->mOamEntry = CreateOamEntryFromNceImage(0, 0x47);
    innerObject = gAnimatedIcon->mOamEntry;
    innerObject->mAttr2 = (innerObject->mAttr2 & ~0xc00) | 0x400;
    innerObject = gAnimatedIcon->mOamEntry;
    innerObject->mAttr01 = innerObject->mAttr01 & ~0xc00;
    innerObject->mAttr2 = (innerObject->mAttr2 & ~0xf000) | (gAnimatedIconPalettes[index] << 12);
    innerObject = gAnimatedIcon->mOamEntry;
    innerObject->mAttr01 = (0xe6 << 16) | ((innerObject->mAttr01 & 0xfe00ff00) | 0x8b);
    gAnimatedIcon->mTask = AddTask(TASK_LIST_VBLANK, AdvanceAnimatedIcon, NULL, 0x78);
}

void ReleaseAnimatedIcon(void) {
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gAnimatedIcon->mTask);
    DeleteOamEntry(gAnimatedIcon->mOamEntry);
    FreeExpHeapBlockAndClearPointer(&gAnimatedIcon);
}

void AdvanceAnimatedIcon(TaskEntry *task, void *arg) {
    AnimatedIcon *object;
    OamEntry *innerObject;
    u32 imageOrPalette;

    gAnimatedIcon->mStepFrames = FX_ModS32(gAnimatedIcon->mStepFrames + 1, 0x28);
    imageOrPalette = FX_DivS32(gAnimatedIcon->mStepFrames, 5) + 0x47;
    CopyNceImageToOamEntries(0, imageOrPalette, gAnimatedIcon->mOamEntry);
    innerObject = gAnimatedIcon->mOamEntry;
    innerObject->mAttr2 = (innerObject->mAttr2 & ~0xc00) | 0x400;
    object = gAnimatedIcon;
    imageOrPalette = gAnimatedIconPalettes[object->mPaletteIndex];
    innerObject = object->mOamEntry;
    innerObject->mAttr01 = innerObject->mAttr01 & ~0xc00;
    innerObject->mAttr2 = (innerObject->mAttr2 & ~0xf000) | (imageOrPalette << 12);
    innerObject = gAnimatedIcon->mOamEntry;
    innerObject->mAttr01 = (0xe6 << 16) | ((innerObject->mAttr01 & 0xfe00ff00) | 0x8b);
}
