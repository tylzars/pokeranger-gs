#include "transfer_queue_push_and_pop.h"
#include "transfer_queue_next_index.h"
#include "vram_transfer_queue.h"

void ResetTaskQueue_(NNSGfdVramTransferTaskQueue *queue) {
    u32 zero;
    zero = 0u;
    queue->mIdxRear = zero;
    queue->mIdxFront = queue->mIdxRear;
    queue->mNumTasks = zero;
    queue->mTotalSize = zero;
}

s32 NNSi_GfdPushVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    if (IsVramTransferTaskQueueFull_(queue) != 0) {
        return 0;
    }
    queue->mIdxRear = GetNextIndex_(queue, queue->mIdxRear);
    queue->mNumTasks += 1;
    return 1;
}

NNSGfdVramTransferTask *NNSi_GfdGetFrontVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mPTaskArray + queue->mIdxFront;
}

NNSGfdVramTransferTask *NNSi_GfdGetEndVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    return queue->mPTaskArray + queue->mIdxRear;
}

s32 NNSi_GfdPopVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue) {
    if (IsVramTransferTaskQueueEmpty_(queue) != 0) {
        return 0;
    }
    queue->mIdxFront = GetNextIndex_(queue, queue->mIdxFront);
    queue->mNumTasks -= 1;
    return 1;
}
