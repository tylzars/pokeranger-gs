#include "irq_thread_queue.h"
#include "interrupt_wait.h"
#include "interrupt_dummy_handler.h"
#include "low_dma_interrupt_handlers.h"
#include "interrupt_wait_handlers.h"

// The handler of each interrupt, in the order of the bits of the interrupt flags.
OSIrqFunction SDK_AUTOLOAD_DTCM_START[22] = {
    OS_IrqDummy, OS_IrqDummy, OS_IrqDummy, OSi_IrqTimer0, OSi_IrqTimer1, OSi_IrqTimer2, OSi_IrqTimer3, OS_IrqDummy,
    IrqDma0,     OSi_IrqDma1, OSi_IrqDma2, OSi_IrqDma3,   OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,
    OS_IrqDummy, OS_IrqDummy, OS_IrqDummy, OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,
};

OSThreadQueue OSi_IrqThreadQueue;
