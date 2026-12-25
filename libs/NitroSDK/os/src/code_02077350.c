#include "code_02077350.h"

extern OSThreadSys data_020c6560;
void func_020793c0(void);
u32 OS_EnableScheduler(void);
u32 OS_DisableScheduler(void);
void OSi_UnlockAllMutex(OSThread *thread);
void OS_WakeupThread(OSThreadQueue *queue);
void OSi_RemoveThreadFromList(OSThread *thread);
OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *queue, OSThread *thread);
void OS_RescheduleThread(void);
OSIntrMode OS_DisableInterrupts(void);
void func_02077b10(OSThread *a0, u32 a1, u32 a2);
void OS_LoadContext(OSThread *context);
u32 OSi_GetUnusedThreadId(void);
asm void func_02079c2c(u32 data, void *dest, u32 size);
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
    func_02077b10(thread, (u32) func, (u32) stack - 4);
    thread->mR0 = (u32) arg;
    thread->mLr = OS_ExitThread;
    func_02079c2c(0, (void *) (stackTop + 4), stackSize - 8);
    thread->mMutex = NULL;
    thread->mMutexQueue.mHead = NULL;
    thread->mMutexQueue.mTail = NULL;
    OS_SetThreadDestructor(thread, NULL);
    thread->mQueue = NULL;
    thread->mLink.mPrev = thread->mLink.mNext = NULL;
    func_02079c2c(0, thread->mUnk_a4, 0xc);
    thread->mUnk_a4[3] = NULL;
    OS_RestoreInterrupts(enabled);
}

void OS_ExitThread(void) {
    OS_DisableInterrupts();
    OSi_ExitThread_ArgSpecified(data_020c6560.ti.mCurrentThread, NULL);
}

void OSi_ExitThread_ArgSpecified(OSThread *thread, void *arg) {
    if (data_020c6560.exitStack != 0) {
        func_02077b10(thread, (u32) OSi_ExitThread, data_020c6560.exitStack);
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
    func_020793c0();
}
