#include "os_interrupt.h"
#include "System/registers.h"
#include "interrupt_callbacks_and_enable_mask.h"

// Clears the bits of intr in the interrupt enable mask and returns the previous mask.
OSIrqMask OS_DisableIrqMask(OSIrqMask intr) {
    u16 prev = REG_IME;
    u32 old;
    REG_IME = 0;
    old = REG_IE;
    REG_IE = old & ~intr;
    (void) REG_IME;
    REG_IME = prev;
    return old;
}

// Writes the interrupt request flags with interrupts off and returns the previous flags.
OSIrqMask OS_ResetRequestIrqMask(OSIrqMask intr) {
    u16 prev = REG_IME;
    u32 old;
    REG_IME = 0;
    old = reg_OS_IF;
    reg_OS_IF = intr;
    (void) REG_IME;
    REG_IME = prev;
    return old;
}
