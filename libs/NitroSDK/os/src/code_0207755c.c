#include "code_0207755c.h"
#include "code_02076f40.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077aa0.h"
#include "code_02077fb4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "types.h"
#include "code_020778f0.h"
#include "code_0207769c.h"
#include "os_thread.h"
#include "code_020775d8.h"
#include "code_02078ce0.h"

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
