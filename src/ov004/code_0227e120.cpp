#include "main/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227e120.h"
#include "ov004/exp_heap.h"
#include "ov004/oam_buffers.h"
#include "ov004/nce_oam.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "types.h"
#include "code_02085380.h"

const struct LinkLevelImageRow gLinkLevelImages[2] = {{{0x18, 0x17, 0x16, 0x15}}, {{0x5f, 0x5e, 0x5d, 0x5c}}};

struct LinkLevel *gLinkLevel;

void CreateLinkLevel(s32 row) {
    struct LinkLevel *linkLevel;
    OamEntry *positionEntry;
    OamEntry *priorityEntry;

    if (gLinkLevel) {
        return;
    }
    linkLevel = (struct LinkLevel *) AllocZeroedExpHeapBlock(0xc, 4);
    gLinkLevel = linkLevel;
    linkLevel->mImageRow = row;
    gLinkLevel->mOamEntry = CreateOamEntryFromNceImage(0, gLinkLevelImages[row].mImages[0]);
    positionEntry = gLinkLevel->mOamEntry;
    positionEntry->mAttr01 = (positionEntry->mAttr01 & 0xfe00ff00) | 0x26 | 0xe50000;
    priorityEntry = gLinkLevel->mOamEntry;
    priorityEntry->mAttr2 = (priorityEntry->mAttr2 & ~0xc00) | 0x800;
    gLinkLevel->mTask = AddTask(TASK_LIST_MAIN, UpdateLinkLevel, NULL, 0x78);
}

void ReleaseLinkLevel(void) {
    if (!gLinkLevel) {
        return;
    }
    RemoveTaskEntryWrapper(TASK_LIST_MAIN, gLinkLevel->mTask);
    DeleteOamEntry(gLinkLevel->mOamEntry);
    FreeExpHeapBlockAndClearPointer(&gLinkLevel);
}

void UpdateLinkLevel(TaskEntry *task, void *arg) {
    s32 level;
    s32 savedIme;
    struct LinkLevel *linkLevel;
    OamEntry *positionEntry;
    OamEntry *priorityEntry;

    level = 0;
    savedIme = reg_OS_IME;
    reg_OS_IME = level;
    if (WM_GetAllowedChannel() != 0x8000) {
        level = WM_GetLinkLevel();
    }
    (void) reg_OS_IME;
    reg_OS_IME = savedIme;
    linkLevel = gLinkLevel;
    CopyNceImageToOamEntries(0, gLinkLevelImages[linkLevel->mImageRow].mImages[level], linkLevel->mOamEntry);
    positionEntry = gLinkLevel->mOamEntry;
    positionEntry->mAttr01 = (positionEntry->mAttr01 & 0xfe00ff00) | 0x26 | 0xe50000;
    priorityEntry = gLinkLevel->mOamEntry;
    priorityEntry->mAttr2 = (priorityEntry->mAttr2 & ~0xc00) | 0x800;
}

struct ZeroedTextRect : TextRect {
    ZeroedTextRect() {
        TextRect *rect = this;
        rect->mWidth = 0;
        rect->mHeight = 0;
        rect->mX = 0;
        rect->mY = 0;
    }
};
