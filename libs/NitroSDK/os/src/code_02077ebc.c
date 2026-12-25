#include "code_02077ebc.h"

void OS_InitMutex(OSMutex *mutex) {
    mutex->mQueue.mHead = mutex->mQueue.mTail = NULL;
    mutex->mHolder = NULL;
    mutex->mLockCount = 0;
}
