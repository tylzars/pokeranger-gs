#include "code_02069274.h"
#include "code_02068ed0.h"
#include "code_020691a0.h"
#include "vram_transfer_queue.h"

void NNS_GfdDoVramTransfer(void) {
    NNSGfdVramTransferTaskQueue *queue;
    NNSGfdVramTransferTask *task;

    queue = &s_VramTransferManager;
    task = NNSi_GfdGetFrontVramTransferTaskQueue(queue);
    while (NNSi_GfdPopVramTransferTaskQueue(queue) != 0) {
        DoTransfer_(task);
        queue->mTotalSize -= task->mSzByte;
        task = NNSi_GfdGetFrontVramTransferTaskQueue(queue);
    }
}

s32 NNS_GfdRegisterNewVramTransferTask(u32 type, u32 dstAddr, void *pSrc, u32 szByte) {
    NNSGfdVramTransferTaskQueue *queue;
    NNSGfdVramTransferTask *task;

    queue = &s_VramTransferManager;
    if (IsVramTransferTaskQueueFull_(queue) != 0) {
        return 0;
    }
    task = NNSi_GfdGetEndVramTransferTaskQueue(queue);
    task->mType = type;
    task->mPSrc = pSrc;
    task->mDstAddr = dstAddr;
    task->mSzByte = szByte;
    NNSi_GfdPushVramTransferTaskQueue(queue);
    queue->mTotalSize = queue->mTotalSize + task->mSzByte;
    return 1;
}
