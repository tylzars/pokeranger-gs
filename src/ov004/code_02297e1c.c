#include "ov004/code_02297854.h"
#include "types.h"
#include "registers.h"
#include "ov004/task_input.h"
#include "code_0207f3d4.h"
#include "code_0207f5cc.h"
#include "code_020724c8.h"
#include "ov004/code_0229768c.h"
#include "code_0207f908.h"
#include "code_0207699c.h"
#include "code_02076810.h"
#include "ov004/code_02297ef4.h"
#include "os_interrupt.h"
#include "code_02077a90.h"

#pragma push
#pragma opt_dead_assignments off
#pragma pop

#pragma push
#pragma opt_dead_assignments off
#pragma pop

typedef struct Unkov004_022f1ae4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
} Unkov004_022f1ae4;

struct Unkov004_022f1ae4 data_ov004_022f1ae4;

s32 func_ov004_02297e1c(void) {
    s32 v1;

    data_ov004_022f1ae4.mUnk_04 = reg_OS_IE;
    OS_SetIrqMask(0x40018);
    OS_EnableIrqMask(1);
    data_ov004_022f1ae4.mUnk_00 = (int) (OS_GetIrqFunction(1));
    OS_SetIrqFunction(1, TaskVBlankIrqHandler);
    OS_ResetRequestIrqMask(1);
    v1 = reg_OS_IME;
    reg_OS_IME = 1;
    return OS_EnableInterrupts(1, v1);
}

s32 func_ov004_02297e90(void) {
    u16 r6old = reg_OS_IME;
    reg_OS_IME = 0;
    OS_SetIrqMask((*(struct Unkov004_022f1ae4 *) &data_ov004_022f1ae4).mUnk_04);
    return ((s32(*)(...)) OS_SetIrqFunction)(1, (*(struct Unkov004_022f1ae4 *) &data_ov004_022f1ae4).mUnk_00);
}
