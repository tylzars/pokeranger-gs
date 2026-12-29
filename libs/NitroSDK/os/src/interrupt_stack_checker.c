#include "interrupt.h"
#include "os.h"
#include "thread.h"

// Writes the check values at both ends of the interrupt stack.
void OS_SetIrqStackChecker(void) {
    u32 top = DTCM_STACKS_END;
    *(u32 *) (HW_DTCM + 0x3f7c) = STACK_CHECK_BOTTOM;
    *(u32 *) (top - (u32) SDK_IRQ_STACKSIZE) = STACK_CHECK_TOP;
}
