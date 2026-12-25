#pragma once

#include "types.h"
#include "code_02069274.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 IsVramTransferTaskQueueFull_(NNSGfdVramTransferTaskQueue *queue);
s32 IsVramTransferTaskQueueEmpty_(NNSGfdVramTransferTaskQueue *queue);

#ifdef __cplusplus
}
#endif
