#include "vram_transfer_manager_init.h"
#include "transfer_queue_push_and_pop.h"

NNSGfdVramTransferTaskQueue s_VramTransferManager;

void NNS_GfdInitVramTransferManager(void *taskArray, s32 lengthOfArray) {
    s_VramTransferManager.mPTaskArray = taskArray;
    s_VramTransferManager.mLengthOfArray = lengthOfArray;
    ResetTaskQueue_(&s_VramTransferManager);
}
