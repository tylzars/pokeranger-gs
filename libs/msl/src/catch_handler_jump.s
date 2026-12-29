    .text
    .arm

// Enters an exception handler: takes r4-r11 and sp from the throw state in r0 and jumps to the address in r2.
    .global JumpToCatchHandler
    .type JumpToCatchHandler, @function
JumpToCatchHandler:
    // r4-r11 = the saved registers 4 to 11 of the frame
    ldr r4, [r0, #44]
    ldr r5, [r0, #48]
    ldr r6, [r0, #52]
    ldr r7, [r0, #56]
    ldr r8, [r0, #60]
    ldr r9, [r0, #64]
    ldr sl, [r0, #68]
    ldr fp, [r0, #72]
    // sp = the word at 0x5c of the state less the frame pointer offset
    ldr sp, [r0, #92]
    ldr ip, [r0, #100]
    sub sp, sp, ip
    // jump to the handler
    bx r2
    .size JumpToCatchHandler, . - JumpToCatchHandler
