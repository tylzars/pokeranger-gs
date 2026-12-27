#include "code_020766f0.h"
#include "code_020776b4.h"
#include "processor_interrupt_flags_and_halt.h"

extern OSThreadQueue OSi_IrqThreadQueue;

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
