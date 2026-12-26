#include "ov004/code_02298698.h"
#include "code_0207699c.h"
#include "code_020805dc.h"
#include "os_interrupt.h"
#include "ov004/code_0227ff70.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02297e1c.h"
#include "ov004/code_02297538.h"
#include "ov004/messages.h"
#include "ov004/code_02297ef4_ov004.h"
#include "main/code_02000b98.h"
#include "ov004/code_02274d3c_2.h"
#include "code_02275880.h"
#include "ov004/nvram_new_wifi_info.h"
#include "ov004/code_02298b10.h"

struct TaskList *gTaskLists;

const u8 gTaskListCapacities[4] = {0x80, 0x20, 0, 0};

void SendLedPatternOn(void) {
    PMi_SendLEDPatternCommand(1);
}

void InitTasks(void) {
    s32 i;

    gTaskLists = (struct TaskList *) AllocZeroedExpHeapBlock(sizeof(struct TaskList) * 2, 4);
    for (i = 0; i < 2; i++) {
        gTaskLists[i].mCapacity = gTaskListCapacities[i];
        gTaskLists[i].mEntryStorage =
            (TaskEntry *) AllocZeroedExpHeapBlock(gTaskListCapacities[i] * sizeof(TaskEntry), 4);
        gTaskLists[i].mFreeEntries =
            CreateFilledPointerStack(gTaskListCapacities[i], gTaskLists[i].mEntryStorage, sizeof(TaskEntry));
        gTaskLists[i].mRemovalRequests = CreatePointerStack(gTaskListCapacities[i]);
        gTaskLists[i].mList = CreateNodeList();
        gTaskLists[i].mListStart.mPriority = 0;
        gTaskLists[i].mListEnd.mPriority = 0xff;
        AddNodeToListFront(gTaskLists[i].mList, &gTaskLists[i].mListStart);
        AddNodeToListBack(gTaskLists[i].mList, &gTaskLists[i].mListEnd);
        gTaskLists[i].mEnabled = 1;
    }
}

struct Unkov004_022f1998_4 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
};

struct Unkov004_022f1998_4 *ReleaseTasks(void) {
    s32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        DeleteNodeList((void *) gTaskLists[v1].mList);
        DeletePointerStack((PointerStack *) gTaskLists[v1].mFreeEntries);
    }
    return ((struct Unkov004_022f1998_4 * (*) (...)) FreeExpHeapBlockAndClearPointer)(((TaskList **) &gTaskLists));
}

void RunTasksAndRemoveRequested(int a0) {
    TaskEntry *v3;
    TaskEntry *v5;
    s32 i;

    if (gTaskLists[a0].mEnabled == 0) {
        return;
    }
    for (v3 = gTaskLists[a0].mListStart.mNext; v3 != &gTaskLists[a0].mListEnd; v3 = v3->mNext) {
        v3->mCallback(v3, v3->mArg);
    }
    for (i = 0; i < gTaskLists[a0].mCapacity; i++) {
        v5 = (TaskEntry *) PopPointerStack(gTaskLists[a0].mRemovalRequests);
        if (v5 == 0) {
            return;
        }
        RemoveTaskEntry(a0, v5);
    }
}

TaskEntry *AddTask(u32 a0, TaskCallback a1, void *a2, u32 a3) {
    return AddTaskEx(a0, a1, a2, a3, 0);
}

TaskEntry *AddTaskEx(s32 a0, TaskCallback a1, void *a2, u32 a3, u8 a4) {
    TaskEntry *v1;
    s32 v2;
    TaskEntry *v3;

    v1 = (TaskEntry *) PopPointerStack(gTaskLists[a0].mFreeEntries);
    v1->mCallback = a1;
    v1->mArg = a2;
    v1->mPriority = a3;
    v1->mFreesArg = a4;
    v2 = OS_DisableIrqMask(1);
    for (v3 = gTaskLists[a0].mListStart.mNext;; v3 = v3->mNext) {
        if (a3 < v3->mPriority) {
            AddNodeBefore(v3, v1);
            break;
        }
    }
    OS_EnableIrqMask(v2);
    return v1;
}

void SetTaskCallback(TaskEntry *a0, TaskCallback a1) {
    a0->mCallback = a1;
}

void RequestTaskRemoval(u32 a0, TaskEntry *a1) {
    PushPointerStack((PointerStack *) gTaskLists[a0].mRemovalRequests, (void *) a1);
}

void RemoveTaskEntryWrapper(s32 a0, TaskEntry *a1) {
    RemoveTaskEntry(a0, a1);
}

void RemoveTaskEntry(s32 a0, TaskEntry *a1) {
    if (a1->mFreesArg != 0) {
        FreeExpHeapBlockAndClearPointer(&a1->mArg);
    }
    RemoveNodeFromList(a1);
    PushPointerStack(gTaskLists[a0].mFreeEntries, a1);
}

void SetTaskListEnabled(s32 a0, s32 a1) {
    gTaskLists[a0].mEnabled = a1;
}

s32 DWC_Init(void *a0) {
    s32 v2;
    s32 v1;

    v1 = 0;
    OSi_ReferSymbol((const void *) 0x2000bdc);
    v2 = DWC_BM_Init((void *) a0);
    if (DWC_Auth_CheckWiFiIDNeedCreate() != 0) {
        WriteNewWiFiInfoToNvram((void *) a0);
        v1 = 1;
    }
    if (v2 < 0) {
        return v1 != 0 ? 2 : 3;
    }
    return v1 != 0;
}
