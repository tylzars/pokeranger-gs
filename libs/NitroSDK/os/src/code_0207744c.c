#include "code_02077350.h"
#include "os_thread.h"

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
