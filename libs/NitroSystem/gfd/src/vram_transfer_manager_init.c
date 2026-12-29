#include "vram_transfer.h"
#include "transfer_queue.h"

NNSGfdVramTransferTaskQueue s_VramTransferManager;

void NNS_GfdInitVramTransferManager(void *taskArray, s32 lengthOfArray) {
    s_VramTransferManager.mPTaskArray = taskArray;
    s_VramTransferManager.mLengthOfArray = lengthOfArray;
    ResetTaskQueue_(&s_VramTransferManager);
}
