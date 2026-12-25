#include "vram_transfer_queue.h"

s32 IsVramTransferTaskQueueFull_(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mNumTasks == queue->mLengthOfArray;
}

s32 IsVramTransferTaskQueueEmpty_(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mNumTasks == 0;
}
