#include "code_02076f40.h"
#include "code_020771f8.h"
#include "code_020783a8.h"
#include "code_02077a68.h"
#include "code_02077350.h"
#include "code_02077a90.h"
#include "code_02076810.h"
#include "code_020781a8.h"
#include "os_thread.h"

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
extern u8 data_020c6588[];
extern u8 data_020c6654[];

u8 data_020c656c[24];
u8 data_020c6588[12];
u8 data_020c6654[392];

void OS_InitThread(void) {
    s32 v1;

    if (data_020c6560.initialized != 0) {
        return;
    }
    data_020c6560.initialized = 1;
    data_020c6560.pCurrent = (OSThread **) data_020c6588;
    data_020c6560.mMainThread.mPriority = 0x10;
    data_020c6560.mMainThread.mId = 0;
    data_020c6560.mMainThread.mState = 1;
    data_020c6560.mMainThread.mNext = 0;
    data_020c6560.mMainThread.mProfiler = 0;
    data_020c6560.ti.mListHead = (OSThread *) data_020c6654;
    data_020c6560.ti.mCurrentThread = (OSThread *) data_020c6654;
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
    return *(s32 *) ((u8 *) data_020c656c);
}

u8 data_020c6594[192];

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
