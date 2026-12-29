#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"
#include "interrupt.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 OS_IsThreadAvailable(void);

void OS_LoadContext(OSThread *context);
s32 OS_SaveContext(OSThread *context);

#ifdef __cplusplus
}
#endif

#define IRQ_STACK_BOTTOM (HW_DTCM + 0x3f80 - (u32) SDK_IRQ_STACKSIZE)

#define OS_IRQ_MODE 0x12

// The thread switch callback type.
typedef void (*OSSwitchThreadCallback)(OSThread *from, OSThread *to);

typedef struct OSThreadInfo {
    /* 00 */ u16 mIsNeedRescheduling;
    /* 02 */ u16 mIrqDepth;
    /* 04 */ OSThread *mCurrentThread;
    /* 08 */ OSThread *mListHead;
    /* 0c */ OSSwitchThreadCallback mSwitchCallback;
    /* 10 */ struct OSThread mIdleThread;
} OSThreadInfo;

typedef struct {
    OSSwitchThreadCallback switchHook;
    u32 schedulerLock;
    OSThread **pCurrent;
    u32 initialized;
    u32 mUnk_10;
    u32 mUnk_14;
    u32 mUnk_18;
    u32 exitStack;
    u32 lastThreadId;
    OSThreadInfo ti;
    OSThread mMainThread;
    u8 mIdleStack[0xc8];
} OSThreadSys;

#ifdef __cplusplus
extern "C" {
#endif
extern OSThreadSys gThreadSystem;
#ifdef __cplusplus
}
#endif

// The bit of OSThread.mCpsr that masks interrupts
#define CPSR_IRQ_DISABLE 0x80
#define THREAD_STATE_FINISHED 2

#ifdef __cplusplus
extern "C" {
#endif

extern OSThreadInfo OSi_ThreadInfo;
u32 OSi_GetUnusedThreadId(void);
void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread);
OSThread *OSi_RemoveLinkFromQueue(OSThreadQueue *queue);
OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *queue, OSThread *thread);
OSMutex *OSi_RemoveMutexLinkFromQueue(OSMutexQueue *queue);
void OSi_InsertThreadToList(OSThread *thread);
void OSi_RemoveThreadFromList(OSThread *thread);
void OSi_RescheduleThread(void);
void KillThreadWithPriority(OSThread *thread, void *arg, u32 priority);
void OS_InitThread(void);

#ifdef __cplusplus
}
#endif

#define THREAD_STATE_PARKED 0

#define THREAD_STATE_RUNNABLE 1

#define STACK_CHECK_BOTTOM 0xfddb597d

#define STACK_CHECK_TOP 0x7bf9dd5b

#ifdef __cplusplus
extern "C" {
#endif

void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
void OS_ExitThread(void);
void OSi_ExitThread_ArgSpecified(OSThread *thread, void *arg);
void OSi_ExitThread(void *arg);
void OSi_ExitThread_Destroy(void);

void OS_DestroyThread(OSThread *thread);

/* gThreadSystem.initialized, which OS_IsThreadAvailable reads by its own address */
extern s32 OSi_IsThreadInitialized;

void OS_JoinThread(OSThread *thread);
s32 OS_IsThreadTerminated(OSThread *thread);
void OS_SleepThread(OSThreadQueue *queue);
void OS_WakeupThread(OSThreadQueue *queue);
void OS_WakeupThreadDirect(OSThread *thread);
OSThread *OS_SelectThread(void);
void OS_RescheduleThread(void);

void KillThread(OSThread *thread, s32 arg);

BOOL OS_SetThreadPriority(OSThread *thread, u32 prio);
u32 OS_GetThreadPriority(OSThread *thread);

void OSi_CancelThreadAlarmForSleep(OSThread *thread);

void OS_SetThreadStackWarningOffset(OSThread *thread, s32 offset);

void OS_Sleep(u32 msec);

void OSi_SleepAlarmCallback(OSThread **arg);

void OS_YieldThread(void);

#ifdef __cplusplus
}
#endif
