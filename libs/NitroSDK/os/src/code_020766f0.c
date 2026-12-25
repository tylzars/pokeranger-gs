#include "code_020766f0.h"

OSIntrMode OS_DisableInterrupts(void);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
extern OSIrqFunction SDK_AUTOLOAD_DTCM_START[];
extern OSThreadQueue OSi_IrqThreadQueue;
void OS_SleepThread(OSThreadQueue *queue);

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
