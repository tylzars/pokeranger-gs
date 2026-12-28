#include "code_02076ae4.h"
#include "stack_sizes.h"
#include "types.h"
#include "code_020766f0.h"
#include "code_02077350.h"
#include "code_02076810.h"

// Writes the check values at both ends of the interrupt stack.
void OS_SetIrqStackChecker(void) {
    u32 top = DTCM_STACKS_END;
    *(u32 *) (HW_DTCM + 0x3f7c) = STACK_CHECK_BOTTOM;
    *(u32 *) (top - (u32) SDK_IRQ_STACKSIZE) = STACK_CHECK_TOP;
}
