#include "os_irqtable.h"

OSIrqMask OS_DisableIrqMask(OSIrqMask intr);
extern OSIrqCallbackInfo OSi_IrqCallbackInfo[8];
extern OSIrqFunction SDK_AUTOLOAD_DTCM_START[];
extern u16 data_020a9818[8];

// Runs and clears the callback of entry index, marks its interrupt as handled and disables it again unless the entry
// stays enabled.
void OSi_IrqCallback(int index) {
    u32 bit = 1 << data_020a9818[index];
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
