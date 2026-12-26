#include "code_02076f40.h"
#include "code_020771f8.h"
#include "code_020783a8.h"
#include "code_02077a68.h"
#include "code_02077350.h"
#include "code_02077a90.h"
#include "code_02076810.h"
#include "code_020781a8.h"
#include "os_thread.h"
#include "code_0207755c.h"
#include "code_020776b4.h"
#include "code_02077aa0.h"
#include "code_02077fb4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "types.h"
#include "code_020778f0.h"
#include "code_0207769c.h"
#include "code_020775d8.h"
#include "code_02078ce0.h"
#include "code_0207781c.h"
#include "code_020778d4.h"
#include "code_020779a0.h"
#include "code_02078b38.h"

s32 OS_SaveContext(OSThread *context);
u32 OS_GetProcMode(void);
void OS_LoadContext(OSThread *context);
OSThread *OS_SelectThread(void);

// Adds 1 to the thread id counter and returns the new value.
u32 OSi_GetUnusedThreadId(void) {
    return ++data_020c6560.lastThreadId;
}

// Inserts thread into queue behind the threads of equal or lower OSThread.mPriority value, and does nothing when it is
// already in it.
void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread) {
    OSThread *t = queue->mHead;
    OSThread *prev;
    while (t != NULL && t->mPriority <= thread->mPriority) {
        if (t == thread) {
            return;
        }
        t = t->mLink.mNext;
    }
    if (t == NULL) {
        prev = queue->mTail;
        if (prev == NULL) {
            queue->mHead = thread;
        } else {
            prev->mLink.mNext = thread;
        }
        thread->mLink.mPrev = prev;
        thread->mLink.mNext = NULL;
        queue->mTail = thread;
    } else {
        prev = t->mLink.mPrev;
        if (prev == NULL) {
            queue->mHead = thread;
        } else {
            prev->mLink.mNext = thread;
        }
        thread->mLink.mPrev = prev;
        thread->mLink.mNext = t;
        t->mLink.mPrev = thread;
    }
}

// Takes the first thread out of queue and returns it, or returns 0 when the queue is empty.
OSThread *OSi_RemoveLinkFromQueue(OSThreadQueue *queue) {
    OSThread *thread = queue->mHead;
    if (thread != NULL) {
        OSThread *next = thread->mLink.mNext;
        queue->mHead = next;
        if (next != NULL) {
            next->mLink.mPrev = NULL;
        } else {
            queue->mTail = NULL;
            thread->mQueue = NULL;
        }
    }
    return thread;
}

OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *queue, OSThread *thread) {
    OSThread *t;
    OSThread *next;
    OSThread *prev;
    prev = queue->mHead;
    t = prev;
    while (t != NULL) {
        next = t->mLink.mNext;
        if (t == thread) {
            if (prev == t) {
                prev = t->mLink.mPrev;
                queue->mHead = next;
            } else {
                prev = t->mLink.mPrev;
                prev->mLink.mNext = next;
            }
            if (queue->mTail == t) {
                queue->mTail = prev;
            } else {
                next->mLink.mPrev = prev;
            }
            break;
        }
        t = next;
    }
    return t;
}

// Takes the first mutex out of queue and returns it, or returns 0 when the queue is empty.
OSMutex *OSi_RemoveMutexLinkFromQueue(OSMutexQueue *queue) {
    OSMutex *mutex = queue->mHead;
    if (mutex != NULL) {
        OSMutex *next = mutex->mNext;
        queue->mHead = next;
        if (next != NULL) {
            next->mPrev = NULL;
        } else {
            queue->mTail = NULL;
        }
    }
    return mutex;
}

// Links thread into the thread list in increasing OSThread.mPriority.
void OSi_InsertThreadToList(OSThread *thread) {
    OSThread *current;
    OSThread *prev = NULL;
    OSThread *head = data_020c6560.ti.mListHead;
    current = head;
    while (current != NULL && current->mPriority < thread->mPriority) {
        prev = current;
        current = current->mNext;
    }
    if (prev == NULL) {
        thread->mNext = head;
        data_020c6560.ti.mListHead = thread;
    } else {
        thread->mNext = prev->mNext;
        prev->mNext = thread;
    }
}

// Unlinks thread from the thread list.
void OSi_RemoveThreadFromList(OSThread *thread) {
    OSThread *prev = NULL;
    OSThread *current = data_020c6560.ti.mListHead;
    while (current != NULL && current != thread) {
        prev = current;
        current = current->mNext;
    }
    if (prev == NULL) {
        data_020c6560.ti.mListHead = thread->mNext;
    } else {
        prev->mNext = thread->mNext;
    }
}

s32 OS_SaveContext(OSThread *context);
u32 OS_GetProcMode(void);
void OS_LoadContext(OSThread *context);
OSThread *OS_SelectThread(void);

void OSi_RescheduleThread(void) {
    OSThreadInfo *system;
    OSThread *next;
    OSThread *cur;

    if (data_020c6560.schedulerLock != 0) {
        return;
    }
    system = &data_020c6560.ti;
    if (data_020c6560.ti.mIrqDepth != 0 || OS_GetProcMode() == OS_IRQ_MODE) {
        system->mIsNeedRescheduling = TRUE;
        return;
    }
    cur = *data_020c6560.pCurrent;
    next = OS_SelectThread();
    if (cur == next || next == NULL) {
        return;
    }
    if (cur->mState != THREAD_STATE_FINISHED) {
        if (OS_SaveContext(cur) != 0) {
            return;
        }
    }
    if (data_020c6560.switchHook != NULL) {
        data_020c6560.switchHook(cur, next);
    }
    if (system->mSwitchCallback != NULL) {
        system->mSwitchCallback(cur, next);
    }
    data_020c6560.ti.mCurrentThread = next;
    OS_LoadContext(next);
}

extern char SDK_SYS_STACKSIZE[];
extern char SDK_IRQ_STACKSIZE[];
OSThreadSys data_020c6560;

void OS_InitThread(void) {
    s32 v1;

    if (data_020c6560.initialized != 0) {
        return;
    }
    data_020c6560.initialized = 1;
    data_020c6560.pCurrent = &data_020c6560.ti.mCurrentThread;
    data_020c6560.mMainThread.mPriority = 0x10;
    data_020c6560.mMainThread.mId = 0;
    data_020c6560.mMainThread.mState = 1;
    data_020c6560.mMainThread.mNext = 0;
    data_020c6560.mMainThread.mProfiler = 0;
    data_020c6560.ti.mListHead = &data_020c6560.mMainThread;
    data_020c6560.ti.mCurrentThread = &data_020c6560.mMainThread;
    if ((s32) SDK_SYS_STACKSIZE <= 0) {
        v1 = 0x27e0080 - (s32) SDK_SYS_STACKSIZE;
    } else {
        v1 = IRQ_STACK_BOTTOM - (s32) SDK_SYS_STACKSIZE;
    }
    data_020c6560.mMainThread.mStackTop = (u32 *) IRQ_STACK_BOTTOM;
    data_020c6560.mMainThread.mStackBottom = (u32 *) v1;
    data_020c6560.mMainThread.mStackWarningOffset = 0;
    *(u32 *) (IRQ_STACK_BOTTOM - sizeof(u32)) = 0xfddb597d;
    *(data_020c6560.mMainThread.mStackBottom) = 0x7bf9dd5b;
    data_020c6560.mMainThread.mExitQueue.mTail = 0;
    data_020c6560.mMainThread.mExitQueue.mHead = 0;
    data_020c6560.ti.mIsNeedRescheduling = 0;
    data_020c6560.ti.mIrqDepth = 0;
    *(volatile s32 *) 0x27fffa0 = (s32) &OSi_ThreadInfo;
    OS_SetSwitchThreadCallback(0);
    OS_CreateThread(&data_020c6560.ti.mIdleThread, (void (*)(void *)) OSi_IdleThreadProc, 0,
                    data_020c6560.mIdleStack + sizeof(data_020c6560.mIdleStack), sizeof(data_020c6560.mIdleStack),
                    0x1f);
    data_020c6560.ti.mIdleThread.mPriority = 0x20;
    data_020c6560.ti.mIdleThread.mState = 1;
}

s32 OS_IsThreadAvailable(void) {
    return data_020c656c;
}

void OS_Terminate(void);
u32 OS_EnableScheduler(void);
u32 OS_DisableScheduler(void);
void OSi_UnlockAllMutex(OSThread *thread);
void OS_WakeupThread(OSThreadQueue *queue);
void OSi_RemoveThreadFromList(OSThread *thread);
OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *queue, OSThread *thread);
void OS_RescheduleThread(void);
OSIntrMode OS_DisableInterrupts(void);
void OS_LoadContext(OSThread *context);
u32 OSi_GetUnusedThreadId(void);
asm void MIi_CpuClear32(u32 data, void *dest, u32 size);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OSi_InsertThreadToList(OSThread *thread);
void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *));

void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio) {
    OSIntrMode enabled = OS_DisableInterrupts();
    u32 stackTop;
    u32 id = OSi_GetUnusedThreadId();

    thread->mPriority = prio;
    thread->mId = id;
    thread->mState = THREAD_STATE_PARKED;
    thread->mProfiler = 0;
    OSi_InsertThreadToList(thread);
    thread->mStackTop = stack;
    stackTop = (u32) stack - stackSize;
    thread->mStackBottom = (u32 *) stackTop;
    thread->mStackWarningOffset = 0;
    thread->mStackTop[-1] = STACK_CHECK_BOTTOM;
    *thread->mStackBottom = STACK_CHECK_TOP;
    thread->mExitQueue.mHead = thread->mExitQueue.mTail = NULL;
    OS_InitContext(thread, (u32) func, (u32) stack - 4);
    thread->mR0 = (u32) arg;
    thread->mLr = OS_ExitThread;
    MIi_CpuClear32(0, (void *) (stackTop + 4), stackSize - 8);
    thread->mMutex = NULL;
    thread->mMutexQueue.mHead = NULL;
    thread->mMutexQueue.mTail = NULL;
    OS_SetThreadDestructor(thread, NULL);
    thread->mQueue = NULL;
    thread->mLink.mPrev = thread->mLink.mNext = NULL;
    MIi_CpuClear32(0, thread->mSpecific, 0xc);
    thread->mSpecific[3] = NULL;
    OS_RestoreInterrupts(enabled);
}

void OS_Terminate(void);
u32 OS_EnableScheduler(void);
u32 OS_DisableScheduler(void);
void OSi_UnlockAllMutex(OSThread *thread);
void OS_WakeupThread(OSThreadQueue *queue);
void OSi_RemoveThreadFromList(OSThread *thread);
OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *queue, OSThread *thread);
void OS_RescheduleThread(void);
OSIntrMode OS_DisableInterrupts(void);
void OS_LoadContext(OSThread *context);
u32 OSi_GetUnusedThreadId(void);
asm void MIi_CpuClear32(u32 data, void *dest, u32 size);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OSi_InsertThreadToList(OSThread *thread);
void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *));

void OS_ExitThread(void) {
    OS_DisableInterrupts();
    OSi_ExitThread_ArgSpecified(data_020c6560.ti.mCurrentThread, NULL);
}

void OSi_ExitThread_ArgSpecified(OSThread *thread, void *arg) {
    if (data_020c6560.exitStack != 0) {
        OS_InitContext(thread, (u32) OSi_ExitThread, data_020c6560.exitStack);
        thread->mR0 = (u32) arg;
        thread->mCpsr |= 0x80;
        thread->mState = THREAD_STATE_RUNNABLE;
        OS_LoadContext(thread);
    } else {
        OSi_ExitThread(arg);
    }
}

// Runs and clears OSThread.mDestructor of the current thread with arg, then ends the thread.
void OSi_ExitThread(void *arg) {
    OSThread *current = *data_020c6560.pCurrent;
    void (*dtor)(void *) = current->mDestructor;
    if (dtor != NULL) {
        current->mDestructor = NULL;
        dtor(arg);
        OS_DisableInterrupts();
    }
    OSi_ExitThread_Destroy();
}

// Releases the mutexes of the current thread, unlists it, marks it terminated, wakes the threads joining it and
// switches away for good.
void OSi_ExitThread_Destroy(void) {
    OSThread *current = *data_020c6560.pCurrent;
    OS_DisableScheduler();
    OSi_UnlockAllMutex(current);
    if (current->mQueue != NULL) {
        OSi_RemoveSpecifiedLinkFromQueue(current->mQueue, current);
    }
    OSi_RemoveThreadFromList(current);
    current->mState = THREAD_STATE_FINISHED;
    OS_WakeupThread(&current->mExitQueue);
    OS_EnableScheduler();
    OS_RescheduleThread();
    OS_Terminate();
}

void OSi_CancelThreadAlarmForSleep(OSThread *a0);

void OS_DestroyThread(OSThread *thread) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (data_020c6560.ti.mCurrentThread == thread) {
        OSi_ExitThread_Destroy();
    }
    OS_DisableScheduler();
    OSi_UnlockAllMutex(thread);
    OSi_CancelThreadAlarmForSleep(thread);
    if (thread->mQueue != NULL) {
        OSi_RemoveSpecifiedLinkFromQueue(thread->mQueue, thread);
    }
    OSi_RemoveThreadFromList(thread);
    thread->mState = THREAD_STATE_FINISHED;
    OS_WakeupThread(&thread->mExitQueue);
    OS_EnableScheduler();
    OS_RestoreInterrupts(enabled);
    OS_RescheduleThread();
}

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

struct Unk02077058_10 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_7 {
    /* 00 */ struct Unk0208bdf4_7 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_11 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_11 *mUnk_7c;
    /* 80 */ struct Unk020c6594_11 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_10 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct OSVAlarm *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_7 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_7 mUnk_c4;
};

void func_020775fc();

void func_020775d8(struct Unk020c6594_11 *a0, s32 a1) {
    func_020775fc(a0, a1, ((s32(*)()) OS_GetThreadPriority)(a0));
}

void func_020775fc(OSThread *a0, void *a1, u32 a2) {
    OSIntrMode v1 = OS_DisableInterrupts();
    u32 v2;

    if (a0 == data_020c6560.ti.mCurrentThread) {
        OSi_ExitThread_ArgSpecified(a0, a1);
    }
    OSi_CancelThreadAlarmForSleep(a0);
    v2 = data_020c6560.exitStack;
    if (v2 == 0) {
        v2 = (u32) a0->mStackTop - 4;
    }
    OS_InitContext(a0, (u32) OSi_ExitThread, v2);
    a0->mR0 = (u32) a1;
    a0->mCpsr |= 0x80;
    a0->mState = THREAD_STATE_RUNNABLE;
    OS_DisableScheduler();
    OS_SetThreadPriority(a0, a2);
    OS_EnableScheduler();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(v1);
}

void OSi_CancelThreadAlarmForSleep(OSThread *thread) {
    OSAlarm *alarm;

    alarm = thread->mSpecific[3];
    if (alarm == 0) {
        return;
    }
    OS_CancelAlarm(alarm);
}

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void OSi_RescheduleThread(void);
OSThread *OSi_RemoveLinkFromQueue(OSThreadQueue *queue);
void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread);

void OS_JoinThread(OSThread *thread) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (thread->mState != THREAD_STATE_FINISHED) {
        OS_SleepThread(&thread->mExitQueue);
    }
    OS_RestoreInterrupts(enabled);
}

s32 OS_IsThreadTerminated(OSThread *thread) {
    return thread->mState == 2;
}

void OS_SleepThread(OSThreadQueue *queue) {
    OSIntrMode enabled = OS_DisableInterrupts();
    OSThread *thread = *data_020c6560.pCurrent;

    if (queue != NULL) {
        thread->mQueue = queue;
        OSi_InsertLinkToQueue(queue, thread);
    }
    thread->mState = THREAD_STATE_PARKED;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(enabled);
}

void OS_WakeupThread(OSThreadQueue *queue) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (queue->mHead != NULL) {
        while (queue->mHead != NULL) {
            OSThread *thread = OSi_RemoveLinkFromQueue(queue);
            thread->mState = THREAD_STATE_RUNNABLE;
            thread->mQueue = NULL;
            thread->mLink.mPrev = thread->mLink.mNext = NULL;
        }
        queue->mHead = queue->mTail = NULL;
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(enabled);
}

// Makes thread ready.
void OS_WakeupThreadDirect(OSThread *thread) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    thread->mState = THREAD_STATE_RUNNABLE;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(enabled);
}

// Returns the first ready thread of the thread list, or 0.
OSThread *OS_SelectThread(void) {
    OSThread *thread = data_020c6560.ti.mListHead;
    while (thread != NULL && thread->mState != THREAD_STATE_RUNNABLE) {
        thread = thread->mNext;
    }
    return thread;
}

void OS_RescheduleThread(void) {
    OSIntrMode e = OS_DisableInterrupts();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(e);
}

void OS_YieldThread(void) {
    OSThread *currentPrev;
    OSThread *lastEqual;
    OSThread *thread;
    OSThread *prev;
    s32 count;
    OSIntrMode savedInterrupts;
    OSThread *runningThread;

    currentPrev = NULL;
    lastEqual = NULL;
    count = 0;
    runningThread = data_020c6560.ti.mCurrentThread;
    savedInterrupts = OS_DisableInterrupts();
    prev = NULL;
    for (thread = data_020c6560.ti.mListHead; thread != NULL; thread = thread->mNext) {
        if (thread == runningThread) {
            currentPrev = prev;
        }
        if (runningThread->mPriority == thread->mPriority) {
            lastEqual = thread;
            count++;
        }
        prev = thread;
    }
    if (count <= 1 || lastEqual == runningThread) {
        OS_RestoreInterrupts(savedInterrupts);
        return;
    }
    if (currentPrev == NULL) {
        data_020c6560.ti.mListHead = runningThread->mNext;
    } else {
        currentPrev->mNext = runningThread->mNext;
    }
    runningThread->mNext = lastEqual->mNext;
    lastEqual->mNext = runningThread;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(savedInterrupts);
}

struct Unk020778d4 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0x4];
    /* 98 */ s32 mUnk_98;
};

void func_020778d4(struct Unk020778d4 *a0, s32 a1) {
    a0->mUnk_98 = a1;
    if (a1 != 0) {
        *(s32 *) ((u8 *) a0->mUnk_90 + a1) = 0x597dfbd9;
    }
}

OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
void OSi_InsertThreadToList(OSThread *thread);
void OSi_RescheduleThread(void);

// Gives thread the priority prio and relists it. Returns 0 for the idle thread and for a thread that is not listed.
BOOL OS_SetThreadPriority(OSThread *thread, u32 prio) {
    OSThread *current = data_020c6560.ti.mListHead;
    OSThread *prev = NULL;
    OSIntrMode enabled = OS_DisableInterrupts();
    while (current != NULL && current != thread) {
        prev = current;
        current = current->mNext;
    }
    if (current == NULL || current == &data_020c6560.ti.mIdleThread) {
        OS_RestoreInterrupts(enabled);
        return FALSE;
    }
    if (current->mPriority != prio) {
        if (prev == NULL) {
            data_020c6560.ti.mListHead = thread->mNext;
        } else {
            prev->mNext = thread->mNext;
        }
        thread->mPriority = prio;
        OSi_InsertThreadToList(thread);
        OSi_RescheduleThread();
    }
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

u32 OS_GetThreadPriority(OSThread *thread) {
    return thread->mPriority;
}

void OS_Sleep(u32 msec) {
    OSAlarm sleepAlarm;
    OSThread *thread;
    OSIntrMode enabled;

    OS_CreateAlarm(&sleepAlarm);
    thread = *data_020c6560.pCurrent;
    enabled = OS_DisableInterrupts();
    thread->mSpecific[3] = &sleepAlarm;
    OS_SetAlarm(&sleepAlarm, (u64) msec * 0x82ea >> 6, (void (*)(void *)) OSi_SleepAlarmCallback, &thread);
    while (thread != NULL) {
        OS_SleepThread(NULL);
    }
    OS_RestoreInterrupts(enabled);
}

void OSi_SleepAlarmCallback(OSThread **arg) {
    OSThread *thread;

    thread = *arg;
    *arg = 0;
    thread->mSpecific[3] = 0;
    OS_WakeupThreadDirect(thread);
}

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

OSSwitchThreadCallback OS_SetSwitchThreadCallback(OSSwitchThreadCallback callback) {
    OSIntrMode enabled = OS_DisableInterrupts();
    OSSwitchThreadCallback old = data_020c6560.ti.mSwitchCallback;
    data_020c6560.ti.mSwitchCallback = callback;
    OS_RestoreInterrupts(enabled);
    return old;
}

void OSi_IdleThreadProc(void *arg) {
    OS_EnableInterrupts();
    while (TRUE) {
        OS_Halt();
    }
}

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);

// Raises the scheduler disable count and returns its previous value.
u32 OS_DisableScheduler(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    u32 cnt = data_020c6560.schedulerLock;
    u32 old;
    if (cnt < 0xffffffff) {
        old = cnt;
        data_020c6560.schedulerLock = cnt + 1;
    }
    OS_RestoreInterrupts(enabled);
    return old;
}

// Lowers the scheduler disable count when it is not 0 and returns its previous value.
u32 OS_EnableScheduler(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    u32 old = 0;
    u32 cnt = data_020c6560.schedulerLock;
    if (cnt != 0) {
        old = cnt;
        data_020c6560.schedulerLock = cnt - 1;
    }
    OS_RestoreInterrupts(enabled);
    return old;
}

void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *)) {
    thread->mDestructor = destructor;
}
