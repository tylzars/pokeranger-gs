#include "ov004/code_0227e120.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228f8a0.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"
#include "ov004/scroll_bar.h"

void func_ov004_0228f6fc(void *a0) {
    gBg2ScrBuffer.mUnk_04 = a0;
    func_ov004_022988b4(1, func_ov004_0228f728, NULL, 0x78);
}

void func_ov004_0228f728(TaskEntry *a0, void *a1) {
    MIi_CpuCopy16(gBg2ScrBuffer.mUnk_04, (void *) HW_BG_PLTT, 0x200);
    func_ov004_0229895c(1, a0);
}
