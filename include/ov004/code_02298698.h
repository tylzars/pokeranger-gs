#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"
#include "ov004/messages.h"
#include "ov004/oam_buffers.h"

extern BOOL gHttpClientInitialized;
#ifdef __cplusplus
extern "C" {
#endif

// The two task lists (listIndex): one the main loop runs, one the VBlank interrupt runs.
#define TASK_LIST_MAIN 0
#define TASK_LIST_VBLANK 1
void SendLedPatternOn(void);
void InitTasks(void);
void ReleaseTasks(void);
void RunTasksAndRemoveRequested(int listIndex);
TaskEntry *AddTask(u32 listIndex, TaskCallback function, void *arg, u32 priority);
void SetTaskCallback(TaskEntry *taskEntry, TaskCallback function);
void RequestTaskRemoval(u32 listIndex, TaskEntry *entry);
void RemoveTaskEntryWrapper(s32 listIndex, TaskEntry *entry);
void SetTaskListEnabled(s32 listIndex, s32 enabled);
#ifdef __cplusplus
}
#endif
BOOL InitHttpClient(void *(*alloc)(u32, s32), void (*free)(void *), s32 priority);

// Priority of the end entry of a task list. AddTaskEx inserts a task before the first entry with a higher priority, so
// task priorities stay below it.
#define TASK_PRIORITY_LIST_END 0xff
struct TaskList;
// A list of tasks: the stacks of free entries and of entries asked to be removed, the node list with its start and end
// entries, the capacity and the entry storage.
struct TaskList {
    /* 00 */ PointerStack *mFreeEntries;
    /* 04 */ PointerStack *mRemovalRequests;
    /* 08 */ ListNode *mList;
    /* 0c */ TaskEntry mListStart;
    /* 20 */ TaskEntry mListEnd;
    /* 34 */ s32 mCapacity;
    /* 38 */ u8 mEnabled;
    /* 39 */ u8 pad_39[0x3];
    /* 3c */ TaskEntry *mEntryStorage;
};
extern const u8 gTaskListCapacities[];
extern struct TaskList *gTaskLists;
TaskEntry *AddTaskEx(s32 listIndex, TaskCallback function, void *arg, u32 priority, u8 freesArg);
void RemoveTaskEntry(s32 listIndex, TaskEntry *entry);
s32 DWC_Init(void *work);
