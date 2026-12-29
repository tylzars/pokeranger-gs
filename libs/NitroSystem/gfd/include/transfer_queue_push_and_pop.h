#pragma once

#include "System/types.h"
#include "vram_transfer_task_register_and_run.h"

#ifdef __cplusplus
extern "C" {
#endif

void ResetTaskQueue_(NNSGfdVramTransferTaskQueue *queue);
s32 NNSi_GfdPushVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue);
NNSGfdVramTransferTask *NNSi_GfdGetFrontVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue);
NNSGfdVramTransferTask *NNSi_GfdGetEndVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue);
s32 NNSi_GfdPopVramTransferTaskQueue(NNSGfdVramTransferTaskQueue *queue);

#ifdef __cplusplus
}
#endif
