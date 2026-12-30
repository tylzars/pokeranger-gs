#pragma once

#include "Graphics/oam_entry.h"
#include "Utility/edit_keyboard.h"
#include "Utility/messages.h"

#ifdef __cplusplus
extern "C" {
#endif

void DeleteNodeList(void *list, ...);

typedef struct ListNode {
    /* 0 */ struct ListNode *mPrev;
    /* 4 */ struct ListNode *mNext;
} ListNode;

void RemoveNodeFromList(void *node);
void AddNodeToListBack(ListNode *list, void *node);
void AddNodeToListFront(ListNode *list, void *node);
void AddNodeBefore(void *node, void *newNode);

ListNode *CreateNodeList(void);

struct OamBuffers;

extern struct OamBuffers *gOamBuffers;

OamEntry *CreateOamEntry(s32 screen);

void ReleaseOamBuffers(void);

// The first entry of each buffer that OAM ranges are cut from (the single entries come before it), and the last entry.
#define OAM_RANGE_FIRST_ENTRY 0x40
#define OAM_BUFFER_LAST_ENTRY 0x7f
// Entries at the start of each buffer that are handed out one at a time.
#define OAM_SINGLE_ENTRY_COUNT 0x40
// The two object attribute buffers: their entries, free entry stacks and upload task.
typedef struct OamBuffers {
    /* 000 */ OamEntry mBuffers[2][128];
    /* 800 */ PointerStack *mFreeEntries[2];
    /* 808 */ TaskEntry *mUploadTask;
} OamBuffers;

void DeleteOamEntry(OamEntry *entry);
OamEntry *GetOamBufferEntry(int screen, int index);

void InitOamBuffers(void);

void UploadOamBuffers(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
