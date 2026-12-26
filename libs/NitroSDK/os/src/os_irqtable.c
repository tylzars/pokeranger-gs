#include "os_irqtable.h"

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
OSIrqCallbackInfo OSi_IrqCallbackInfo[8];
u16 OSi_IrqCallbackInfoIndex[8] = {8, 9, 10, 11, 3, 4, 5, 6};

// Runs and clears the callback of entry index, marks its interrupt as handled and disables it again unless the entry
// stays enabled.
void OSi_IrqCallback(int index) {
    u32 bit = 1 << OSi_IrqCallbackInfoIndex[index];
    void (*fn)(void *) = OSi_IrqCallbackInfo[index].mFunc;
    OSi_IrqCallbackInfo[index].mFunc = 0;
    if (fn != 0) {
        fn(OSi_IrqCallbackInfo[index].mArg);
    }
    IRQ_CHECK_FLAGS |= bit;
    if (OSi_IrqCallbackInfo[index].mEnable == 0) {
        OS_DisableIrqMask(bit);
    }
}
