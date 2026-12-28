#include "types.h"
#include "code_02079d64.h"
#include "code_0208bdc4.h"
#include "code_02087454.h"
#include "code_0208bdf4.h"

void MBi_InitTaskInfo(void *task) {
    MI_CpuFill8(task, 0, 0x20);
}

u32 MBi_IsTaskBusy(WorkerTask *task) {
    return task->mInUse != 0;
}
