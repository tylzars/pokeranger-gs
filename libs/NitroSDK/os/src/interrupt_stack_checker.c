#include "interrupt_stack_checker.h"
#include "stack_sizes.h"
#include "thread_create_and_exit.h"
#include "interrupt_wait_handlers.h"

// Writes the check values at both ends of the interrupt stack.
void OS_SetIrqStackChecker(void) {
    u32 top = DTCM_STACKS_END;
    *(u32 *) (HW_DTCM + 0x3f7c) = STACK_CHECK_BOTTOM;
    *(u32 *) (top - (u32) SDK_IRQ_STACKSIZE) = STACK_CHECK_TOP;
}
