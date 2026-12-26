#include "ov004/code_0229759c.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_020766f0.h"
#include "code_0207699c.h"
#include "os_interrupt.h"
#include "code_02068928.h"

void *func_ov004_0229759c(s32 a0, s32 a1) {
    void *v2;
    OSIrqMask v1 = OS_DisableIrqMask(1);

    v2 = NNS_FndAllocFromExpHeapEx(gExpHeap, a0, a1);

    if (v2 == NULL) {
        func_020793c0();
    }
    OS_EnableIrqMask(v1);
    return v2;
}

void *func_ov004_022975e8(u32 a0, s32 a1) {
    void *v1;

    v1 = func_ov004_0229759c(a0, a1);
    MI_CpuFill8(v1, 0, a0);
    return v1;
}

