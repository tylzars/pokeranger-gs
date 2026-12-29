#include "interrupt_wait_handlers.h"
#include "os_irqtable.h"
#include "irq_thread_queue.h"

void OSi_IrqDma2(void) {
    OSi_IrqCallback(2);
}

void OSi_IrqDma3(void) {
    OSi_IrqCallback(3);
}

void OSi_IrqTimer0(void) {
    OSi_IrqCallback(4);
}

void OSi_IrqTimer1(void) {
    OSi_IrqCallback(5);
}

void OSi_IrqTimer2(void) {
    OSi_IrqCallback(6);
}

void OSi_IrqTimer3(void) {
    OSi_IrqCallback(7);
}

// Empties the queue of threads waiting for an interrupt.
void OS_InitIrqTable(void) {
    OSThreadQueue *queue;

    queue = &OSi_IrqThreadQueue;
    queue->mTail = 0;
    queue->mHead = 0;
}

// Sets the handler for each interrupt bit in intrBit. DMA and timer bits register a callback with no argument.
void OS_SetIrqFunction(OSIrqMask intrBit, void (*function)(void)) {
    int irqNo;
    OSIrqCallbackInfo *info;
    for (irqNo = 0; irqNo < 22; irqNo++, intrBit >>= 1) {
        if (intrBit & 1) {
            info = 0;
            if (irqNo >= 8 && irqNo <= 11) {
                info = &OSi_IrqCallbackInfo[irqNo - 8];
            } else if (irqNo >= 3 && irqNo <= 6) {
                info = &OSi_IrqCallbackInfo[irqNo + 1];
            } else {
                SDK_AUTOLOAD_DTCM_START[irqNo] = function;
            }
            if (info != 0) {
                info->mFunc = function;
                info->mArg = 0;
                info->mEnable = 1;
            }
        }
    }
}

// Returns the handler of the lowest interrupt bit set in intrBit, or 0 when none is set.
OSIrqFunction OS_GetIrqFunction(OSIrqMask intrBit) {
    s32 irqNo;
    OSIrqFunction *table;

    table = SDK_AUTOLOAD_DTCM_START;
    for (irqNo = 0; irqNo < 22; irqNo++, table++) {
        if (intrBit & 1) {
            if (irqNo >= 8 && irqNo <= 11) {
                return OSi_IrqCallbackInfo[irqNo - 8].mFunc;
            }
            if (irqNo >= 3 && irqNo <= 6) {
                return OSi_IrqCallbackInfo[irqNo + 1].mFunc;
            }
            return *table;
        }
        intrBit >>= 1;
    }
    return 0;
}
