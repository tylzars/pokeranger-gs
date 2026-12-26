#include "code_02069250.h"
#include "code_020691a0.h"
#include "code_02069274.h"

NNSGfdVramTransferTaskQueue s_VramTransferManager;

void NNS_GfdInitVramTransferManager(void *a0, s32 a1) {
    s_VramTransferManager.mPTaskArray = a0;
    s_VramTransferManager.mLengthOfArray = a1;
    ResetTaskQueue_(&s_VramTransferManager);
}
