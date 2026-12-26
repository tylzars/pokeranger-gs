#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/messages.h"
#include "ov004/code_02297ef4_ov004.h"

struct Unkov004_022f1998_4;
struct Unkov004_022f1b2c;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022f1b2c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
} Unkov004_022f1b2c;

extern struct Unkov004_022f1b2c gHttpClientInitialized;

TaskEntry *AddTask(u32 a0, TaskCallback a1, void *a2, u32 a3);
void SetTaskCallback(TaskEntry *a0, TaskCallback a1);
void RequestTaskRemoval(u32 a0, TaskEntry *a1);
void RemoveTaskEntryWrapper(s32 a0, TaskEntry *a1);
void SetTaskListEnabled(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif

struct TaskList;

typedef struct TaskList {
    /* 00 */ PointerStack *mFreeEntries;
    /* 04 */ PointerStack *mRemovalRequests;
    /* 08 */ ListNode *mList;
    /* 0c */ TaskEntry mListStart;
    /* 20 */ TaskEntry mListEnd;
    /* 34 */ s32 mCapacity;
    /* 38 */ u8 mEnabled;
    /* 39 */ u8 pad_39[0x3];
    /* 3c */ TaskEntry *mEntryStorage;
} TaskList;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gTaskListCapacities[];
extern struct TaskList *gTaskLists;
void SendLedPatternOn(void);
void InitTasks(void);
struct Unkov004_022f1998_4 *ReleaseTasks(void);
void RunTasksAndRemoveRequested(int a0);
TaskEntry *AddTaskEx(s32 a0, TaskCallback a1, void *a2, u32 a3, u8 a4);
void RemoveTaskEntry(s32 a0, TaskEntry *a1);
s32 DWC_Init(void *a0);
s32 InitHttpClient(s32 (*a0)(), s32 (*a1)(), s32 a2);

#ifdef __cplusplus
}
#endif
