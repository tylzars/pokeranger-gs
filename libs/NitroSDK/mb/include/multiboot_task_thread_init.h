#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_InitTaskThread(WorkerQueue *workerQueue, u32 totalSize);

#ifdef __cplusplus
}
#endif
