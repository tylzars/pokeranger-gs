#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077a90.h"

void OS_Terminate(void) {
    while (TRUE) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}
