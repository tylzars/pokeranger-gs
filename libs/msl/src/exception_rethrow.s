    .text
    .extern DispatchThrow
    .arm

// Saves r4-r11, sp and the return address in a block on the stack and continues in DispatchThrow with its address.
    .global __rethrow
    .type __rethrow, @function
__rethrow:
    // ip = the sp of the caller, then make room on the stack
    mov ip, sp
    sub sp, sp, #112
    // save r4-r11
    str r4, [sp, #44]
    str r5, [sp, #48]
    str r6, [sp, #52]
    str r7, [sp, #56]
    str r8, [sp, #60]
    str r9, [sp, #64]
    str sl, [sp, #68]
    str fp, [sp, #72]
    // the caller sp twice and the return address
    str ip, [sp, #20]
    str ip, [sp, #92]
    str lr, [sp, #16]
    // the first three words are zero
    mov ip, #0
    str ip, [sp]
    str ip, [sp, #4]
    str ip, [sp, #8]
    // go on with the saved block as the argument; the block stays on the stack
    mov r0, sp
    b DispatchThrow
    .size __rethrow, . - __rethrow
