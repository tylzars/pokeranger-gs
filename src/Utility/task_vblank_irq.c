#include "Utility/task.h"
#include "Utility/tasks.h"
#include "interrupt.h"
#include "os.h"

struct SavedVBlankIrq gSavedVBlankIrq;

void EnableTaskVBlankIrq(void) {
    u16 previousIme;

    gSavedVBlankIrq.mIrqMask = reg_OS_IE;
    OS_SetIrqMask(0x40018);
    OS_EnableIrqMask(1);
    gSavedVBlankIrq.mIrqFunction = OS_GetIrqFunction(1);
    OS_SetIrqFunction(1, TaskVBlankIrqHandler);
    OS_ResetRequestIrqMask(1);
    previousIme = reg_OS_IME;
    reg_OS_IME = 1;
    OS_EnableInterrupts();
}

void RestoreTaskVBlankIrq(void) {
    u16 previousIme;

    previousIme = reg_OS_IME;
    reg_OS_IME = 0;
    OS_SetIrqMask(gSavedVBlankIrq.mIrqMask);
    OS_SetIrqFunction(1, gSavedVBlankIrq.mIrqFunction);
}

void TaskVBlankIrqHandler(void) {
    RunTasksAndRemoveRequested(TASK_LIST_VBLANK);
    IRQ_CHECK_FLAGS |= 1;
}
