#include "code_0207699c.h"

extern OSIrqCallbackInfo OSi_IrqCallbackInfo[8];

// Registers callback with arg for DMA channel dmaNo and enables its interrupt; the interrupt is only disabled again
// after the callback when it was not already enabled.
void OSi_EnterDmaCallback(int dmaNo, void (*callback)(void *), void *arg) {
    u32 irqBit = 1 << (dmaNo + 8);
    OSi_IrqCallbackInfo[dmaNo].mFunc = callback;
    OSi_IrqCallbackInfo[dmaNo].mArg = arg;
    OSi_IrqCallbackInfo[dmaNo].mEnable = OS_EnableIrqMask(irqBit) & irqBit;
}

// Registers callback with arg for timer timerNo and enables its interrupt, which stays enabled afterwards.
void OSi_EnterTimerCallback(int timerNo, void (*callback)(void *), void *arg) {
    TIMER_SLOTS[timerNo].mFunc = callback;
    TIMER_SLOTS[timerNo].mArg = arg;
    OS_EnableIrqMask(1 << (timerNo + 3));
    TIMER_SLOTS[timerNo].mEnable = 1;
}

// Writes the interrupt enable mask with interrupts off and returns the previous mask.
OSIrqMask OS_SetIrqMask(OSIrqMask intr) {
    u16 prev = REG_IME;
    u32 old;
    REG_IME = 0;
    old = REG_IE;
    REG_IE = intr;
    (void) REG_IME;
    REG_IME = prev;
    return old;
}

// Sets the bits of intr in the interrupt enable mask and returns the previous mask.
OSIrqMask OS_EnableIrqMask(OSIrqMask intr) {
    u16 prev = REG_IME;
    u32 old;
    REG_IME = 0;
    old = REG_IE;
    REG_IE = old | intr;
    (void) REG_IME;
    REG_IME = prev;
    return old;
}
