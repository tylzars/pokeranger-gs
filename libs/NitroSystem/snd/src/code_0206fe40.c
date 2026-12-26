#include "code_0206fe40.h"
#include "code_020680f0.h"
#include "code_0206f624.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"

void StartStrmThread(NNSSndStrmThread *a0, u32 a1) {
    OS_CreateThread(&a0->mThread, StrmWorkerLoop, a0, &a0->mThreadQueue, 0x400, a1);
    NNS_FndInitList(&a0->mCommandList, 0);
    OS_InitMutex(&a0->mLoadMutex);
    a0->mThreadQueue.mHead = a0->mThreadQueue.mTail = 0;
    OS_WakeupThreadDirect(&a0->mThread);
}
