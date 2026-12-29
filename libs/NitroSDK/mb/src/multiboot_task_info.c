#include "cpu_byte_fill_copy.h"
#include "multiboot_child_user_queries.h"

void MBi_InitTaskInfo(WorkerTask *task) {
    MI_CpuFill8(task, 0, sizeof(*task));
}

u32 MBi_IsTaskBusy(WorkerTask *task) {
    return task->mInUse != 0;
}
