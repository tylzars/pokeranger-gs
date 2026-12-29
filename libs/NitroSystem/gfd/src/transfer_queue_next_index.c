#include "transfer_queue.h"

u16 GetNextIndex_(NNSGfdVramTransferTaskQueue *queue, u32 index) {
    return (index + 1) % queue->mLengthOfArray;
}
