#include "code_02079d64.h"
#include "code_02087454.h"

void MBi_InitTaskInfo(WorkerTask *task) {
    MI_CpuFill8(task, 0, sizeof(*task));
}

u32 MBi_IsTaskBusy(WorkerTask *task) {
    return task->mInUse != 0;
}
