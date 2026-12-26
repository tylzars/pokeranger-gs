#include "ov004/code_0229768c.h"
#include "types.h"
#include "registers.h"
#include "ov004/task_input.h"
#include "code_0207f3d4.h"
#include "code_0207f5cc.h"
#include "code_020724c8.h"
#include "code_0207f908.h"
#include "code_0207699c.h"
#include "code_02076810.h"
#include "ov004/code_02297e1c.h"
#include "os_interrupt.h"
#include "code_02077a90.h"
#include "code_020766f0.h"
#include "ov004/code_02297538.h"

typedef struct SavedVBlankIrq {
    /* 00 */ s32 mIrqFunction;
    /* 04 */ s32 mIrqMask;
} SavedVBlankIrq;

struct SavedVBlankIrq data_ov004_022f1ae4;

s32 func_ov004_02297e1c(void) {
    s32 v1;

    data_ov004_022f1ae4.mIrqMask = reg_OS_IE;
    OS_SetIrqMask(0x40018);
    OS_EnableIrqMask(1);
    data_ov004_022f1ae4.mIrqFunction = (int) (OS_GetIrqFunction(1));
    OS_SetIrqFunction(1, TaskVBlankIrqHandler);
    OS_ResetRequestIrqMask(1);
    v1 = reg_OS_IME;
    reg_OS_IME = 1;
    return OS_EnableInterrupts(1, v1);
}

s32 func_ov004_02297e90(void) {
    u16 r6old = reg_OS_IME;
    reg_OS_IME = 0;
    OS_SetIrqMask((*(struct SavedVBlankIrq *) &data_ov004_022f1ae4).mIrqMask);
    return ((s32(*)(...)) OS_SetIrqFunction)(1, (*(struct SavedVBlankIrq *) &data_ov004_022f1ae4).mIrqFunction);
}

void func_ov004_02298804(int listIndex);

void TaskVBlankIrqHandler(void) {
    func_ov004_02298804(1);
    IRQ_CHECK_FLAGS |= 1;
}
