#include "low_dma_interrupt_handlers.h"
#include "os_irqtable.h"

void IrqDma0(void) {
    OSi_IrqCallback(0);
}

void OSi_IrqDma1(void) {
    OSi_IrqCallback(1);
}
