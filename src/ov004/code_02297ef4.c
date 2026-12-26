#include "ov004/code_02297ef4.h"
#include "code_020766f0.h"
#include "ov004/code_0229759c.h"

void func_ov004_02298804(int listIndex);

void TaskVBlankIrqHandler(void) {
    func_ov004_02298804(1);
    IRQ_CHECK_FLAGS |= 1;
}
