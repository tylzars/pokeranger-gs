    .text
    .arm


// Halts the CPU until an interrupt arrives (CP15 c7, c0, 4: wait for interrupt).
    .global OS_Halt
    .type OS_Halt, @function
OS_Halt:
    // CP15 c7, c0, 4: wait for interrupt (the value written is ignored)
    mov r0, #0
    mcr p15, 0, r0, c7, c0, 4
    bx lr
    .size OS_Halt, . - OS_Halt
