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

struct TaskList *data_ov004_022f1b28;

const u8 data_ov004_022aff18[4] = {0x80, 0x20, 0, 0};

void func_ov004_02298698(void) {
    func_020805dc(1);
}

void func_ov004_022986a8(void) {
    s32 i;

    data_ov004_022f1b28 = (struct TaskList *) func_ov004_022975e8(sizeof(struct TaskList) * 2, 4);
    for (i = 0; i < 2; i++) {
        data_ov004_022f1b28[i].mCapacity = data_ov004_022aff18[i];
        data_ov004_022f1b28[i].mEntryStorage =
            (TaskEntry *) func_ov004_022975e8(data_ov004_022aff18[i] * sizeof(TaskEntry), 4);
        data_ov004_022f1b28[i].mFreeEntries =
            CreateFilledPointerStack(data_ov004_022aff18[i], data_ov004_022f1b28[i].mEntryStorage, sizeof(TaskEntry));
        data_ov004_022f1b28[i].mRemovalRequests = CreatePointerStack(data_ov004_022aff18[i]);
        data_ov004_022f1b28[i].mList = CreateNodeList();
        data_ov004_022f1b28[i].mListStart.mPriority = 0;
        data_ov004_022f1b28[i].mListEnd.mPriority = 0xff;
        func_ov004_02297fb4(data_ov004_022f1b28[i].mList, &data_ov004_022f1b28[i].mListStart);
        func_ov004_02297fa4(data_ov004_022f1b28[i].mList, &data_ov004_022f1b28[i].mListEnd);
        data_ov004_022f1b28[i].mEnabled = 1;
    }
}

struct Unkov004_022f1998_4 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
};

struct Unkov004_022f1998_4 *func_ov004_022987bc(void) {
    s32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        func_ov004_02297f20((void *) data_ov004_022f1b28[v1].mList);
        func_ov004_022965c8((PointerStack *) data_ov004_022f1b28[v1].mFreeEntries);
    }
    return ((struct Unkov004_022f1998_4 * (*) (...))
                FreeExpHeapBlockAndClearPointer)(((TaskList **) &data_ov004_022f1b28));
}

void func_ov004_02298804(int a0) {
    TaskEntry *v3;
    TaskEntry *v5;
    s32 i;

    if (data_ov004_022f1b28[a0].mEnabled == 0) {
        return;
    }
    for (v3 = data_ov004_022f1b28[a0].mListStart.mNext; v3 != &data_ov004_022f1b28[a0].mListEnd; v3 = v3->mNext) {
        v3->mCallback(v3, v3->mArg);
    }
    for (i = 0; i < data_ov004_022f1b28[a0].mCapacity; i++) {
        v5 = (TaskEntry *) PopPointerStack(data_ov004_022f1b28[a0].mRemovalRequests);
        if (v5 == 0) {
            return;
        }
        func_ov004_02298988(a0, v5);
    }
}

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3) {
    return func_ov004_022988c8(a0, a1, a2, a3, 0);
}

TaskEntry *func_ov004_022988c8(s32 a0, TaskCallback a1, void *a2, u32 a3, u8 a4) {
    TaskEntry *v1;
    s32 v2;
    TaskEntry *v3;

    v1 = (TaskEntry *) PopPointerStack(data_ov004_022f1b28[a0].mFreeEntries);
    v1->mCallback = a1;
    v1->mArg = a2;
    v1->mPriority = a3;
    v1->mFreesArg = a4;
    v2 = OS_DisableIrqMask(1);
    for (v3 = data_ov004_022f1b28[a0].mListStart.mNext;; v3 = v3->mNext) {
        if (a3 < v3->mPriority) {
            AddNodeBefore(v3, v1);
            break;
        }
    }
    OS_EnableIrqMask(v2);
    return v1;
}

void func_ov004_02298954(TaskEntry *a0, TaskCallback a1) {
    a0->mCallback = a1;
}

void func_ov004_0229895c(u32 a0, TaskEntry *a1) {
    PushPointerStack((PointerStack *) data_ov004_022f1b28[a0].mRemovalRequests, (void *) a1);
}

void func_ov004_0229897c(s32 a0, TaskEntry *a1) {
    func_ov004_02298988(a0, a1);
}

void func_ov004_02298988(s32 a0, TaskEntry *a1) {
    if (a1->mFreesArg != 0) {
        FreeExpHeapBlockAndClearPointer(&a1->mArg);
    }
    RemoveNodeFromList(a1);
    PushPointerStack(data_ov004_022f1b28[a0].mFreeEntries, a1);
}

void func_ov004_022989cc(s32 a0, s32 a1) {
    data_ov004_022f1b28[a0].mEnabled = a1;
}

s32 func_ov004_022989e4(void *a0) {
    s32 v2;
    s32 v1;

    v1 = 0;
    func_02000b9c((const void *) 0x2000bdc);
    v2 = func_ov004_02274e38((void *) a0);
    if (DWC_Auth_CheckWiFiIDNeedCreate() != 0) {
        WriteNewWiFiInfoToNvram((void *) a0);
        v1 = 1;
    }
    if (v2 < 0) {
        return v1 != 0 ? 2 : 3;
    }
    return v1 != 0;
}
