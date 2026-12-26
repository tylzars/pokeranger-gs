#pragma once

#include "main/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/messages.h"
#include "types.h"

void DeleteNodeList(void *list, ...);

typedef struct ListNode {
    /* 0 */ struct ListNode *mPrev;
    /* 4 */ struct ListNode *mNext;
} ListNode;

#ifdef __cplusplus
extern "C" {
#endif
void RemoveNodeFromList(void *node);
void AddNodeToListBack(ListNode *list, void *node);
void AddNodeToListFront(ListNode *list, void *node);
void AddNodeBefore(void *node, void *newNode);

ListNode *CreateNodeList(void);

#ifdef __cplusplus
}
#endif

struct OamBuffers;

extern struct OamBuffers *gOamBuffers;

OamEntry *CreateOamEntry(s32 screen);

#ifdef __cplusplus
extern "C" {
#endif
void ReleaseOamBuffers(void);
#ifdef __cplusplus
}
#endif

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

#ifdef __cplusplus
extern "C" {
#endif
void DeleteOamEntry(OamEntry *entry);
OamEntry *GetOamBufferEntry(int screen, int index);

#ifdef __cplusplus
}
#endif

extern OamBuffers *gOamBuffers;

#ifdef __cplusplus
extern "C" {
#endif
void InitOamBuffers(void);

void UploadOamBuffers(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
