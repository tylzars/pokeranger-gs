#include "code_020771f8.h"
#include "ov004/code_0229768c.h"
#include "code_020783a8.h"
#include "code_02077a68.h"
#include "code_02077350.h"
#include "code_02077a90.h"
#include "code_02076f40.h"
#include "code_02076810.h"
#include "code_020781a8.h"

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
