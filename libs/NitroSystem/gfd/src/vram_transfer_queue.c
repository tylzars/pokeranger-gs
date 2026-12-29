#include "vram_transfer.h"

s32 IsVramTransferTaskQueueFull_(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mNumTasks == queue->mLengthOfArray;
}

s32 IsVramTransferTaskQueueEmpty_(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mNumTasks == 0;
}
