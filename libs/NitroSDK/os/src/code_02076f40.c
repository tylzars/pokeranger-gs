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

// Adds 1 to the thread id counter and returns the new value.
u32 OSi_GetUnusedThreadId(void) {
    return ++gThreadSystem.lastThreadId;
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
    OSThread *head = gThreadSystem.ti.mListHead;
    current = head;
    while (current != NULL && current->mPriority < thread->mPriority) {
        prev = current;
        current = current->mNext;
    }
    if (prev == NULL) {
        thread->mNext = head;
        gThreadSystem.ti.mListHead = thread;
    } else {
        thread->mNext = prev->mNext;
        prev->mNext = thread;
    }
}

// Unlinks thread from the thread list.
void OSi_RemoveThreadFromList(OSThread *thread) {
    OSThread *prev = NULL;
    OSThread *current = gThreadSystem.ti.mListHead;
    while (current != NULL && current != thread) {
        prev = current;
        current = current->mNext;
    }
    if (prev == NULL) {
        gThreadSystem.ti.mListHead = thread->mNext;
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

    if (gThreadSystem.schedulerLock != 0) {
        return;
    }
    system = &gThreadSystem.ti;
    if (gThreadSystem.ti.mIrqDepth != 0 || OS_GetProcMode() == OS_IRQ_MODE) {
        system->mIsNeedRescheduling = TRUE;
        return;
    }
    cur = *gThreadSystem.pCurrent;
    next = OS_SelectThread();
    if (cur == next || next == NULL) {
        return;
    }
    if (cur->mState != THREAD_STATE_FINISHED) {
        if (OS_SaveContext(cur) != 0) {
            return;
        }
    }
    if (gThreadSystem.switchHook != NULL) {
        gThreadSystem.switchHook(cur, next);
    }
    if (system->mSwitchCallback != NULL) {
        system->mSwitchCallback(cur, next);
    }
    gThreadSystem.ti.mCurrentThread = next;
    OS_LoadContext(next);
}

extern char SDK_SYS_STACKSIZE[];
extern char SDK_IRQ_STACKSIZE[];
OSThreadSys gThreadSystem;

void OS_InitThread(void) {
    s32 stackBottom;

    if (gThreadSystem.initialized != 0) {
        return;
    }
    gThreadSystem.initialized = 1;
    gThreadSystem.pCurrent = &gThreadSystem.ti.mCurrentThread;
    gThreadSystem.mMainThread.mPriority = 0x10;
    gThreadSystem.mMainThread.mId = 0;
    gThreadSystem.mMainThread.mState = 1;
    gThreadSystem.mMainThread.mNext = 0;
    gThreadSystem.mMainThread.mProfiler = 0;
    gThreadSystem.ti.mListHead = &gThreadSystem.mMainThread;
    gThreadSystem.ti.mCurrentThread = &gThreadSystem.mMainThread;
    if ((s32) SDK_SYS_STACKSIZE <= 0) {
        stackBottom = 0x27e0080 - (s32) SDK_SYS_STACKSIZE;
    } else {
        stackBottom = IRQ_STACK_BOTTOM - (s32) SDK_SYS_STACKSIZE;
    }
    gThreadSystem.mMainThread.mStackTop = (u32 *) IRQ_STACK_BOTTOM;
    gThreadSystem.mMainThread.mStackBottom = (u32 *) stackBottom;
    gThreadSystem.mMainThread.mStackWarningOffset = 0;
    *(u32 *) (IRQ_STACK_BOTTOM - sizeof(u32)) = 0xfddb597d;
    *(gThreadSystem.mMainThread.mStackBottom) = 0x7bf9dd5b;
    gThreadSystem.mMainThread.mExitQueue.mTail = 0;
    gThreadSystem.mMainThread.mExitQueue.mHead = 0;
    gThreadSystem.ti.mIsNeedRescheduling = 0;
    gThreadSystem.ti.mIrqDepth = 0;
    *(volatile s32 *) 0x27fffa0 = (s32) &OSi_ThreadInfo;
    OS_SetSwitchThreadCallback(0);
    OS_CreateThread(&gThreadSystem.ti.mIdleThread, (void (*)(void *)) OSi_IdleThreadProc, 0,
                    gThreadSystem.mIdleStack + sizeof(gThreadSystem.mIdleStack), sizeof(gThreadSystem.mIdleStack),
                    0x1f);
    gThreadSystem.ti.mIdleThread.mPriority = 0x20;
    gThreadSystem.ti.mIdleThread.mState = 1;
}

s32 OS_IsThreadAvailable(void) {
    return OSi_IsThreadInitialized;
}

void OS_Terminate(void);
void OS_LoadContext(OSThread *context);
asm void MIi_CpuClear32(u32 data, void *dest, u32 size);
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
    OSi_ExitThread_ArgSpecified(gThreadSystem.ti.mCurrentThread, NULL);
}

void OSi_ExitThread_ArgSpecified(OSThread *thread, void *arg) {
    if (gThreadSystem.exitStack != 0) {
        OS_InitContext(thread, (u32) OSi_ExitThread, gThreadSystem.exitStack);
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
    OSThread *current = *gThreadSystem.pCurrent;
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
    OSThread *current = *gThreadSystem.pCurrent;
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

void OS_DestroyThread(OSThread *thread) {
    OSIntrMode enabled = OS_DisableInterrupts();

    if (gThreadSystem.ti.mCurrentThread == thread) {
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

void KillThreadWithPriority(OSThread *thread, void *arg, u32 priority);

void KillThread(OSThread *thread, s32 arg) {
    KillThreadWithPriority(thread, arg, OS_GetThreadPriority(thread));
}

void KillThreadWithPriority(OSThread *thread, void *arg, u32 priority) {
    OSIntrMode interruptState = OS_DisableInterrupts();
    u32 stack;

    if (thread == gThreadSystem.ti.mCurrentThread) {
        OSi_ExitThread_ArgSpecified(thread, arg);
    }
    OSi_CancelThreadAlarmForSleep(thread);
    stack = gThreadSystem.exitStack;
    if (stack == 0) {
        stack = (u32) thread->mStackTop - 4;
    }
    OS_InitContext(thread, (u32) OSi_ExitThread, stack);
    thread->mR0 = (u32) arg;
    thread->mCpsr |= 0x80;
    thread->mState = THREAD_STATE_RUNNABLE;
    OS_DisableScheduler();
    OS_SetThreadPriority(thread, priority);
    OS_EnableScheduler();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(interruptState);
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
    OSThread *thread = *gThreadSystem.pCurrent;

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
    OSThread *thread = gThreadSystem.ti.mListHead;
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
    runningThread = gThreadSystem.ti.mCurrentThread;
    savedInterrupts = OS_DisableInterrupts();
    prev = NULL;
    for (thread = gThreadSystem.ti.mListHead; thread != NULL; thread = thread->mNext) {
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
        gThreadSystem.ti.mListHead = runningThread->mNext;
    } else {
        currentPrev->mNext = runningThread->mNext;
    }
    runningThread->mNext = lastEqual->mNext;
    lastEqual->mNext = runningThread;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(savedInterrupts);
}

void OS_SetThreadStackWarningOffset(OSThread *thread, s32 offset) {
    thread->mStackWarningOffset = offset;
    if (offset != 0) {
        *(s32 *) ((u8 *) thread->mStackBottom + offset) = 0x597dfbd9;
    }
}

OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
OSIntrMode OS_DisableInterrupts(void);
void OSi_InsertThreadToList(OSThread *thread);
void OSi_RescheduleThread(void);

// Gives thread the priority prio and relists it. Returns 0 for the idle thread and for a thread that is not listed.
BOOL OS_SetThreadPriority(OSThread *thread, u32 prio) {
    OSThread *current = gThreadSystem.ti.mListHead;
    OSThread *prev = NULL;
    OSIntrMode enabled = OS_DisableInterrupts();
    while (current != NULL && current != thread) {
        prev = current;
        current = current->mNext;
    }
    if (current == NULL || current == &gThreadSystem.ti.mIdleThread) {
        OS_RestoreInterrupts(enabled);
        return FALSE;
    }
    if (current->mPriority != prio) {
        if (prev == NULL) {
            gThreadSystem.ti.mListHead = thread->mNext;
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
    thread = *gThreadSystem.pCurrent;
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
    OSSwitchThreadCallback old = gThreadSystem.ti.mSwitchCallback;
    gThreadSystem.ti.mSwitchCallback = callback;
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
    u32 cnt = gThreadSystem.schedulerLock;
    u32 old;
    if (cnt < 0xffffffff) {
        old = cnt;
        gThreadSystem.schedulerLock = cnt + 1;
    }
    OS_RestoreInterrupts(enabled);
    return old;
}

// Lowers the scheduler disable count when it is not 0 and returns its previous value.
u32 OS_EnableScheduler(void) {
    OSIntrMode enabled = OS_DisableInterrupts();
    u32 old = 0;
    u32 cnt = gThreadSystem.schedulerLock;
    if (cnt != 0) {
        old = cnt;
        gThreadSystem.schedulerLock = cnt - 1;
    }
    OS_RestoreInterrupts(enabled);
    return old;
}

void OS_SetThreadDestructor(OSThread *thread, void (*destructor)(void *)) {
    thread->mDestructor = destructor;
}
