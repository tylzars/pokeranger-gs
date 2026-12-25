#include "code_02076ae4.h"

extern OSIrqFunction SDK_AUTOLOAD_DTCM_START[];
extern char SDK_IRQ_STACKSIZE[];

// Writes the check values at both ends of the interrupt stack.
void OS_SetIrqStackChecker(void) {
    u32 top = HW_DTCM + 0x3f80;
    *(u32 *) (HW_DTCM + 0x3f7c) = STACK_CHECK_BOTTOM;
    *(u32 *) (top - (u32) SDK_IRQ_STACKSIZE) = STACK_CHECK_TOP;
}
