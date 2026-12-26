#include "ov004/code_02298698.h"
#include "main/code_02000b98.h"
#include "ov004/code_02274d3c.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/exp_heap.h"
#include "ov004/nvram_new_wifi_info.h"
#include "ov004/oam_buffers.h"
#include "ov004/pointer_stack.h"
#include "types.h"
#include "code_02275880.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "code_020805dc.h"
#include "card_rom_backup_access.h"

struct TaskList *gTaskLists;

const u8 gTaskListCapacities[4] = {0x80, 0x20, 0, 0};

void SendLedPatternOn(void) {
    PMi_SendLEDPatternCommand(1);
}

void InitTasks(void) {
    s32 listIndex;

    gTaskLists = (struct TaskList *) AllocZeroedExpHeapBlock(2 * sizeof(struct TaskList), 4);
    for (listIndex = 0; listIndex < 2; listIndex++) {
        gTaskLists[listIndex].mCapacity = gTaskListCapacities[listIndex];
        gTaskLists[listIndex].mEntryStorage =
            (TaskEntry *) AllocZeroedExpHeapBlock(gTaskListCapacities[listIndex] * sizeof(TaskEntry), 4);
        gTaskLists[listIndex].mFreeEntries = CreateFilledPointerStack(
            gTaskListCapacities[listIndex], gTaskLists[listIndex].mEntryStorage, sizeof(TaskEntry));
        gTaskLists[listIndex].mRemovalRequests = CreatePointerStack(gTaskListCapacities[listIndex]);
        gTaskLists[listIndex].mList = CreateNodeList();
        gTaskLists[listIndex].mListStart.mPriority = 0;
        gTaskLists[listIndex].mListEnd.mPriority = TASK_PRIORITY_LIST_END;
        AddNodeToListFront(gTaskLists[listIndex].mList, &gTaskLists[listIndex].mListStart);
        AddNodeToListBack(gTaskLists[listIndex].mList, &gTaskLists[listIndex].mListEnd);
        gTaskLists[listIndex].mEnabled = TRUE;
    }
}

void ReleaseTasks(void) {
    s32 listIndex;

    for (listIndex = 0; listIndex < 2; listIndex++) {
        DeleteNodeList(gTaskLists[listIndex].mList);
        DeletePointerStack(gTaskLists[listIndex].mFreeEntries);
    }
    FreeExpHeapBlockAndClearPointer(&gTaskLists);
}

void RunTasksAndRemoveRequested(int listIndex) {
    TaskEntry *entry;
    s32 removedCount;
    TaskEntry *queuedEntry;

    if (gTaskLists[listIndex].mEnabled == FALSE) {
        return;
    }
    for (entry = gTaskLists[listIndex].mListStart.mNext; entry != &gTaskLists[listIndex].mListEnd;
         entry = entry->mNext) {
        entry->mCallback(entry, entry->mArg);
    }
    for (removedCount = 0; removedCount < gTaskLists[listIndex].mCapacity; removedCount++) {
        queuedEntry = (TaskEntry *) PopPointerStack(gTaskLists[listIndex].mRemovalRequests);
        if (queuedEntry == NULL) {
            return;
        }
        RemoveTaskEntry(listIndex, queuedEntry);
    }
}

TaskEntry *AddTask(u32 listIndex, TaskCallback function, void *arg, u32 priority) {
    return AddTaskEx(listIndex, function, arg, priority, FALSE);
}

TaskEntry *AddTaskEx(s32 listIndex, TaskCallback function, void *arg, u32 priority, u8 freesArg) {
    TaskEntry *entry;
    s32 savedIrqMask;
    TaskEntry *following;

    entry = (TaskEntry *) PopPointerStack(gTaskLists[listIndex].mFreeEntries);
    entry->mCallback = function;
    entry->mArg = arg;
    entry->mPriority = priority;
    entry->mFreesArg = freesArg;
    savedIrqMask = OS_DisableIrqMask(1);
    following = gTaskLists[listIndex].mListStart.mNext;
    while (TRUE) {
        if (priority < following->mPriority) {
            AddNodeBefore(following, entry);
            break;
        }
        following = following->mNext;
    }
    OS_EnableIrqMask(savedIrqMask);
    return entry;
}

void SetTaskCallback(TaskEntry *taskEntry, TaskCallback function) {
    taskEntry->mCallback = function;
}

void RequestTaskRemoval(u32 listIndex, TaskEntry *entry) {
    PushPointerStack(gTaskLists[listIndex].mRemovalRequests, entry);
}

void RemoveTaskEntryWrapper(s32 listIndex, TaskEntry *entry) {
    RemoveTaskEntry(listIndex, entry);
}

void RemoveTaskEntry(s32 listIndex, TaskEntry *entry) {
    if (entry->mFreesArg != FALSE) {
        FreeExpHeapBlockAndClearPointer(&entry->mArg);
    }
    RemoveNodeFromList(entry);
    PushPointerStack(gTaskLists[listIndex].mFreeEntries, entry);
}

void SetTaskListEnabled(s32 listIndex, s32 enabled) {
    gTaskLists[listIndex].mEnabled = enabled;
}

s32 DWC_Init(void *work) {
    s32 backupResult;
    s32 createdWiFiId;

    createdWiFiId = FALSE;
    OSi_ReferSymbol(BuildInfo.mDwc);
    backupResult = DWC_BM_Init(work);
    if (DWC_Auth_CheckWiFiIDNeedCreate() != FALSE) {
        WriteNewWiFiInfoToNvram(work);
        createdWiFiId = TRUE;
    }
    if (backupResult < 0) {
        return createdWiFiId != FALSE ? 2 : 3;
    }
    return createdWiFiId != 0;
}
