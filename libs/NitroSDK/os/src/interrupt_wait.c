#include "interrupt_wait.h"
#include "thread_join_sleep_and_wake.h"
#include "processor_interrupt_flags_and_halt.h"
#include "irq_thread_queue.h"

// Optionally clears the bits irqFlags of the IRQ check flag, then sleeps the thread until one of them is set.
void OS_WaitIrq(BOOL clear, OSIrqMask irqFlags) {
    OSIntrMode enabled = OS_DisableInterrupts();
    if (clear) {
        IRQ_CHECK_FLAGS &= ~irqFlags;
    }
    OS_RestoreInterrupts(enabled);
    while ((irqFlags & IRQ_CHECK_FLAGS) == 0) {
        OS_SleepThread(&OSi_IrqThreadQueue);
    }
}
