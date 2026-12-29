#include "cpu.h"
#include "multiboot.h"

void MBi_InitTaskInfo(WorkerTask *task) {
    MI_CpuFill8(task, 0, sizeof(*task));
}

u32 MBi_IsTaskBusy(WorkerTask *task) {
    return task->mInUse != 0;
}
