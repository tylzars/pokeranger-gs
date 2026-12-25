#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

typedef struct ThreadSystem {
    /* 00 */ u16 mIsNeedRescheduling;
    /* 02 */ u16 mIrqDepth;
    /* 04 */ OSThread *mCurrentThread;
    /* 08 */ OSThread *mListHead;
    /* 0c */ OSSwitchThreadCallback mSwitchCallback;
} ThreadSystem;

#ifdef __cplusplus
extern "C" {
#endif

void OS_LockMutex(OSMutex *mutex);
void OS_UnlockMutex(OSMutex *mutex);

#ifdef __cplusplus
}
#endif
