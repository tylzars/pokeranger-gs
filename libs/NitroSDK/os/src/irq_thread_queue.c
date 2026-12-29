#include "irq_thread_queue.h"
#include "code_020766f0.h"
#include "code_02076764.h"
#include "code_020767f0.h"
#include "code_02076810.h"

// The handler of each interrupt, in the order of the bits of the interrupt flags.
OSIrqFunction SDK_AUTOLOAD_DTCM_START[22] = {
    OS_IrqDummy, OS_IrqDummy, OS_IrqDummy, OSi_IrqTimer0, OSi_IrqTimer1, OSi_IrqTimer2, OSi_IrqTimer3, OS_IrqDummy,
    IrqDma0,     OSi_IrqDma1, OSi_IrqDma2, OSi_IrqDma3,   OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,
    OS_IrqDummy, OS_IrqDummy, OS_IrqDummy, OS_IrqDummy,   OS_IrqDummy,   OS_IrqDummy,
};

OSThreadQueue OSi_IrqThreadQueue;
