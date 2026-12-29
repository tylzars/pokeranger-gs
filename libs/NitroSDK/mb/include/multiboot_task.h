#pragma once

#include "System/types.h"
#include "multiboot.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 MBi_IsTaskBusy(WorkerTask *task);

void MBi_InitTaskInfo(WorkerTask *task);

extern struct PieceState gPieceState;

void MBi_SetTask(WorkerTask *task, void *run, void *done, s32 priority);

void MBi_TaskThread(WorkerQueue *argument);

void MBi_InitTaskThread(WorkerQueue *workerQueue, u32 totalSize);

#ifdef __cplusplus
}
#endif
