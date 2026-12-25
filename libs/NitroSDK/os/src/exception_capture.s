    .text
    .extern OSi_SetExContext
    .extern OSi_DisplayExContext
    .arm

// Runs the register capture (OSi_SetExContext) and the callback launcher (OSi_DisplayExContext), keeping r0.
    .global OSi_GetAndDisplayContext
    .type OSi_GetAndDisplayContext, @function
OSi_GetAndDisplayContext:
    // r0 and ip go on to the capture unchanged
    stmfd sp!, {r0, lr}
    bl OSi_SetExContext
    bl OSi_DisplayExContext
    ldmfd sp!, {r0, lr}
    bx lr
    .size OSi_GetAndDisplayContext, . - OSi_GetAndDisplayContext
