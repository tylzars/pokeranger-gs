#include "code_0206fe40.h"
#include "code_020680f0.h"
#include "code_0206f624.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"

void StartStrmThread(NNSSndStrmThread *worker, u32 priority) {
    OS_CreateThread(&worker->mThread, StrmWorkerLoop, worker, &worker->mThreadQueue, 0x400, priority);
    NNS_FndInitList(&worker->mCommandList, 0);
    OS_InitMutex(&worker->mLoadMutex);
    worker->mThreadQueue.mHead = worker->mThreadQueue.mTail = 0;
    OS_WakeupThreadDirect(&worker->mThread);
}
