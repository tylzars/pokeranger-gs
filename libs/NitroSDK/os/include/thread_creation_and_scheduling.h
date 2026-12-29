#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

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
