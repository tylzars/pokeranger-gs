#include "ov004/code_02297e1c.h"
#include "code_020766f0.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02297ef4_ov004.h"
#include "types.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02298698.h"
#include "code_02079c48.h"
#include "cache_flush_and_invalidate.h"
#include "vram_load_2d_graphics.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02297ecc.h"
#include "ov004/messages.h"
#include "ov004/code_0228727c.h"

void func_ov004_02298804(int listIndex);

ListNode *CreateNodeList(void) {
    ListNode *list = (ListNode *) func_ov004_022975e8(sizeof(ListNode) * 2, 4);
    list[0].mPrev = 0;
    list[0].mNext = &list[1];
    list[1].mPrev = list;
    list[1].mNext = 0;
    return list;
}

void func_ov004_02297f20(void *a0, ...) {
    FreeExpHeapBlockAndClearPointer(&a0);
}

void RemoveNodeFromList(void *node) {
    ListNode *removed = node;
    u32 savedIrqMask = OS_DisableIrqMask(0x1u);

    removed->mPrev->mNext = removed->mNext;
    removed->mNext->mPrev = removed->mPrev;
    removed->mNext = NULL;
    removed->mPrev = removed->mNext;
    OS_EnableIrqMask(savedIrqMask);
}

void AddNodeBefore(void *node, void *newNode) {
    ListNode *nextNode = node;
    ListNode *added = newNode;
    u32 savedIrqMask = OS_DisableIrqMask(0x1u);

    nextNode->mPrev->mNext = added;
    added->mPrev = nextNode->mPrev;
    added->mNext = nextNode;
    nextNode->mPrev = added;
    OS_EnableIrqMask(savedIrqMask);
}

void func_ov004_02297fa4(ListNode *a0, void *a1) {
    AddNodeBefore(&a0[1], a1);
}

void func_ov004_02297fb4(ListNode *a0, void *a1) {
    AddNodeBefore(a0->mNext, a1);
}

void func_ov004_02297fc4(void) {
    s32 i;

    gOamBuffers = (OamBuffers *) func_ov004_022975e8(sizeof(OamBuffers), 4);
    MIi_CpuClearFast(0x200, gOamBuffers, 0x800);
    for (i = 0; i < 2; i++) {
        gOamBuffers->mFreeEntries[i] = CreateFilledPointerStack(0x40, gOamBuffers->mBuffers[i], sizeof(OamEntry));
    }
    gOamBuffers->mUploadTask = func_ov004_022988b4(1, UploadOamBuffers, NULL, 0xc8);
}

extern struct OamBuffers *gOamBuffers;

void UploadOamBuffers(TaskEntry *task, void *arg) {
    DC_FlushRange(gOamBuffers, 0x800);
    GX_LoadOAM(gOamBuffers->mBuffers[0], 0, 0x400);
    GXS_LoadOAM(gOamBuffers->mBuffers[1], 0, 0x400);
}

OamBuffers *gOamBuffers;

void ReleaseOamBuffers(void) {
    func_ov004_0229897c(1, gOamBuffers->mUploadTask);
    FreeExpHeapBlockAndClearPointer(&gOamBuffers);
}

OamEntry *func_ov004_022980d4(s32 a0) {
    return (OamEntry *) PopPointerStack(gOamBuffers->mFreeEntries[a0]);
}

void *func_ov004_022975e8(u32 size, s32 alignment);

PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);
extern struct OamBuffers *gOamBuffers;
void PushPointerStack(PointerStack *stack, void *pointer);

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
