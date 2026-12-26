#include "main/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/edit.h"
#include "ov004/oam_buffers.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/pointer_stack.h"
#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "vram_load_2d_graphics.h"
#include "code_02079c48.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

extern "C" {

ListNode *CreateNodeList(void) {
    ListNode *nodes = (ListNode *) AllocZeroedExpHeapBlock(2 * sizeof(ListNode), 0x4u);

    nodes[0].mPrev = NULL;
    nodes[0].mNext = &nodes[1];
    nodes[1].mPrev = &nodes[0];
    nodes[1].mNext = NULL;
    return nodes;
}

void DeleteNodeList(void *list, ...) {
    FreeExpHeapBlockAndClearPointer(&list);
}

void RemoveNodeFromList(void *node) {
    ListNode *removed = (ListNode *) node;
    u32 savedIrqMask = OS_DisableIrqMask(0x1u);

    removed->mPrev->mNext = removed->mNext;
    removed->mNext->mPrev = removed->mPrev;
    removed->mNext = NULL;
    removed->mPrev = removed->mNext;
    OS_EnableIrqMask(savedIrqMask);
}

void AddNodeBefore(void *node, void *newNode) {
    ListNode *nextNode = (ListNode *) node;
    ListNode *added = (ListNode *) newNode;
    u32 savedIrqMask = OS_DisableIrqMask(0x1u);

    nextNode->mPrev->mNext = added;
    added->mPrev = nextNode->mPrev;
    added->mNext = nextNode;
    nextNode->mPrev = added;
    OS_EnableIrqMask(savedIrqMask);
}

void AddNodeToListBack(ListNode *list, void *node) {
    AddNodeBefore(&list[1], node);
}

void AddNodeToListFront(ListNode *list, void *node) {
    AddNodeBefore(list->mNext, node);
}

void InitOamBuffers(void) {
    s32 i;

    gOamBuffers = (OamBuffers *) AllocZeroedExpHeapBlock(sizeof(OamBuffers), 4);
    MIi_CpuClearFast(OAM_ENTRY_EFFECT_HIDDEN, gOamBuffers, sizeof(gOamBuffers->mBuffers));
    for (i = 0; i < 2; i++) {
        gOamBuffers->mFreeEntries[i] =
            CreateFilledPointerStack(OAM_SINGLE_ENTRY_COUNT, gOamBuffers->mBuffers[i], sizeof(OamEntry));
    }
    gOamBuffers->mUploadTask = AddTask(TASK_LIST_VBLANK, UploadOamBuffers, NULL, 0xc8);
}

void UploadOamBuffers(TaskEntry *task, void *arg) {
    DC_FlushRange(gOamBuffers, sizeof(gOamBuffers->mBuffers));
    GX_LoadOAM(gOamBuffers->mBuffers[0], 0, sizeof(gOamBuffers->mBuffers[0]));
    GXS_LoadOAM(gOamBuffers->mBuffers[1], 0, sizeof(gOamBuffers->mBuffers[0]));
}

OamBuffers *gOamBuffers;

void ReleaseOamBuffers(void) {
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gOamBuffers->mUploadTask);
    FreeExpHeapBlockAndClearPointer(&gOamBuffers);
}

OamEntry *CreateOamEntry(s32 screen) {
    return (OamEntry *) PopPointerStack(gOamBuffers->mFreeEntries[screen]);
}

void DeleteOamEntry(OamEntry *entry) {
    OamBuffers *buffers;
    s32 screen = 0;

    entry->mAttr01 = (entry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
    buffers = gOamBuffers;
    if (entry >= buffers->mBuffers[1]) {
        screen = 1;
    }
    PushPointerStack(buffers->mFreeEntries[screen], entry);
}

OamEntry *GetOamBufferEntry(int screen, int index) {
    return &gOamBuffers->mBuffers[screen][index];
}
}
