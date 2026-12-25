    .text
    .arm

// Returns the interrupt mask bit (0x80) of the status register.
    .global OS_GetCpsrIrqBits
    .type OS_GetCpsrIrqBits, @function
OS_GetCpsrIrqBits:
    // status register, bit 7
    mrs r0, cpsr
    and r0, r0, #0x80
    bx lr
    .size OS_GetCpsrIrqBits, . - OS_GetCpsrIrqBits
