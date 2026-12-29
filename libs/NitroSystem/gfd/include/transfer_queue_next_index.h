#pragma once

#include "System/types.h"
#include "vram_transfer_task_register_and_run.h"

#ifdef __cplusplus
extern "C" {
#endif

u16 GetNextIndex_(NNSGfdVramTransferTaskQueue *queue, u32 index);

#ifdef __cplusplus
}
#endif
