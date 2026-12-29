    .text
    .arm


// Returns the processor mode: cpsr bits 0..4 (0x10 user, 0x12 IRQ, 0x13 supervisor, 0x17 abort, 0x1b undefined, 0x1f
//   system).
    .global OS_GetProcMode
    .type OS_GetProcMode, @function
OS_GetProcMode:
    // r0 = cpsr & 0x1f
    mrs r0, cpsr
    and r0, r0, #31
    bx lr
    .size OS_GetProcMode, . - OS_GetProcMode

// Waits r0 / 4 + 1 turns of an empty loop.
    .global OS_SpinWait
    .type OS_SpinWait, @function
OS_SpinWait:
OS_SpinWait_loop:
    // count down by 4 until the subtraction borrows
    subs r0, r0, #4
    bcs OS_SpinWait_loop
    bx lr
    .size OS_SpinWait, . - OS_SpinWait
