#include "code_02069250.h"
#include "code_020691a0.h"
#include "code_02069274.h"

NNSGfdVramTransferTaskQueue s_VramTransferManager;

void NNS_GfdInitVramTransferManager(void *taskArray, s32 lengthOfArray) {
    s_VramTransferManager.mPTaskArray = taskArray;
    s_VramTransferManager.mLengthOfArray = lengthOfArray;
    ResetTaskQueue_(&s_VramTransferManager);
}
